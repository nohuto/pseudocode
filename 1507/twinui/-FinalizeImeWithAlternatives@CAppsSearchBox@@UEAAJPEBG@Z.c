/*
 * XREFs of ?FinalizeImeWithAlternatives@CAppsSearchBox@@UEAAJPEBG@Z @ 0x18029CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z @ 0x18029CE88 (-GetLinguisticAlternatives@CAppsSearchBox@@QEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CAppsSearchBox::FinalizeImeWithAlternatives(CAppsSearchBox *this, const WCHAR *a2)
{
  CAppsSearchBox *v2; // r14
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  struct ITextWithLinguisticAlternatives *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = (CAppsSearchBox *)((char *)this - 264);
  CAppsSearchBox::SetContentString((CAppsSearchBox *)((char *)this - 264), a2, 1);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(CAppsSearchBox *, __int64 *))(*(_QWORD *)v2 + 368LL))(v2, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v9 + 112LL))(v9, a2);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( (int)CAppsSearchBox::GetLinguisticAlternatives(v2, &v8) < 0 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( a2[v6] );
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(struct ITextWithLinguisticAlternatives *))(*(_QWORD *)v8 + 32LL))(v8);
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct ITextWithLinguisticAlternatives *))(*(_QWORD *)v8 + 40LL))(v8)
                    + v5;
      }
      v4 = DirectUI::TouchEdit2::SetCaretPosition(v2, v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
