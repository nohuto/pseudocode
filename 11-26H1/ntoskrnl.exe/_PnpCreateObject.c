/*
 * XREFs of _PnpCreateObject
 * Callers:
 *     PiCMCreateObject
 *     PiCMOpenObjectKey
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCreateObjectDispatch
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall PnpCreateObject(__int64 a1, __int64 a2, unsigned int a3, int a4, HANDLE *a5)
{
  __int64 v5; // r14
  __int64 v9; // rsi
  int v10; // eax
  int ObjectDispatch; // eax
  int v12; // ebx
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-61h]
  _DWORD v16[4]; // [rsp+40h] [rbp-41h] BYREF
  int v17; // [rsp+50h] [rbp-31h]
  HANDLE Handle; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v19[4]; // [rsp+60h] [rbp-21h] BYREF
  int v20; // [rsp+64h] [rbp-1Dh]

  v5 = *(_QWORD *)&PiPnpRtlCtx;
  memset_0(v16, 0, 0x50uLL);
  v9 = *(_QWORD *)(v5 + 488);
  if ( a4 || (v17 = 1, a5) )
  {
    v17 = a4;
  }
  v20 = 0;
  if ( v9 )
  {
    v10 = guard_dispatch_icall_no_overrides(v5, a2, a3, 3LL, 1, v16);
    if ( v10 == -1073741822 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( v10 == -1073741536 )
      {
        goto LABEL_15;
      }
      if ( v10 )
      {
        goto LABEL_17;
      }
    }
  }
  ObjectDispatch = PnpCreateObjectDispatch(v5, a2, a3, v17, (__int64 *)&Handle, v19, v20);
  v12 = ObjectDispatch;
  if ( v9 )
  {
    v16[0] = ObjectDispatch;
    LODWORD(v15) = 2;
    v13 = guard_dispatch_icall_no_overrides(v5, a2, a3, 3LL, v15, v16);
    if ( v13 != -1073741822 )
    {
      if ( v13 != -1073741536 )
      {
        if ( !v13 )
        {
          goto LABEL_11;
        }
LABEL_17:
        v12 = -1073741595;
        goto LABEL_18;
      }
LABEL_15:
      v12 = v16[0];
    }
  }
LABEL_11:
  if ( v12 >= 0 && a5 )
  {
    *a5 = Handle;
    return (unsigned int)v12;
  }
LABEL_18:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v12;
}
