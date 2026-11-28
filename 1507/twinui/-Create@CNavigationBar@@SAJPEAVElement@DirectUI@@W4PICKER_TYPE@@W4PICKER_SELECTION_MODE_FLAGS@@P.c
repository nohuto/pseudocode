/*
 * XREFs of ?Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x18044117C
 * Callers:
 *     ?_CreateBars@CPickerController@@AEAAJPEBG@Z @ 0x180419810 (-_CreateBars@CPickerController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCNavigationBar@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNavigationBar@@@12@XZ @ 0x180440978 (--$Make@VCNavigationBar@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNavigationBar@@@12@XZ.c)
 *     ?_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x1804424AC (-_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_F.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationBar::Create(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  CNavigationBar *v8; // rbx
  unsigned int v9; // esi
  CNavigationBar *v11; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CNavigationBar>(&v11);
  v8 = v11;
  if ( v11 )
    v9 = CNavigationBar::_Initialize(v11, a1, a2, a3, a4);
  else
    v9 = -2147024882;
  if ( v8 )
    (*(void (__fastcall **)(CNavigationBar *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
