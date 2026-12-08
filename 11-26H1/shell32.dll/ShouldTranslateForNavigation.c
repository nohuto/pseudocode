/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     SHGetTargetFolderIDList
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

char __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  char v2; // di
  int v4; // [rsp+20h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+28h] [rbp-10h] BYREF

  v5.Ptr = 0LL;
  v2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, &v5, 0LL) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)v5.Ptr + 24LL))(v5.Ptr, &v4) < 0
      || (v2 = 1, (v4 & 1) == 0) )
    {
      v2 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v2;
}
