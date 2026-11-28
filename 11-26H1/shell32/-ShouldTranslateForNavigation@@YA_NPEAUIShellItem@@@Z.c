/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x180537194
 * Callers:
 *     SHGetTargetFolderIDList @ 0x18006E2C0 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  char v2; // di
  int v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5[2]; // [rsp+28h] [rbp-10h] BYREF

  v5[0] = 0LL;
  v2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, v5, 0LL) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5[0] + 24LL))(v5[0], &v4) < 0 || (v2 = 1, (v4 & 1) == 0) )
      v2 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  return v2;
}
