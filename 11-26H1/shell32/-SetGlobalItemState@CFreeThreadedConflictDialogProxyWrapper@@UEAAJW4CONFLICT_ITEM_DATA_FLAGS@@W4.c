/*
 * XREFs of ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BB240
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x1804B5D10 (CSafeElementProxy--InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetGlobalItemState(__int64 a1, int a2, int a3)
{
  _UNKNOWN **v6; // r10
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-48h]
  _DWORD v12[14]; // [rsp+30h] [rbp-38h] BYREF

  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x48u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      a2,
      a3);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( (a2 & 3) != 0 && ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (unsigned int)(a3 - 1) <= 2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v12[0] = *(_DWORD *)(a1 + 32);
    v12[1] = a2;
    v12[2] = a3;
    v8 = CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___(v7, (__int64)v12);
    if ( v8 >= 0 )
      return (unsigned int)v8;
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 2) != 0 )
  {
    LODWORD(v10) = a3;
    WPP_SF_Dd((__int64)v6[2], 0x4Au, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2, v10);
  }
  return (unsigned int)v8;
}
