/*
 * XREFs of ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z @ 0x1803A0BB0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::Scroll(AccessibleElementBase *this, int a2, int a3)
{
  int Element; // ebx
  LANGID v7; // ax
  int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 48),
              &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
              &v12);
  if ( Element >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v12 + 96LL))(v12) )
    {
      if ( a2 >= 0 )
      {
        if ( a2 <= 1 )
        {
          ThreadUILanguage = GetThreadUILanguage();
          v10 = IsBiDiLocale(ThreadUILanguage);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, (unsigned int)(v10 != 0) + 3);
        }
        else if ( (unsigned int)(a2 - 3) <= 1 )
        {
          v7 = GetThreadUILanguage();
          v8 = IsBiDiLocale(v7);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, 4 - (unsigned int)(v8 != 0));
        }
      }
    }
    else if ( a3 >= 0 )
    {
      if ( a3 <= 1 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v12 + 32LL))(v12, 1LL);
      }
      else if ( (unsigned int)(a3 - 3) <= 1 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v12 + 32LL))(v12, 2LL);
      }
    }
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)Element;
}
