/*
 * XREFs of ?_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1802A4AEC
 * Callers:
 *     ?OnViewChanged@CTileHost@@UEAAXPEBUVIEW@@0@Z @ 0x1802A3430 (-OnViewChanged@CTileHost@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?SetItemCollection@CTileHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1802A3BE0 (-SetItemCollection@CTileHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Get@ViewChangeAnimation@@YAX_NAEBUVIEW@@1PEAW4HeaderControls@1@PEAW4GridContent@1@@Z @ 0x180280980 (-Get@ViewChangeAnimation@@YAX_NAEBUVIEW@@1PEAW4HeaderControls@1@PEAW4GridContent@1@@Z.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 */

__int64 __fastcall CTileHost::_SetPresentationModeForCurrentView(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rax
  ViewChangeAnimation *v8; // rcx
  __int64 v9; // rdi
  __int128 v10; // xmm0
  _DWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h]
  unsigned int v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+74h] [rbp-8Ch]
  bool v16[96]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(v12, 0, 0x58uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**(_QWORD **)(a1 + 232) + 48LL))(*(_QWORD *)(a1 + 232), v12);
  if ( (int)result >= 0 )
  {
    if ( v14 == 3 && *(_DWORD *)(a1 + 256) == 3 )
    {
      v5 = *(_QWORD *)(a1 + 216);
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a1 + 216));
    }
    v6 = 0LL;
    v7 = *(_QWORD *)(a1 + 360) - *(_QWORD *)&GUID_NULL.Data1;
    v11[0] = 0;
    if ( !v7 )
      v7 = *(_QWORD *)(a1 + 368) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, bool *))(**(_QWORD **)(a1 + 232) + 56LL))(
                 *(_QWORD *)(a1 + 232),
                 a1 + 360,
                 v16);
      if ( (int)result < 0 )
        return result;
      LOBYTE(v8) = 1;
      ViewChangeAnimation::Get(v8, v16, (const struct VIEW *)v12, 0LL, (enum ViewChangeAnimation::HeaderControls *)v11);
      v6 = v11[0];
    }
    result = CGridPresentationMode::SetMode(a1 + 256, v14, v6, a2, v15);
    if ( (int)result >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 192);
      v10 = v12[0];
      *(_BYTE *)(a1 + 376) = 0;
      *(_OWORD *)(a1 + 360) = v10;
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 408LL))(v9, v13);
    }
  }
  return result;
}
