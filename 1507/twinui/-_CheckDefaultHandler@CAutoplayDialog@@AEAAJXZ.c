/*
 * XREFs of ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x1801F43C0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckDefaultHandler(CAutoplayDialog *this)
{
  HRESULT v2; // ebx
  const WCHAR *v3; // rcx
  HRESULT v4; // eax
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (const WCHAR *)*((_QWORD *)this + 43);
  if ( v3 )
  {
    if ( !StrCmpW(v3, L"MSPromptEachTime") )
    {
      *((_DWORD *)this + 82) |= 8u;
      *((_DWORD *)this + 99) = 1;
LABEL_5:
      CoTaskMemFree(*((LPVOID *)this + 43));
      *((_QWORD *)this + 43) = 0LL;
      return (unsigned int)v2;
    }
    if ( (*((_BYTE *)this + 328) & 1) != 0 )
      goto LABEL_5;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_386c2144_86af_4091_8fea_a300c901d655, &ppv);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 232LL))(
             ppv,
             *((_QWORD *)this + 43),
             *((_QWORD *)this + 42),
             *((unsigned int *)this + 88));
      v2 = v4;
      if ( v4
        && (v4 == 1
         || (v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 43)),
             v2 < 0)) )
      {
        CoTaskMemFree(*((LPVOID *)this + 43));
        *((_QWORD *)this + 43) = 0LL;
      }
      else
      {
        *((_DWORD *)this + 83) = 1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
