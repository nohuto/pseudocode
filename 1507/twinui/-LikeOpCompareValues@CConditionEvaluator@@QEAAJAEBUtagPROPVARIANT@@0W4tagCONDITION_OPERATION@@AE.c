/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1805328CC
 * Callers:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18052AD14 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1805321A4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027F66C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     GetPropertyTypeFlags @ 0x18051A4C8 (GetPropertyTypeFlags.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1805337AC (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1805337D8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        unsigned int InputLocale,
        int *a11)
{
  int v11; // edi
  HRESULT inited; // esi
  HRESULT v15; // eax
  int v16; // eax
  PROPDESC_FORMAT_FLAGS v17; // r8d
  CConditionEvaluator *v18; // r13
  unsigned int v19; // ebx
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v22; // ebx
  int v24; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  *a11 = 0;
  if ( !InputLocale )
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  inited = 0;
  if ( propvarIn->vt != 8 && propvarIn->vt != 31 )
  {
    v15 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu);
    propvarIn = &ppropvarDest;
    inited = v15;
    if ( v15 < 0 )
      goto LABEL_36;
  }
  v16 = 0;
  if ( a6 )
  {
    if ( a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay) )
    {
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v27) >= 0 )
      {
        v17 = v27;
      }
      else
      {
        v17 = PDFF_ALWAYSKB;
        v27 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v17, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) < 0 || inited == -2147024774 )
      {
        inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
        if ( inited < 0 )
          goto LABEL_36;
        v18 = this;
        v19 = InputLocale;
        v24 = _LikeOpCompareValuesWorker(propvarIn, &pvar, a4, InputLocale, *((_DWORD *)this + 18));
        PropVariantClear_0(&pvar);
        v16 = v24;
        goto LABEL_19;
      }
    }
    v16 = 0;
  }
  v19 = InputLocale;
  v18 = this;
LABEL_19:
  if ( inited >= 0 )
  {
    if ( v16 )
      goto LABEL_33;
    if ( a6
      && (a7 && (unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)
       || (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) == 0) )
    {
      goto LABEL_31;
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( a3->vt != 8 && a3->vt != 31 )
    {
      v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v20 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    v22 = _LikeOpCompareValuesWorker(propvarIn, a3, a4, v19, *((_DWORD *)v18 + 18));
    PropVariantClear_0(&pvar);
    if ( v22 )
    {
LABEL_33:
      if ( !a9 )
LABEL_34:
        v11 = 1;
    }
    else
    {
LABEL_31:
      if ( a9 )
        goto LABEL_34;
    }
    *a11 = v11;
  }
LABEL_36:
  PropVariantClear_0(&ppropvarDest);
  return (unsigned int)inited;
}
