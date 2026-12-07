/*
 * XREFs of WmipGetGuidObjectInstanceInfo
 * Callers:
 *     IoWMIDeviceObjectToInstanceName
 *     WmipTranslateFileHandle
 * Callees:
 *     _wcsnicmp
 *     IoGetDeviceInstanceName
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlFreeAnsiString
 */

__int64 __fastcall WmipGetGuidObjectInstanceInfo(__int64 a1, ULONG_PTR a2, __int64 a3, SIZE_T a4)
{
  _DWORD *v5; // r14
  _OWORD *v6; // rbp
  int DeviceInstanceName; // ebx
  __int64 v8; // rdi
  int v9; // r15d
  const wchar_t *Buffer; // rsi
  __int64 *v12; // r12
  __int64 *v13; // rdi
  unsigned __int16 v14; // r14
  __int64 v15; // r13
  __int64 v16; // rbp
  const wchar_t *v17; // rcx
  UNICODE_STRING v18; // xmm0
  UNICODE_STRING Str2; // [rsp+30h] [rbp-48h] BYREF

  v5 = (_DWORD *)a4;
  v6 = (_OWORD *)a3;
  Str2 = 0LL;
  DeviceInstanceName = IoGetDeviceInstanceName(a2, &Str2, a3, a4);
  if ( DeviceInstanceName >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    v9 = 0;
    DeviceInstanceName = -1073741162;
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    Buffer = Str2.Buffer;
    if ( *(_DWORD *)(v8 + 36) )
    {
      v12 = (__int64 *)(v8 + 56);
      v13 = *(__int64 **)(v8 + 56);
      v14 = Str2.Length >> 1;
      while ( v13 != v12 )
      {
        if ( (v13[2] & 1) != 0 )
        {
          v15 = v13[11];
          v16 = -1LL;
          v17 = (const wchar_t *)(v15 + 4);
          do
          {
            ++v16;
          }
          while ( v17[v16] );
          if ( !wcsnicmp(v17, Buffer, v14)
            && (unsigned __int16)v16 == v14 + 1
            && *(_WORD *)(v15 + 2LL * (unsigned __int16)v16 + 2) == 95 )
          {
            DeviceInstanceName = 0;
            v9 = *(_DWORD *)v13[11];
            break;
          }
        }
        v13 = (__int64 *)*v13;
      }
      v6 = (_OWORD *)a3;
      v5 = (_DWORD *)a4;
    }
    KeReleaseMutex(&WmipSMMutex, 0);
    if ( DeviceInstanceName >= 0 )
    {
      v18 = Str2;
      *v5 = v9;
      Buffer = 0LL;
      Str2.Buffer = 0LL;
      DeviceInstanceName = 0;
      *v6 = v18;
    }
    if ( Buffer )
    {
      RtlFreeAnsiString(&Str2);
    }
  }
  return (unsigned int)DeviceInstanceName;
}
