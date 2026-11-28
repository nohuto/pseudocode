/*
 * XREFs of ?GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z @ 0x1802BD590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCSuitesSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSuitesSubGroupDataExtractor@GridGrouping@@@12@XZ @ 0x1802B956C (--$Make@VCSuitesSubGroupDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSuit.c)
 *     ?_GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@AEBAJPEAUISubGroupNameSortData@2@PEAW4GROUP_ID@2@@Z @ 0x1802BD65C (-_GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@AEBAJPEAUISubGroupNameSortData@2@PEAW4GRO.c)
 */

__int64 __fastcall GridGrouping::CNameSortGroupInfoExtractor::GetGroupId(
        GridGrouping::CNameSortGroupInfoExtractor *this,
        unsigned int a2,
        struct IShellItem *a3,
        enum GridGrouping::GROUP_ID *a4)
{
  __int64 v8; // rbx
  GridGrouping::CNameSortGroupInfoExtractor *v9; // rcx
  int GroupId; // esi
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  struct GridGrouping::ISubGroupNameSortData *v13; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 7;
  Microsoft::WRL::Details::Make<GridGrouping::CSuitesSubGroupDataExtractor>(v12);
  v8 = v12[0];
  if ( v12[0] )
    *(_QWORD *)(v12[0] + 8) = *((_QWORD *)this + 1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  GroupId = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, GUID *, struct GridGrouping::ISubGroupNameSortData **))(*(_QWORD *)v8 + 24LL))(
              v8,
              a3,
              a2,
              &GUID_15b414e4_5a38_42db_9a74_b720a93b9a6e,
              &v13);
  if ( GroupId >= 0 )
    GroupId = GridGrouping::CNameSortGroupInfoExtractor::_GetGroupId(v9, v13, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)GroupId;
}
