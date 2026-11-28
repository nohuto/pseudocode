/*
 * XREFs of ?_EnsureCiceroObjectsCreated@CImeEventHelper@@AEAAJXZ @ 0x1805686C0
 * Callers:
 *     ?SetEditContext@CImeEventHelper@@UEAAJPEAUITfContext@@PEAUIImeEventHelperClient@@@Z @ 0x1805678D0 (-SetEditContext@CImeEventHelper@@UEAAJPEAUITfContext@@PEAUIImeEventHelperClient@@@Z.c)
 *     ?SetEditContextFromFocus@CImeEventHelper@@UEAAJPEAUIImeEventHelperClient@@@Z @ 0x180567D10 (-SetEditContextFromFocus@CImeEventHelper@@UEAAJPEAUIImeEventHelperClient@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CImeEventHelper::_EnsureCiceroObjectsCreated(CImeEventHelper *this)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi

  result = 0;
  ppv = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv),
        result = CoCreateInstance(
                   &CLSID_TF_ThreadMgr,
                   0LL,
                   1u,
                   &GUID_aa80e801_2021_11d2_93e0_0060b067b86e,
                   (LPVOID *)ppv),
        result >= 0) )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
      result = CoCreateInstance(
                 &CLSID_TF_CategoryMgr,
                 0LL,
                 1u,
                 &GUID_c3acefb5_f69d_4905_938f_fcadcf4be830,
                 (LPVOID *)this + 9);
    }
    if ( result >= 0 )
    {
      if ( !*((_QWORD *)this + 10) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
        result = CoCreateInstance(
                   &CLSID_TF_DisplayAttributeMgr,
                   0LL,
                   1u,
                   &GUID_8ded7393_5db1_475c_9e71_a39111b0ff67,
                   (LPVOID *)this + 10);
      }
      if ( result >= 0 )
      {
        if ( !*((_QWORD *)this + 11) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
          result = CoCreateInstance(
                     &CLSID_TF_InputProcessorProfiles,
                     0LL,
                     1u,
                     &GUID_1f02b6c5_7842_4ee6_8a0b_9a24183a95ca,
                     (LPVOID *)this + 11);
        }
        if ( result >= 0 && !*((_QWORD *)this + 12) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          return (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 11))(
                   *((_QWORD *)this + 11),
                   &GUID_71c6e74c_0f28_11d8_a82a_00065b84435c,
                   (char *)this + 96);
        }
      }
    }
  }
  return result;
}
