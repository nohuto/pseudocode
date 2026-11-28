/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18008FA10
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18008F0D0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18058CFE4 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180091AF8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801ECA14 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18058D1DC (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT v11; // edi
  PROPDESC_FORMAT_FLAGS v13; // r8d
  bool v15; // zf
  HRESULT v16; // ebx
  PROPDESC_FORMAT_FLAGS v17; // edi
  int v18; // eax
  PROPDESC_FORMAT_FLAGS v19; // r8d
  __int64 v20; // rax
  SIZE_T v21; // rbx
  void *v22; // rax
  HRESULT v23; // eax
  HRESULT v25; // eax
  PROPVARIANT *p_pvar; // r9
  int v27; // edi
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v29; // [rsp+34h] [rbp-CCh]
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v31; // [rsp+50h] [rbp-B0h]
  int *v32; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = (int)a8;
  v13 = PDFF_DEFAULT;
  v31 = this;
  v29 = a4;
  v32 = a11;
  *a11 = 0;
  if ( !InputLocale )
  {
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
    v13 = PDFF_DEFAULT;
  }
  v15 = propvarIn->vt == 8;
  v16 = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( !v15 && propvarIn->vt != 31 )
  {
    v23 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu);
    v13 = PDFF_DEFAULT;
    v16 = v23;
    if ( v23 < 0 )
      goto LABEL_27;
    propvarIn = &ppropvarDest;
  }
  if ( !a6 || !a7 && (unsigned int)operator==(propkey, &PKEY_ItemNameDisplay) )
  {
    v17 = v13;
    if ( v16 < 0 )
      goto LABEL_27;
LABEL_6:
    if ( v17 )
      goto LABEL_43;
    if ( a6 != v13 )
    {
      if ( a7 != v13 && (unsigned int)operator==(propkey, &PKEY_ItemNameDisplay) )
        goto LABEL_11;
      if ( (GetPropertyTypeFlags(propkey, PDTF_SEARCHRAWVALUE) & 0x400) == 0 )
      {
        v13 = PDFF_DEFAULT;
        goto LABEL_11;
      }
    }
    v15 = a3->vt == 8;
    memset(&pvar, 0, sizeof(pvar));
    if ( !v15 && a3->vt != 31 )
    {
      v25 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v25 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    v27 = _LikeOpCompareValuesWorker(propvarIn, a3, v29, InputLocale, *((_DWORD *)v31 + 18));
    PropVariantClear(&pvar);
    v13 = PDFF_DEFAULT;
    if ( v27 )
    {
LABEL_43:
      if ( a9 == v13 )
        goto LABEL_12;
      goto LABEL_44;
    }
LABEL_11:
    if ( a9 != v13 )
    {
LABEL_12:
      v18 = 1;
LABEL_45:
      *v32 = v18;
      goto LABEL_27;
    }
LABEL_44:
    v18 = v13;
    goto LABEL_45;
  }
  pdfFlags = v13;
  if ( a8
    && (v11 = 0,
        (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)a8 + 24LL))(
          a8,
          propkey,
          &pdfFlags) >= 0) )
  {
    v19 = pdfFlags;
  }
  else
  {
    v19 = PDFF_ALWAYSKB;
    pdfFlags = PDFF_ALWAYSKB;
  }
  v16 = PSFormatForDisplay(propkey, a3, v19, pwszText, 0x400u);
  if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147024774 )
  {
    v20 = -1LL;
    memset(&pvar, 0, sizeof(pvar));
    do
      ++v20;
    while ( pwszText[v20] != (_WORD)v11 );
    v21 = 2 * v20 + 2;
    v22 = CoTaskMemAlloc(v21);
    pvar.hVal.QuadPart = (LONGLONG)v22;
    if ( !v22 )
    {
      v16 = -2147024882;
      goto LABEL_27;
    }
    if ( v21 )
      memcpy_0(v22, pwszText, v21);
    pvar.vt = 31;
    v16 = v11;
    v17 = (unsigned int)_LikeOpCompareValuesWorker(propvarIn, &pvar, v29, InputLocale, *((_DWORD *)v31 + 18));
    PropVariantClear(&pvar);
    v13 = PDFF_DEFAULT;
    goto LABEL_6;
  }
LABEL_27:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)v16;
}
