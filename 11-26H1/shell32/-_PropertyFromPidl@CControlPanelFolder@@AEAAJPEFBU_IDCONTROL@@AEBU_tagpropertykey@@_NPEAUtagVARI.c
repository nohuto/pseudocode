/*
 * XREFs of ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803EC0AC
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803E81A0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x1803E9C80 (-_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803EA418 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803EA5E0 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1803EAD5C (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_PropertyFromPidl(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        struct _tagpropertykey *a3,
        __int64 a4,
        struct tagVARIANT *a5)
{
  int v8; // eax
  int inited; // r10d
  char v10; // r11
  __int64 v11; // rsi
  unsigned __int16 v13[528]; // [rsp+30h] [rbp-458h] BYREF

  v8 = CControlPanelFolder::_CacheIndexFromPropkey(a3);
  v11 = v8;
  if ( v8 >= 0 )
  {
    inited = 0;
    if ( *((_QWORD *)this + v8 + 23)
      || (inited = CControlPanelFolder::_InitExtPropRegValNameCache(this, v8, a3, v10), inited >= 0) )
    {
      if ( *((_QWORD *)this + v11 + 23) )
      {
        memset_0(v13, 0, 0x416uLL);
        CControlPanelFolder::_GetFullCPLName(a2, 1, v13, 0x20Bu);
        return (unsigned int)CControlPanelFolder::_GetExtPropVariantFromCachedName(
                               this,
                               v11,
                               a3,
                               v13,
                               *((_DWORD *)a2 + 1),
                               a5);
      }
    }
  }
  return (unsigned int)inited;
}
