/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180185514
 * Callers:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1801854D0 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x1803B0980 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800C2CFC (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  BOOL v1; // edi
  char v2; // si
  bool v5; // zf
  IPropertyBag *v6; // rcx
  IPropertyBag *v7; // rcx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  BOOL v9; // [rsp+34h] [rbp-14h] BYREF

  v1 = 1;
  v2 = 1;
  if ( *((_QWORD *)this + 52) && (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
  {
    v5 = *((_BYTE *)this + 426) == 0;
    v8 = 0;
    if ( v5
      || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
           *((_QWORD *)this + 52),
           *((_QWORD *)this + 69),
           2LL,
           &v8) < 0 )
    {
      v7 = (IPropertyBag *)*((_QWORD *)this + 60);
      if ( v7 )
      {
        v9 = 0;
        SHPropertyBag_ReadBOOLDef(v7, L"NavPane_IsAppLocationsExpanded", &v9, 1);
        return v9;
      }
    }
    else
    {
      if ( v8 != 2 )
      {
        v2 = 0;
        v1 = 0;
      }
      v6 = (IPropertyBag *)*((_QWORD *)this + 60);
      if ( v6 )
        PSPropertyBag_WriteBOOL(v6, L"NavPane_IsAppLocationsExpanded", v1);
    }
  }
  return v2;
}
