/*
 * XREFs of ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x180168584
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckDefaultHandler(CAutoplayDialog *this)
{
  HRESULT v2; // esi
  const WCHAR *v3; // rcx
  int v4; // eax
  int v5; // ecx
  HRESULT v6; // eax
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (const WCHAR *)*((_QWORD *)this + 43);
  if ( v3 )
  {
    v4 = StrCmpW(v3, L"MSPromptEachTime");
    v5 = *((_DWORD *)this + 82);
    if ( !v4 )
    {
      *((_DWORD *)this + 99) = 1;
      *((_DWORD *)this + 82) = v5 | 8;
LABEL_5:
      CoTaskMemFree(*((LPVOID *)this + 43));
      *((_QWORD *)this + 43) = 0LL;
      return (unsigned int)v2;
    }
    if ( (v5 & 1) != 0 )
      goto LABEL_5;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_386c2144_86af_4091_8fea_a300c901d655, &ppv);
    if ( v2 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 232LL))(
             ppv,
             *((_QWORD *)this + 43),
             *((_QWORD *)this + 42),
             *((unsigned int *)this + 88));
      v2 = v6;
      if ( v6
        && (v6 == 1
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
