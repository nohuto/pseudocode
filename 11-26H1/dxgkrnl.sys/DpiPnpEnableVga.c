/*
 * XREFs of DpiPnpEnableVga
 * Callers:
 *     DpiDisableMsBddFallbackDriverWorkItem
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DxgkInvalidateQdcCache
 */

__int64 __fastcall DpiPnpEnableVga(unsigned __int8 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v7; // rbx
  __int64 v8; // r8
  _DWORD v10[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h]
  __int128 v12; // [rsp+40h] [rbp-29h]
  _DWORD v13[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp-11h]
  __int128 v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+84h] [rbp+1Bh]
  int v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+8Ch] [rbp+23h]

  v4 = a2;
  v10[1] = 0;
  v12 = 0LL;
  v7 = a1;
  DxgkInvalidateQdcCache();
  v10[0] = 7;
  *(_QWORD *)&v12 = v7;
  v11 = 0LL;
  if ( qword_14016B148 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(qword_14016B148 + 64) + 152LL);
  }
  v17 = 0LL;
  v16 = 0LL;
  v21 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v13[0] = 6;
  v13[1] = 64;
  v18 = 48;
  v19 = v7;
  v20 = v4;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v13, 0x200000000LL);
  LOBYTE(v8) = v4;
  return SMgrGdiCallout(
           (__int64)v10,
           0x200000000LL,
           v8,
           (unsigned __int64)DpiFinishPnPTransitionCallback & -(__int64)(a3 != 0),
           a3,
           a4);
}
