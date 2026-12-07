/*
 * XREFs of _CmCreateDeviceContainer
 * Callers:
 *     _CmAddDeviceToContainerWorker
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceContainerRegKey
 *     _CmRaiseCreateEvent
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateDeviceContainer(__int64 a1, const WCHAR *a2, __int64 a3, HANDLE *a4, char *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v14; // eax
  _DWORD v15[4]; // [rsp+40h] [rbp-69h] BYREF
  int v16[4]; // [rsp+50h] [rbp-59h] BYREF
  ACCESS_MASK v17; // [rsp+60h] [rbp-49h]
  HANDLE Handle; // [rsp+68h] [rbp-41h] BYREF
  char v19; // [rsp+70h] [rbp-39h]
  int v20; // [rsp+74h] [rbp-35h]

  memset_0(v16, 0, 0x58uLL);
  v10 = *(_QWORD *)(a1 + 504);
  v17 = 4;
  v20 = 0;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
LABEL_4:
        v12 = v16[0];
        goto LABEL_5;
      }
      if ( v11 )
      {
LABEL_21:
        v12 = -1073741595;
        goto LABEL_6;
      }
    }
  }
  v15[0] = 0;
  if ( (_WORD)v20 )
  {
    v12 = -1073741811;
  }
  else
  {
    v12 = CmOpenDeviceContainerRegKey(a1, a2, v8, v9, v17, 1, &Handle, v15);
    if ( v12 >= 0 )
    {
      if ( v15[0] == 1 )
      {
        v19 = 1;
        CmRaiseCreateEvent(a1, (__int64)a2, 5u, (__int64)Handle);
      }
      else
      {
        v19 = 0;
      }
    }
  }
  if ( v10 )
  {
    v16[0] = v12;
    v14 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    if ( v14 == -1073741536 )
    {
      goto LABEL_4;
    }
    if ( v14 != -1073741822 && v14 )
    {
      goto LABEL_21;
    }
  }
LABEL_5:
  if ( v12 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_9:
    if ( a5 )
    {
      *a5 = v19;
    }
    return (unsigned int)v12;
  }
LABEL_6:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v12 >= 0 )
  {
    goto LABEL_9;
  }
  return (unsigned int)v12;
}
