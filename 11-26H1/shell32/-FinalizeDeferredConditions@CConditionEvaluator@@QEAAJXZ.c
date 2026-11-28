/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18058C170
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801716F0 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     SetEvalStateEx @ 0x18008EEF8 (SetEvalStateEx.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x180171AD4 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v7; // rsi
  BOOL v8; // ebx
  enum tagCONDITION_OPERATION v10; // [rsp+20h] [rbp-40h] BYREF
  LONG v11; // [rsp+24h] [rbp-3Ch] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v13; // [rsp+40h] [rbp-20h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 10);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)DPA_GetPtr(v4, i);
    v10 = COP_IMPLICIT;
    v7 = Ptr;
    EvalState = GetEvalStateEx(Ptr, (__int64)L"ES", (LONG *)&v10);
    if ( EvalState >= 0 && v10 == COP_IMPLICIT )
    {
      v10 = COP_IMPLICIT;
      memset(&v13, 0, sizeof(v13));
      memset(&pvar, 0, sizeof(pvar));
      EvalState = SHGetComparisonInfo(v7, &v13, &v10, &pvar);
      if ( EvalState >= 0 )
      {
        if ( !pvar.vt || (v8 = 0, pvar.vt == 1) )
          v8 = 1;
        if ( ((v10 - 2) & 0xFFFFFFF7) == 0 )
          v8 = !v8;
        v11 = 0;
        if ( (int)GetEvalStateEx(v7, (__int64)L"Negate", &v11) >= 0 && v11 == 1 )
          v8 = !v8;
        EvalState = SetEvalStateEx(v7, (__int64)L"ES", 2 - (unsigned int)v8);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)EvalState;
}
