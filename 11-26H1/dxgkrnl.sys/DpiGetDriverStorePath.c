/*
 * XREFs of DpiGetDriverStorePath
 * Callers:
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     wcsstr_0
 */

__int64 __fastcall DpiGetDriverStorePath(__int64 a1, unsigned __int16 *a2, _DWORD *a3)
{
  __int64 v3; // rax
  NTSTATUS v6; // ebx
  wchar_t *v7; // rax
  wchar_t v8; // r8
  wchar_t *v9; // rcx
  UNICODE_STRING FullPath; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  FullPath = 0LL;
  v6 = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(v3 + 40) + 32LL), &FullPath);
  if ( v6 >= 0 )
  {
    if ( FullPath.Length >= (unsigned __int64)(unsigned int)*a3 - 2 )
    {
      v6 = STATUS_BUFFER_OVERFLOW;
      *a3 = FullPath.Length + 2;
    }
    else
    {
      RtlStringCbCopyW(a2, FullPath.Length, FullPath.Buffer);
      a2[(unsigned __int64)FullPath.Length >> 1] = 0;
      v7 = wcsstr_0(a2, L"FileRepository");
      if ( v7 )
      {
        while ( *v7 != 92 && *v7 )
        {
          ++v7;
        }
        if ( *v7 )
        {
          v8 = v7[1];
        }
        else
        {
          v8 = 0;
        }
        v9 = v7 + 1;
        if ( !*v7 )
        {
          v9 = v7;
        }
        if ( v8 != 92 )
        {
          do
          {
            if ( !*v9 )
            {
              break;
            }
            ++v9;
          }
          while ( *v9 != 92 );
        }
        *v9 = 0;
        *a3 = (_DWORD)v9 - (_DWORD)a2;
      }
      else
      {
        v6 = STATUS_INVALID_PARAMETER;
      }
    }
    if ( FullPath.Buffer )
    {
      ExFreePoolWithTag(FullPath.Buffer, 0);
    }
  }
  return (unsigned int)v6;
}
