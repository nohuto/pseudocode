/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180088BC4
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180088760 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800954EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     GetLocaleFromCondition @ 0x1800FA4F4 (GetLocaleFromCondition.c)
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1800FD768 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180100F7C (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18028B4D8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18028B540 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18028F738 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029238C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180295A00 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1802975F4 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        PROPERTYKEY *propkey,
        tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        unsigned int a7,
        int *a8,
        int *a9)
{
  HRESULT v13; // ebx
  LCID InputLocale; // ebx
  const struct _GUID *v15; // r8
  int v16; // eax
  struct IPropertyInfoProvider *v17; // rcx
  int v18; // edx
  int v19; // r8d
  const PROPVARIANT *v20; // rbx
  VARTYPE vt; // r9
  unsigned int v22; // esi
  PKA_FLAGS v23; // edi
  HRESULT v24; // eax
  PROPVARIANT *p_ppropvarDest; // r8
  int v26; // eax
  int v27; // r13d
  signed int v28; // esi
  int *v29; // rax
  int v31; // [rsp+30h] [rbp-89h]
  int v32; // [rsp+38h] [rbp-81h]
  struct IPropertyInfoProvider *v33; // [rsp+40h] [rbp-79h]
  LCID Locale[2]; // [rsp+50h] [rbp-69h]
  unsigned int v35; // [rsp+88h] [rbp-31h] BYREF
  signed int v36; // [rsp+8Ch] [rbp-2Dh] BYREF
  __int64 v37; // [rsp+90h] [rbp-29h]
  LPCWSTR pszStr1; // [rsp+98h] [rbp-21h] BYREF
  void *ppv; // [rsp+A0h] [rbp-19h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+A8h] [rbp-11h] BYREF

  v35 = 0;
  v13 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v35);
  if ( v13 >= 0 )
  {
    v36 = 0;
    if ( (int)GetLocaleFromCondition(a6, &v36) >= 0 )
    {
      InputLocale = v36;
      LODWORD(v37) = v36;
    }
    else
    {
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
      LODWORD(v37) = InputLocale;
    }
    pszStr1 = 0LL;
    ((void (__fastcall *)(struct ICondition *, LPCWSTR *))a6->lpVtbl->GetValueType)(a6, &pszStr1);
    if ( !PropVariantGetElementCount(a3) )
    {
      *(_QWORD *)Locale = *((_QWORD *)this + 6);
      v33 = (struct IPropertyInfoProvider *)*((_QWORD *)this + 4);
      v32 = *((_DWORD *)this + 7);
      v31 = *((_DWORD *)this + 6);
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      v16 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              propvarIn,
              &ppropvarDest,
              propkey,
              a5,
              v31,
              v32,
              v33,
              a7,
              *(_QWORD *)Locale,
              v35,
              pszStr1,
              InputLocale,
              a8,
              a9);
LABEL_49:
      v13 = v16;
      goto LABEL_65;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      v17 = (struct IPropertyInfoProvider *)*((_QWORD *)this + 4);
      v18 = *((_DWORD *)this + 7);
      v19 = *((_DWORD *)this + 6);
      v37 = *((_QWORD *)this + 6);
      if ( a5 == COP_IMPLICIT )
      {
        v13 = 1;
LABEL_65:
        CoTaskMemFree((LPVOID)pszStr1);
        return (unsigned int)v13;
      }
      if ( (unsigned int)(a5 - 7) <= 6 )
      {
        v16 = CConditionEvaluator::LikeOpCompareValues(
                this,
                propvarIn,
                a3,
                a5,
                propkey,
                v19,
                v18,
                v17,
                a7,
                InputLocale,
                a8);
        goto LABEL_49;
      }
      if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
      {
        v16 = SortKeyCompareValues(propvarIn, a3, a5, a7, a8);
        goto LABEL_49;
      }
      if ( v35 )
      {
        v16 = BitwiseCompareValues(propvarIn, a3, v35, a7, a8);
        goto LABEL_49;
      }
      v20 = propvarIn;
      *a8 = 0;
      vt = propvarIn->vt;
      if ( propvarIn->vt == a3->vt || vt && a3->vt )
      {
        memset(&ppropvarDest, 0, sizeof(ppropvarDest));
        v23 = PKA_APPEND;
        if ( vt != a3->vt && vt != 1 && a3->vt != 1 )
        {
          if ( PropVariantChangeType(&ppropvarDest, a3, 0, vt) < 0 )
          {
            v24 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, a3->vt);
            p_ppropvarDest = &ppropvarDest;
            if ( v24 < 0 )
              p_ppropvarDest = propvarIn;
            v20 = p_ppropvarDest;
          }
          else
          {
            a3 = &ppropvarDest;
          }
        }
        v26 = PropVariantCompareEx(a3, v20, PVCU_DEFAULT, 0);
        v22 = a7;
        v13 = _SimpleOpCompareResult(v26, a5, a7, a8);
        PropVariantClear(&ppropvarDest);
        if ( v13 < 0 )
          goto LABEL_65;
LABEL_34:
        if ( *a8 )
          goto LABEL_65;
LABEL_35:
        if ( !a9 || !v37 || (GetPropertyTypeFlags(propkey, PDTF_ISINNATE) & 2) != 0 )
          goto LABEL_65;
        if ( v22 )
        {
          if ( a5 != COP_NOTEQUAL )
            goto LABEL_65;
        }
        else if ( a5 != COP_EQUAL )
        {
          goto LABEL_65;
        }
        ppv = 0LL;
        if ( (GetPropertyTypeFlags(propkey, PDTF_MULTIPLEVALUES) & 1) == 0 || !propvarIn->vt )
          v23 = PKA_SET;
        v13 = PSCreateSimplePropertyChange(v23, propkey, propvarIn, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v37 + 48LL))(v37, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        *a9 = v13 >= 0;
        goto LABEL_65;
      }
      v22 = a7;
      v23 = PKA_APPEND;
      if ( a7 )
      {
        if ( a5 != COP_EQUAL )
        {
          v13 = 0;
          goto LABEL_35;
        }
      }
      else if ( a5 != COP_NOTEQUAL )
      {
LABEL_24:
        v13 = 0;
        goto LABEL_34;
      }
      *a8 = 1;
      goto LABEL_24;
    }
    ppv = 0LL;
    v13 = CMultipleValues_CreateInstance(a3, propkey, v15, &ppv);
    if ( v13 < 0 )
      goto LABEL_65;
    v36 = 0;
    v13 = (*(__int64 (__fastcall **)(void *, signed int *))(*(_QWORD *)ppv + 96LL))(ppv, &v36);
    if ( v13 < 0 )
    {
LABEL_64:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_65;
    }
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      if ( v27 || v28 >= v36 )
        goto LABEL_64;
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      v13 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 88LL))(
              ppv,
              (unsigned int)v28,
              &ppropvarDest);
      if ( v13 >= 0 )
        break;
LABEL_63:
      ++v28;
      if ( v13 < 0 )
        goto LABEL_64;
    }
    v29 = a9;
    if ( v28 )
      v29 = 0LL;
    v13 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            propvarIn,
            &ppropvarDest,
            propkey,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((_QWORD *)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v35,
            pszStr1,
            v37,
            a8,
            v29);
    if ( v13 < 0 )
    {
LABEL_62:
      PropVariantClear(&ppropvarDest);
      goto LABEL_63;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_61:
        v27 = 0;
        goto LABEL_62;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_61;
    }
    v27 = 1;
    goto LABEL_62;
  }
  return (unsigned int)v13;
}
