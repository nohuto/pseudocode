/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConditionEvaluator::FilterConditionCompareValues(
        CConditionEvaluator *a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        __int64 a10,
        int a11,
        const WCHAR *pszStr1,
        LCID Locale,
        int *a14,
        _DWORD *a15)
{
  PROPVARIANT *v15; // rdi
  HRESULT v17; // edi
  PROPVARIANT *p_ppropvarDest; // r12
  VARTYPE vt; // r9
  int v21; // r12d
  PKA_FLAGS v22; // ebx
  int v23; // eax
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-18h] BYREF

  v15 = a3;
  if ( a5 == COP_IMPLICIT )
  {
    return 1;
  }
  if ( (unsigned int)(a5 - 7) <= 6 )
  {
    return (unsigned int)CConditionEvaluator::LikeOpCompareValues(a1, a2, a3, a5, a4, a6, a7, a8, a9, Locale, a14);
  }
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
  {
    return (unsigned int)SortKeyCompareValues(a2, v15, a5, a9, a14);
  }
  if ( a11 )
  {
    return (unsigned int)BitwiseCompareValues((__int64)a2, (__int64)v15, a11, a9, a14);
  }
  p_ppropvarDest = a2;
  *a14 = 0;
  vt = a2->vt;
  if ( a2->vt == v15->vt || vt && v15->vt )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    v22 = PKA_APPEND;
    if ( vt != v15->vt && vt != 1 && v15->vt != 1 )
    {
      if ( PropVariantChangeType(&ppropvarDest, v15, 0, vt) < 0 )
      {
        p_ppropvarDest = &ppropvarDest;
        if ( PropVariantChangeType(&ppropvarDest, a2, 0, v15->vt) < 0 )
        {
          p_ppropvarDest = a2;
        }
      }
      else
      {
        v15 = &ppropvarDest;
      }
    }
    v23 = PropVariantCompareEx(v15, p_ppropvarDest, PVCU_DEFAULT, 0);
    v21 = a9;
    v17 = _SimpleOpCompareResult(v23, a5, a9, a14);
    PropVariantClear(&ppropvarDest);
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
    goto LABEL_28;
  }
  v21 = a9;
  v22 = PKA_APPEND;
  if ( !a9 )
  {
    if ( a5 != COP_NOTEQUAL )
    {
LABEL_19:
      v17 = 0;
LABEL_28:
      if ( *a14 )
      {
        return (unsigned int)v17;
      }
      goto LABEL_29;
    }
LABEL_18:
    *a14 = 1;
    goto LABEL_19;
  }
  if ( a5 == COP_EQUAL )
  {
    goto LABEL_18;
  }
  v17 = 0;
LABEL_29:
  if ( a15 && a10 && (GetPropertyTypeFlags(a4, 2u) & 2) == 0 )
  {
    if ( v21 )
    {
      if ( a5 != COP_NOTEQUAL )
      {
        return (unsigned int)v17;
      }
    }
    else if ( a5 != COP_EQUAL )
    {
      return (unsigned int)v17;
    }
    ppv = 0LL;
    if ( (GetPropertyTypeFlags(a4, 1u) & 1) == 0 || !a2->vt )
    {
      v22 = PKA_SET;
    }
    v17 = PSCreateSimplePropertyChange(v22, a4, a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a10 + 48LL))(a10, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    *a15 = v17 >= 0;
  }
  return (unsigned int)v17;
}
