/*
 * XREFs of ?CPersistContact_CreateForSerialization@@YAJPEAUIContact@Contacts@ApplicationModel@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2D80
 * Callers:
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2210 (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationMod.c)
 */

__int64 __fastcall CPersistContact_CreateForSerialization(struct IContact *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  struct IContact *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPersistContact,IPersistContact,Windows::ApplicationModel::Contacts::IContact * &>(
         &v7,
         (__int64 *)&v6);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
