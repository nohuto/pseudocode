/*
 * XREFs of ?Shutdown@CGridModelModify@@UEAAXXZ @ 0x1801143E0
 * Callers:
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetSink@CTileModel@@UEAAXPEAUITileModelSink@@@Z @ 0x180113B80 (-SetSink@CTileModel@@UEAAXPEAUITileModelSink@@@Z.c)
 *     ?EnablePreventableModelChanges@CAppsFolderItemState@@UEAAJH@Z @ 0x180132A00 (-EnablePreventableModelChanges@CAppsFolderItemState@@UEAAJH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridModelModify::Shutdown(CGridModelModify *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(CAppsFolderItemState *__hidden, int); // rsi
  CTileModel *v4; // rbx
  void (__fastcall *v5)(CTileModel *, struct ITileModelSink *); // rdi

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CAppsFolderItemState *__hidden, int))(*(_QWORD *)v1 + 88LL);
    if ( v3 == CAppsFolderItemState::EnablePreventableModelChanges )
      CAppsFolderItemState::EnablePreventableModelChanges(*((CAppsFolderItemState **)this + 8), 1);
    else
      v3(*((CAppsFolderItemState **)this + 8), 1);
    *((_DWORD *)this + 74) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  v4 = (CTileModel *)*((_QWORD *)this + 6);
  v5 = *(void (__fastcall **)(CTileModel *, struct ITileModelSink *))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CTileModel::SetSink )
    CTileModel::SetSink(v4, 0LL);
  else
    v5(v4, 0LL);
}
