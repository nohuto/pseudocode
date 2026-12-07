/*
 * XREFs of _CmOpenDevicePanelRegKey
 * Callers:
 *     _CmCreateDevicePanelWorker
 *     _PnpDispatchDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDevicePanelRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmOpenDevicePanelRegKey(
        _QWORD *a1,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  __int64 v10; // r9
  __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v17[4]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h]
  ACCESS_MASK v19; // [rsp+58h] [rbp-41h]
  char v20; // [rsp+5Ch] [rbp-3Dh]
  HANDLE *v21; // [rsp+60h] [rbp-39h]
  ULONG v22[14]; // [rsp+68h] [rbp-31h] BYREF

  memset_0(v17, 0, 0x58uLL);
  v11 = a1[63];
  v19 = a5;
  v20 = a6;
  v18 = 96LL;
  v21 = a7;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 6LL);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        goto LABEL_13;
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmOpenDevicePanelRegKeyWorker(a1, a2, v18, v10, v19, v20, v21, v22);
  v14 = v13;
  if ( v11 )
  {
    v17[0] = v13;
    v15 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 6LL);
    if ( v15 != -1073741822 )
    {
      if ( v15 != -1073741536 )
      {
        if ( !v15 )
        {
          goto LABEL_8;
        }
        return (unsigned int)-1073741595;
      }
LABEL_13:
      v14 = v17[0];
    }
  }
LABEL_8:
  if ( v14 >= 0 && a8 )
  {
    *a8 = v22[0];
  }
  return (unsigned int)v14;
}
