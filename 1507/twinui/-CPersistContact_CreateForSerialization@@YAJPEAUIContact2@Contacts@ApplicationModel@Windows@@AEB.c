/*
 * XREFs of ?CPersistContact_CreateForSerialization@@YAJPEAUIContact2@Contacts@ApplicationModel@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2CF4
 * Callers:
 *     ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990 (--$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPicke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@AEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact2@@AEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2148 (--$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@AEAPEAUIContact2@Contacts@Application.c)
 */

__int64 __fastcall CPersistContact_CreateForSerialization(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  struct Windows::ApplicationModel::Contacts::IContact2 *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPersistContact2,IPersistContact2,Windows::ApplicationModel::Contacts::IContact2 * &>(
         &v7,
         (__int64 *)&v6);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
