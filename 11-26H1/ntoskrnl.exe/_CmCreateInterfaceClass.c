/*
 * XREFs of _CmCreateInterfaceClass
 * Callers:
 *     _CmCreateDeviceInterfaceWorker
 *     _PnpDispatchInterfaceClass
 *     PiCMOpenClassKey
 * Callees:
 *     __security_check_cookie
 *     _CmOpenInterfaceClassRegKey
 *     _CmRaiseCreateEvent
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateInterfaceClass(__int64 a1, const WCHAR *a2, ACCESS_MASK a3, HANDLE *a4, char *a5, int a6)
{
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  int v13; // ebx
  int v14; // eax
  int v16; // eax
  _DWORD v17[4]; // [rsp+40h] [rbp-69h] BYREF
  int v18[4]; // [rsp+50h] [rbp-59h] BYREF
  ACCESS_MASK v19; // [rsp+60h] [rbp-49h]
  HANDLE Handle; // [rsp+68h] [rbp-41h] BYREF
  char v21; // [rsp+70h] [rbp-39h]
  int v22; // [rsp+74h] [rbp-35h]

  memset_0(v18, 0, 0x58uLL);
  v12 = *(_QWORD *)(a1 + 504);
  if ( a3 || (v19 = 1, a4) )
  {
    v19 = a3;
  }
  v22 = a6;
  if ( v12 )
  {
    v16 = guard_dispatch_icall_no_overrides(a1, a2, 4LL);
    if ( v16 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v16 == -1073741536 )
      {
        goto LABEL_21;
      }
      if ( v16 )
      {
        goto LABEL_12;
      }
    }
  }
  v17[0] = 0;
  if ( (_WORD)v22 )
  {
    v13 = -1073741811;
  }
  else
  {
    v13 = CmOpenInterfaceClassRegKey(a1, a2, v10, v11, v19, 1, &Handle, v17);
    if ( v13 >= 0 )
    {
      if ( v17[0] == 1 )
      {
        v21 = 1;
        CmRaiseCreateEvent(a1, (__int64)a2, 4u, (__int64)Handle);
      }
      else
      {
        v21 = 0;
      }
    }
  }
  if ( !v12 )
  {
    goto LABEL_22;
  }
  v18[0] = v13;
  v14 = guard_dispatch_icall_no_overrides(a1, a2, 4LL);
  if ( v14 == -1073741822 )
  {
    goto LABEL_22;
  }
  if ( v14 == -1073741536 )
  {
LABEL_21:
    v13 = v18[0];
    goto LABEL_22;
  }
  if ( v14 )
  {
LABEL_12:
    v13 = -1073741595;
    goto LABEL_13;
  }
LABEL_22:
  if ( v13 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_17:
    if ( a5 )
    {
      *a5 = v21;
    }
    return (unsigned int)v13;
  }
LABEL_13:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v13 >= 0 )
  {
    goto LABEL_17;
  }
  return (unsigned int)v13;
}
