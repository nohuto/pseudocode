/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008EA70 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18008F0D0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18008F858 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x18008F91C (GetLocaleFromCondition.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18008FA10 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18008FDA8 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1800917E8 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180091AF8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180092610 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18058B7C8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18058CCC0 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18058D1DC (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        PROPERTYKEY *propkey,
        enum tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        unsigned int a7,
        int *a8,
        int *a9)
{
  int v13; // ebx
  unsigned int InputLocale; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  int v16; // r13d
  PROPVARIANT *p_pvar; // r8
  int v18; // eax
  _QWORD *v20; // r13
  __int64 v21; // r8
  PROPVARIANT *v22; // rdx
  __int64 v23; // r9
  PROPVARIANT *v24; // rcx
  int *v25; // r14
  _QWORD *v26; // r15
  PROPVARIANT *v27; // rdx
  PKA_FLAGS v28; // ecx
  __int64 v29; // rax
  _QWORD *v30; // rcx
  PKA_FLAGS v31; // ecx
  signed int v32; // r15d
  int *v33; // rcx
  unsigned int v34; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v35; // [rsp+84h] [rbp-3Dh] BYREF
  unsigned int v36; // [rsp+88h] [rbp-39h]
  LPVOID pv; // [rsp+90h] [rbp-31h] BYREF
  void *ppv; // [rsp+98h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-21h] BYREF

  v34 = 0;
  v13 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v34);
  if ( v13 >= 0 )
  {
    v35 = 0;
    if ( (int)GetLocaleFromCondition(a6, &v35) < 0 )
    {
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
      v36 = InputLocale;
    }
    else
    {
      InputLocale = v35;
      v36 = v35;
    }
    lpVtbl = a6->lpVtbl;
    pv = 0LL;
    ((void (__fastcall *)(struct ICondition *, LPVOID *))lpVtbl->GetValueType)(a6, &pv);
    v16 = 0;
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( a5 )
      {
        if ( (unsigned int)(a5 - 7) <= 6 )
        {
          p_pvar = &pvar;
          goto LABEL_9;
        }
        v26 = (_QWORD *)*((_QWORD *)this + 6);
        if ( pv && !StrCmpICW((LPCWSTR)pv, L"System.StructuredQueryType.SortKeyDescription") )
        {
          v27 = &pvar;
LABEL_43:
          v18 = SortKeyCompareValues(propvarIn, v27, a5, a7, a8);
          goto LABEL_10;
        }
        v21 = v34;
        v22 = &pvar;
        v24 = propvarIn;
        if ( !v34 )
        {
          v13 = _SimpleOpCompareValues(propvarIn, &pvar, a5, a7, a8);
          if ( v13 < 0 )
            goto LABEL_11;
          if ( *a8 )
            goto LABEL_11;
          v25 = a9;
          if ( !a9 || !v26 || (GetPropertyTypeFlags(propkey, PDTF_ISINNATE) & 2) != 0 )
            goto LABEL_11;
          if ( a7 )
          {
            if ( a5 != COP_NOTEQUAL )
              goto LABEL_11;
          }
          else if ( a5 != COP_EQUAL )
          {
            goto LABEL_11;
          }
          ppv = 0LL;
          if ( !(unsigned int)IsMultiValueProperty(propkey) || (v28 = PKA_APPEND, !propvarIn->vt) )
            v28 = PKA_SET;
          v13 = PSCreateSimplePropertyChange(v28, propkey, propvarIn, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
          if ( v13 < 0 )
          {
LABEL_53:
            *v25 = v13 >= 0;
            goto LABEL_11;
          }
          v29 = *v26;
          v30 = v26;
LABEL_52:
          v13 = (*(__int64 (__fastcall **)(_QWORD *, void *))(v29 + 48))(v30, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_53;
        }
        v23 = a7;
LABEL_45:
        v18 = BitwiseCompareValues(v24, v22, v21, v23, a8);
        goto LABEL_10;
      }
LABEL_40:
      v13 = 1;
      goto LABEL_11;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      if ( a5 )
      {
        if ( (unsigned int)(a5 - 7) <= 6 )
        {
          p_pvar = a3;
LABEL_9:
          v18 = CConditionEvaluator::LikeOpCompareValues(
                  this,
                  propvarIn,
                  p_pvar,
                  a5,
                  propkey,
                  *((_DWORD *)this + 6),
                  *((_DWORD *)this + 7),
                  *((struct IPropertyInfoProvider **)this + 4),
                  a7,
                  InputLocale,
                  a8);
LABEL_10:
          v13 = v18;
LABEL_11:
          CoTaskMemFree(pv);
          return (unsigned int)v13;
        }
        v20 = (_QWORD *)*((_QWORD *)this + 6);
        if ( pv && !StrCmpICW((LPCWSTR)pv, L"System.StructuredQueryType.SortKeyDescription") )
        {
          v27 = a3;
          goto LABEL_43;
        }
        v21 = v34;
        v22 = a3;
        v23 = a7;
        v24 = propvarIn;
        if ( !v34 )
        {
          v13 = _SimpleOpCompareValues(propvarIn, a3, a5, a7, a8);
          if ( v13 < 0 )
            goto LABEL_11;
          if ( *a8 )
            goto LABEL_11;
          v25 = a9;
          if ( !a9 || !v20 || (GetPropertyTypeFlags(propkey, PDTF_ISINNATE) & 2) != 0 )
            goto LABEL_11;
          if ( a7 )
          {
            if ( a5 != COP_NOTEQUAL )
              goto LABEL_11;
          }
          else if ( a5 != COP_EQUAL )
          {
            goto LABEL_11;
          }
          ppv = 0LL;
          if ( !(unsigned int)IsMultiValueProperty(propkey) || (v31 = PKA_APPEND, !propvarIn->vt) )
            v31 = PKA_SET;
          v13 = PSCreateSimplePropertyChange(v31, propkey, propvarIn, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
          if ( v13 < 0 )
            goto LABEL_53;
          v29 = *v20;
          v30 = v20;
          goto LABEL_52;
        }
        goto LABEL_45;
      }
      goto LABEL_40;
    }
    ppv = 0LL;
    v13 = CMultipleValues_CreateInstance(a3, propkey, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &ppv);
    if ( v13 < 0 )
      goto LABEL_11;
    v35 = 0;
    v13 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 96LL))(ppv, &v35);
    if ( v13 < 0 )
    {
LABEL_18:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_11;
    }
    v32 = 0;
    while ( 1 )
    {
      if ( v16 || v32 >= (int)v35 )
        goto LABEL_18;
      memset(&pvar, 0, sizeof(pvar));
      v13 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 88LL))(
              ppv,
              (unsigned int)v32,
              &pvar);
      if ( v13 >= 0 )
        break;
LABEL_73:
      ++v32;
      if ( v13 < 0 )
        goto LABEL_18;
    }
    v33 = a9;
    if ( v32 )
      v33 = 0LL;
    v13 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            propvarIn,
            &pvar,
            propkey,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v34,
            (const WCHAR *)pv,
            v36,
            a8,
            v33);
    if ( v13 < 0 )
    {
LABEL_72:
      PropVariantClear(&pvar);
      goto LABEL_73;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_71:
        v16 = 0;
        goto LABEL_72;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_71;
    }
    v16 = 1;
    goto LABEL_72;
  }
  return (unsigned int)v13;
}
