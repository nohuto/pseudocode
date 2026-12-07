/*
 * XREFs of PiSwPropertySet
 * Callers:
 *     PiSwCompleteCreate
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpPropertySet
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     _PnpOpenObjectRegKey
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiSwPropertySet(const WCHAR *a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  int v8; // ebx
  __int64 i; // rdi
  __int64 v10; // rbp
  int v11; // eax
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  PVOID P; // [rsp+58h] [rbp-40h] BYREF

  P = 0LL;
  Handle = 0LL;
  v8 = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( v8 >= 0 )
  {
    v8 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)a1, a2, 7, 0, (__int64)&Handle);
    if ( v8 >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
      {
        v10 = a3 + 48 * i;
        v11 = PiPnpRtlSetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                a1,
                a2,
                Handle,
                *(_QWORD *)(v10 + 24),
                (_DWORD *)v10,
                *(_DWORD *)(v10 + 32),
                *(const wchar_t **)(v10 + 40),
                *(_DWORD *)(v10 + 36),
                0);
        v8 = v11;
        if ( v11 == -1073741275 )
        {
          if ( *(_DWORD *)(v10 + 32) )
          {
            break;
          }
          v8 = 0;
        }
        else if ( v11 < 0 )
        {
          break;
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return (unsigned int)v8;
}
