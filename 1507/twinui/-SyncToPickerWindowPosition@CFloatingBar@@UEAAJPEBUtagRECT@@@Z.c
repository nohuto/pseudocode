/*
 * XREFs of ?SyncToPickerWindowPosition@CFloatingBar@@UEAAJPEBUtagRECT@@@Z @ 0x180433D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z @ 0x1804377C4 (-_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFloatingBar::SyncToPickerWindowPosition(unsigned __int64 this, const struct tagRECT *a2)
{
  char *v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = (char *)(this - 24);
  CFloatingBar::_SyncWindowPosition(this - 24, 1LL, a2);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( (**(int (__fastcall ***)(unsigned __int64, GUID *, __int64 *))(this & -(__int64)(v3 != 0LL)))(
         this & -(__int64)(v3 != 0LL),
         &GUID_4c03f593_6936_48ca_8382_3ccde5736751,
         &v5) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return 0LL;
}
