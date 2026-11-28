/*
 * XREFs of ?CPersistContact_CreateForDeserialization@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D2BD8
 * Callers:
 *     ?LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4F54 (-LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@Appl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact2@@@Z @ 0x1803D2090 (--$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@@Details@WRL@Microsoft@@YAJPEAPEAUIPe.c)
 */

__int64 __fastcall CPersistContact_CreateForDeserialization(const struct _GUID *a1, void **a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPersistContact2,IPersistContact2>(&v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &GUID_f79b6bbe_1b98_4427_b820_514c42522d08, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
