/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180519228
 * Callers:
 *     GrepDoesItemMatchCondition @ 0x1804FB964 (GrepDoesItemMatchCondition.c)
 *     DoesItemMatchCondition_NoShell32 @ 0x18051B028 (DoesItemMatchCondition_NoShell32.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1805177A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x18051B23C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x18051B3B4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  _DWORD *v4; // rax
  struct ICondition *Ptr; // rsi
  BOOL v6; // ebx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  enum tagCONDITION_OPERATION v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey v13; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 10);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( i >= (int)v4 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &v10);
    if ( EvalState >= 0 && !v10 )
    {
      EvalState = SHGetComparisonInfo(Ptr, &v13, &v11, &pvar);
      if ( EvalState >= 0 )
      {
        v6 = pvar.vt <= 1u;
        if ( ((v11 - 2) & 0xFFFFFFF7) == 0 )
          v6 = pvar.vt > 1u;
        if ( (int)GetEvalStateEx(Ptr, L"Negate", &v9) >= 0 && v9 == 1 )
        {
          if ( v6 )
          {
            v6 = 0;
            goto LABEL_15;
          }
LABEL_16:
          v7 = 1LL;
        }
        else
        {
LABEL_15:
          if ( v6 )
            goto LABEL_16;
          v7 = 2LL;
        }
        EvalState = SetEvalStateEx(Ptr, L"ES", v7);
        PropVariantClear(&pvar);
        continue;
      }
    }
  }
  return (unsigned int)EvalState;
}
