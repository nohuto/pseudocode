/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  int v2; // ecx
  __int64 v4; // [rsp+30h] [rbp-488h] BYREF
  WCHAR Src; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v6[558]; // [rsp+42h] [rbp-476h] BYREF
  WCHAR Dst; // [rsp+270h] [rbp-248h] BYREF
  _BYTE v8[558]; // [rsp+272h] [rbp-246h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    *((_WORD *)this + 40) = 0;
  }
  Src = 0;
  memset_0(v6, 0, sizeof(v6));
  Dst = 0;
  memset_0(v8, 0, sizeof(v8));
  LODWORD(v4) = 560;
  if ( (int)SKGetValueW(2LL, (__int64)L"MyComputer\\defragpath", 0LL, 0LL, (__int64)&Src, (__int64)&v4, v4) < 0
    || !ExpandEnvironmentStringsW(&Src, &Dst, 0x118u)
    || (v2 = StringCchPrintfW(
               (unsigned __int16 *)this + 40,
               0x104uLL,
               &Dst,
               (unsigned int)(*((_DWORD *)this + 150) + 65)),
        v2 < 0) )
  {
    if ( GetSystemDirectoryW((LPWSTR)this + 40, 0x104u)
      && PathCchCombine((PWSTR)this + 40, 0x104uLL, (PCWSTR)this + 40, L"dfrgui.exe") >= 0 )
    {
      return 0;
    }
    else
    {
      v2 = -2147467259;
      *((_WORD *)this + 40) = 0;
    }
  }
  return (unsigned int)v2;
}
