/*
 * XREFs of ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z @ 0x180062A70 (-SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z.c)
 *     ?SetForceImageDownloads@CTileModel@@UEAAXH@Z @ 0x180113820 (-SetForceImageDownloads@CTileModel@@UEAAXH@Z.c)
 *     ?UnRegisterShareContract@CTileController@@UEAAJXZ @ 0x180115330 (-UnRegisterShareContract@CTileController@@UEAAJXZ.c)
 *     ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160 (-OnHostVisibleChanged@CTileController@@UEAAXH@Z.c)
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnHostHidden(CStartMenuHost *this)
{
  CTileController *v1; // rdi
  __int64 (__fastcall *v3)(CTileController *); // rsi
  CTileController *v4; // rdi
  void (__fastcall *v5)(CTileController *, int); // rsi
  CTileView *v6; // rdi
  __int64 (__fastcall *v7)(CTileView *, bool); // rsi
  CTileModel *v8; // rdi
  void (__fastcall *v9)(CTileModel *, unsigned int); // rsi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, int, int); // rdi

  v1 = (CTileController *)*((_QWORD *)this + 23);
  v3 = *(__int64 (__fastcall **)(CTileController *))(*(_QWORD *)v1 + 160LL);
  if ( v3 == CTileController::UnRegisterShareContract )
    CTileController::UnRegisterShareContract(v1);
  else
    v3(*((CTileController **)this + 23));
  v4 = (CTileController *)*((_QWORD *)this + 23);
  v5 = *(void (__fastcall **)(CTileController *, int))(*(_QWORD *)v4 + 64LL);
  if ( v5 == CTileController::OnHostVisibleChanged )
    CTileController::OnHostVisibleChanged(v4, 0);
  else
    v5(*((CTileController **)this + 23), 0);
  v6 = (CTileView *)*((_QWORD *)this + 22);
  v7 = *(__int64 (__fastcall **)(CTileView *, bool))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CTileView::OnHostVisibleChanged )
    CTileView::OnHostVisibleChanged(v6, 0);
  else
    v7(*((CTileView **)this + 22), 0);
  v8 = (CTileModel *)*((_QWORD *)this + 20);
  v9 = *(void (__fastcall **)(CTileModel *, unsigned int))(*(_QWORD *)v8 + 104LL);
  if ( v9 == CTileModel::SetForceImageDownloads )
    CTileModel::SetForceImageDownloads(v8, 0);
  else
    v9(*((CTileModel **)this + 20), 0);
  v10 = *((_QWORD *)this + 22);
  v11 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v10 + 168LL);
  if ( v11 == CTileView::SetAnimationFlags )
    CTileView::SetAnimationFlags(v10, 0, 8);
  else
    v11(v10, 0, 8);
}
