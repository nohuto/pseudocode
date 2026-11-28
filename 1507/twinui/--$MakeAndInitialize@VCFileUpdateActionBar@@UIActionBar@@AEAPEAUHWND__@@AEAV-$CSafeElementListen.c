/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Z @ 0x18040FBD0
 * Callers:
 *     ?_CreateBars@CPickerController@@AEAAJPEBG@Z @ 0x180419810 (-_CreateBars@CPickerController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFileUpdateActionBar@@QEAA@XZ @ 0x1804108B0 (--0CFileUpdateActionBar@@QEAA@XZ.c)
 *     ?_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x180436394 (-_Initialize@CFileUpdateActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateActionBar,IActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &>(
        _QWORD *a1,
        HWND *a2,
        __int64 a3)
{
  CFileUpdateActionBar *updated; // rdi
  void *v7; // rax
  int v8; // esi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  CFileUpdateActionBar *v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  updated = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    updated = CFileUpdateActionBar::CFileUpdateActionBar((CFileUpdateActionBar *)v7);
    v11 = updated;
    v10 = 0LL;
    v8 = CFileUpdateActionBar::_Initialize(updated, *a2, *(struct DirectUI::Element **)(a3 + 8));
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CFileUpdateActionBar *, GUID *, _QWORD *))updated)(
             updated,
             &GUID_61ee0f93_bceb_4d84_bd86_b8afec08b2f4,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( updated )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(CFileUpdateActionBar *))(*(_QWORD *)updated + 16LL))(updated);
  }
  return (unsigned int)v8;
}
