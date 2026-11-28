/*
 * XREFs of ?CContactInformation_CreateInstance@@YAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAPEAUIContactInformation@Contacts@ApplicationModel@4@@Z @ 0x1803BC628
 * Callers:
 *     ?Load@CPersistContact@@UEAAJPEAUIStream@@@Z @ 0x1803D38C0 (-Load@CPersistContact@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBGAEAPEBGAEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@6@@Z @ 0x1803B2A58 (--$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Window.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactInformation_CreateInstance(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CContactInformation,Windows::ApplicationModel::Contacts::IContactInformation,unsigned short const * &,unsigned short const * &,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::IContactField *> * &>(
         &v11,
         &v8,
         &v9,
         &v10);
  if ( v5 >= 0 )
  {
    v6 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *a4 = v6;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
