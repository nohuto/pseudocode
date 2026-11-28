/*
 * XREFs of ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ @ 0x1801C04EC
 * Callers:
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801C0310 (-GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ @ 0x18021E8BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::_CheckAndGetDefragmentPath(CDrivesDefragmentCommand *this)
{
  int v2; // ecx
  WCHAR Src; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v5[558]; // [rsp+42h] [rbp-476h] BYREF
  WCHAR Dst; // [rsp+270h] [rbp-248h] BYREF
  _BYTE v7[558]; // [rsp+272h] [rbp-246h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
    *((_WORD *)this + 40) = 0;
  Src = 0;
  memset_0(v5, 0, sizeof(v5));
  Dst = 0;
  memset_0(v7, 0, sizeof(v7));
  if ( (int)SKGetValueW(2LL, L"MyComputer\\defragpath", 0LL) < 0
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
