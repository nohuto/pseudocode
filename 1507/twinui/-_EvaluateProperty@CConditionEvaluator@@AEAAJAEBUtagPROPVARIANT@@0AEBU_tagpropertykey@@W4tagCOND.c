/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1805334E8
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180533D90 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18052A14C (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x180531744 (GetLocaleFromCondition.c)
 *     CMultipleValues_CreateInstance @ 0x180531F5C (CMultipleValues_CreateInstance.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1805321A4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1805337AC (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        struct _tagpropertykey *a4,
        tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  int v12; // esi
  unsigned int InputLocale; // esi
  __int64 v14; // r8
  struct tagPROPVARIANT *p_pvar; // r8
  int v16; // r12d
  unsigned int v17; // r15d
  int *v18; // rbx
  int *v19; // rax
  unsigned int v21; // [rsp+80h] [rbp-61h] BYREF
  int v22; // [rsp+84h] [rbp-5Dh] BYREF
  int *v23; // [rsp+88h] [rbp-59h]
  PROPVARIANT *v24; // [rsp+90h] [rbp-51h]
  int *v25; // [rsp+98h] [rbp-49h]
  PROPERTYKEY *v26; // [rsp+A0h] [rbp-41h]
  LPVOID pv; // [rsp+A8h] [rbp-39h] BYREF
  void *v28; // [rsp+B0h] [rbp-31h] BYREF
  int v29; // [rsp+B8h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-21h] BYREF

  v24 = (PROPVARIANT *)a2;
  v26 = a4;
  v25 = a8;
  v23 = a9;
  v12 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v22);
  if ( v12 >= 0 )
  {
    if ( (int)GetLocaleFromCondition(a6, (int *)&v21) >= 0 )
    {
      InputLocale = v21;
    }
    else
    {
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
      v21 = InputLocale;
    }
    ((void (__fastcall *)(struct ICondition *, LPVOID *))a6->lpVtbl->GetValueType)(a6, &pv);
    if ( !PropVariantGetElementCount(a3) )
    {
      memset(&pvar, 0, sizeof(pvar));
      p_pvar = &pvar;
LABEL_9:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              v24,
              p_pvar,
              a4,
              a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((struct IPropertyInfoProvider **)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v22,
              (const WCHAR *)pv,
              InputLocale,
              a8,
              v23);
LABEL_25:
      CoTaskMemFree_0(pv);
      return (unsigned int)v12;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
      goto LABEL_9;
    }
    v12 = CMultipleValues_CreateInstance(a3, (__int64)a4, v14, &v28);
    if ( v12 < 0 )
      goto LABEL_25;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v28 + 96LL))(v28, &v29);
    if ( v12 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_25;
    }
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      if ( v16 || (int)v17 >= v29 )
        goto LABEL_24;
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v28 + 88LL))(v28, v17, &pvar);
      if ( v12 >= 0 )
        break;
LABEL_23:
      ++v17;
      if ( v12 < 0 )
        goto LABEL_24;
    }
    v18 = v25;
    v19 = 0LL;
    if ( !v17 )
      v19 = v23;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            v24,
            &pvar,
            v26,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((struct IPropertyInfoProvider **)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v22,
            (const WCHAR *)pv,
            v21,
            v25,
            v19);
    if ( v12 < 0 )
    {
LABEL_22:
      PropVariantClear_0(&pvar);
      goto LABEL_23;
    }
    if ( *v18 )
    {
      if ( a7 )
      {
LABEL_21:
        v16 = 0;
        goto LABEL_22;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_21;
    }
    v16 = 1;
    goto LABEL_22;
  }
  return (unsigned int)v12;
}
