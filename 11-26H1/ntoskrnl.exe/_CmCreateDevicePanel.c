/*
 * XREFs of _CmCreateDevicePanel
 * Callers:
 *     _CmAddPanelDeviceWorker
 *     _CmUpdateDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevicePanelWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall CmCreateDevicePanel(_QWORD *a1, const wchar_t *a2, __int64 a3, HANDLE *a4, _BYTE *a5)
{
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v14[4]; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-49h]
  HANDLE Handle; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v17[4]; // [rsp+60h] [rbp-39h] BYREF
  int v18; // [rsp+64h] [rbp-35h]

  memset_0(v14, 0, 0x58uLL);
  v8 = a1[63];
  v15 = 4;
  v18 = 0;
  if ( v8 )
  {
    v9 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 6LL);
    if ( v9 == -1073741822 )
    {
      v8 = 0LL;
    }
    else
    {
      if ( v9 == -1073741536 )
      {
        goto LABEL_12;
      }
      if ( v9 )
      {
        goto LABEL_14;
      }
    }
  }
  v10 = CmCreateDevicePanelWorker(a1, a2, v15, &Handle, v17, v18);
  v11 = v10;
  if ( v8 )
  {
    v14[0] = v10;
    v12 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 6LL);
    if ( v12 != -1073741822 )
    {
      if ( v12 != -1073741536 )
      {
        if ( !v12 )
        {
          goto LABEL_8;
        }
LABEL_14:
        v11 = -1073741595;
        goto LABEL_15;
      }
LABEL_12:
      v11 = v14[0];
    }
  }
LABEL_8:
  if ( v11 >= 0 && a4 )
  {
    *a4 = Handle;
LABEL_18:
    if ( a5 )
    {
      *a5 = v17[0];
    }
    return (unsigned int)v11;
  }
LABEL_15:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v11 >= 0 )
  {
    goto LABEL_18;
  }
  return (unsigned int)v11;
}
