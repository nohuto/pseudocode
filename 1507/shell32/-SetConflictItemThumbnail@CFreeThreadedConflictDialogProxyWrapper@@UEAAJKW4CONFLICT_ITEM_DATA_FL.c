/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804519B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ??$InvokeAsync@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3169dbeb8d976cd8a511226a00e27a35_@@PEAX@Z @ 0x18044DBC8 (--$InvokeAsync@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        int a3,
        void *a4)
{
  __int64 v8; // r10
  HANDLE v9; // rdi
  int Error; // ebx
  __int64 v11; // rcx
  _DWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE v14; // [rsp+40h] [rbp-38h]

  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x44u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(v8 + 16), 0x45u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
    v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
    if ( v9 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v13[0] = *(_DWORD *)(a1 + 40);
      v13[1] = a2;
      v13[2] = a3;
      v14 = v9;
      Error = CSafeElementProxy::InvokeAsync<_lambda_3169dbeb8d976cd8a511226a00e27a35_>(v11, (__int64)v13);
      if ( Error >= 0 )
        return (unsigned int)Error;
      DeleteObject(v9);
    }
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 2) != 0 )
    WPP_SF_dD(*(_QWORD *)(v8 + 16), 0x47u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, a2);
  return (unsigned int)Error;
}
