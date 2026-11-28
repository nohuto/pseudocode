/*
 * XREFs of ?CPersistContact_CreateForDeserialization@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D2C58
 * Callers:
 *     ?GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0170 (-GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPersistContact_CreateForDeserialization(
        const unsigned __int16 *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPersistContact,IPersistContact,unsigned short const * &>(&v7, &v6);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, &GUID_9c19fa90_00e1_4253_8591_46f9b8d30c99, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
