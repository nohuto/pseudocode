/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x1804E1890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_cdd40246d4e158351239108d9b8f15c1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_cdd40246d4e158351239108d9b8f15c1_@@@Z @ 0x1804E0AA0 (--$QueueTask@V_lambda_cdd40246d4e158351239108d9b8f15c1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // al
  char v4; // al
  int v5; // edi
  char *v6; // rbx
  unsigned int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v15; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 15) )
    return 0LL;
  v3 = *((_BYTE *)this + 96);
  *((_BYTE *)this + 96) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(char *, char **))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v15);
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 10) || (v4 = 1, (_DWORD)v15 != 1) )
      v4 = 0;
    *((_BYTE *)this + 97) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 97) )
    return 0LL;
  *((_BYTE *)this + 97) = 0;
  v5 = GetSystemMetrics(8195) == 0;
  if ( v5 == *((_DWORD *)this + 10) )
    return 0LL;
  v6 = (char *)this - 120;
  v15 = (char *)this - 120;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
  *(_QWORD *)v12 = (char *)this - 120;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
  v7 = *((_DWORD *)this + 19);
  v13 = v5;
  v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_cdd40246d4e158351239108d9b8f15c1_>(v9, v8, v7, (__int64)v12);
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v10 >= 0 )
  {
    if ( v6 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1CB,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v10);
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
