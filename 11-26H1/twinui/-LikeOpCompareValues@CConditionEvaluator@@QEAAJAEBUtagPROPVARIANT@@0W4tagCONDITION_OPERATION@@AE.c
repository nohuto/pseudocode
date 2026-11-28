/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029238C
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180088BC4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800954EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x180296F60 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C705C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18028F738 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18029150C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1802975F4 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180297F24 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        LCID Locale,
        int *a11)
{
  int v11; // ebx
  bool v14; // zf
  HRESULT inited; // edi
  HRESULT v16; // eax
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  LCID v19; // r12d
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v22; // esi
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v25; // [rsp+34h] [rbp-CCh]
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v27; // [rsp+50h] [rbp-B0h]
  int *v28; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v27 = this;
  v25 = a4;
  v28 = a11;
  *a11 = 0;
  if ( !Locale )
    Locale = CConditionEvaluator::_GetInputLocale(this);
  v14 = propvarIn->vt == 8;
  inited = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( v14
    || propvarIn->vt == 31
    || (v16 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu),
        propvarIn = &ppropvarDest,
        inited = v16,
        v16 >= 0) )
  {
    v17 = 0;
    if ( a6 && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)) )
    {
      v24 = 0;
      if ( a8
        && (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
             a8,
             propkey,
             &v24) >= 0 )
      {
        v18 = v24;
      }
      else
      {
        v18 = PDFF_ALWAYSKB;
        v24 = 4;
      }
      inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u);
      if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024774 )
        goto LABEL_35;
      memset(&pvar, 0, sizeof(pvar));
      inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar);
      if ( inited >= 0 )
      {
        v19 = Locale;
        v17 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v25, Locale, *((_DWORD *)v27 + 18));
        PropVariantClear(&pvar);
LABEL_19:
        if ( v17 )
          goto LABEL_30;
        if ( a6
          && (a7 && (unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ItemNameDisplay)
           || (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) == 0) )
        {
          goto LABEL_32;
        }
        v14 = a3->vt == 8;
        memset(&pvar, 0, sizeof(pvar));
        if ( !v14 && a3->vt != 31 )
        {
          v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
          p_pvar = &pvar;
          if ( v20 < 0 )
            p_pvar = a3;
          a3 = p_pvar;
        }
        v22 = _LikeOpCompareValuesWorker(propvarIn, a3, v25, v19, *((_DWORD *)v27 + 18));
        PropVariantClear(&pvar);
        if ( !v22 )
        {
LABEL_32:
          if ( !a9 )
          {
LABEL_34:
            *v28 = v11;
            goto LABEL_35;
          }
        }
        else
        {
LABEL_30:
          if ( a9 )
            goto LABEL_34;
        }
        v11 = 1;
        goto LABEL_34;
      }
    }
    if ( inited >= 0 )
    {
      v19 = Locale;
      goto LABEL_19;
    }
  }
LABEL_35:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
