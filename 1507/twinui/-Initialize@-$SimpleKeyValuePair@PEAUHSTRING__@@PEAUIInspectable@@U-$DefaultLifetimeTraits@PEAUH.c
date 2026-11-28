/*
 * XREFs of ?Initialize@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBQEAUHSTRING__@@AEBV?$GitStorageType@UIInspectable@@@detail@XWinRT@@@Z @ 0x18055BB14
 * Callers:
 *     ?Make@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@SAJAEBQEAUHSTRING__@@AEBV?$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAPEAV12345@@Z @ 0x18055C850 (-Make@-$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultLifetimeTraits@PEAUHSTRING.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18004DD90 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1803AD90C (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ??$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x1803AF8FC (--$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPE.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::Initialize(
        __int64 a1,
        HSTRING *a2,
        __m128i *a3)
{
  int v5; // esi
  __m128i v6; // xmm0
  HSTRING v7; // rdx
  __int128 v8; // xmm0
  __m128i v9; // xmm1
  HSTRING newString; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h] BYREF
  __m128i v13; // [rsp+40h] [rbp-10h] BYREF
  HRESULT v14; // [rsp+78h] [rbp+28h] BYREF

  v14 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &newString,
    a2,
    &v14);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v6 = *a3;
    *(_QWORD *)&v12 = 0LL;
    BYTE8(v12) = 0;
    v13 = v6;
    v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContact>((__int64)&v12, &v13);
    if ( v5 >= 0 )
    {
      v7 = *(HSTRING *)(a1 + 56);
      v8 = v12;
      *(_QWORD *)(a1 + 56) = newString;
      v9 = *(__m128i *)(a1 + 64);
      newString = v7;
      *(_OWORD *)(a1 + 64) = v8;
      v13 = v9;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)) )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release((volatile signed __int32 *)v13.m128i_i64[0]);
      }
      else if ( v13.m128i_i64[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13.m128i_i64[0] + 16LL))(v13.m128i_i64[0]);
      }
    }
  }
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&newString);
  return (unsigned int)v5;
}
