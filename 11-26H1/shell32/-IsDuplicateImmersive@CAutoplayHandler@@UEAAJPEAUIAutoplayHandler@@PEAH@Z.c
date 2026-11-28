/*
 * XREFs of ?IsDuplicateImmersive@CAutoplayHandler@@UEAAJPEAUIAutoplayHandler@@PEAH@Z @ 0x180422EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayHandler::IsDuplicateImmersive(CAutoplayHandler *this, struct IAutoplayHandler *a2, int *a3)
{
  char IsEnabled; // al
  int v7; // ecx
  int v8; // ebx
  bool v9; // al
  PCWSTR v11; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+28h] [rbp-30h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v7 = *((_DWORD *)this + 52);
  v8 = 1;
  if ( IsEnabled )
    v9 = v7 || *((_DWORD *)this + 54);
  else
    v9 = v7 != 0;
  psz2 = 0LL;
  v11 = 0LL;
  if ( !v9
    || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, &psz2) < 0
    || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 208LL))(a2, &v11) < 0
    || StrCmpIW(*((PCWSTR *)this + 3), psz2)
    || StrCmpIW(*((PCWSTR *)this + 16), v11) )
  {
    v8 = 0;
  }
  *a3 = v8;
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&psz2);
  return 0LL;
}
