/*
 * XREFs of ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18051FEC0
 * Callers:
 *     GrepDoesItemMatchCondition @ 0x180520494 (GrepDoesItemMatchCondition.c)
 * Callees:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180532700 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall CGrepConditionEvaluator::Initialize(IUnknown **this, const struct tagCONDITIONEVALINFO *a2, int a3)
{
  int v5; // esi

  v5 = CConditionEvaluator::Initialize((CConditionEvaluator *)this, a2, a3);
  if ( v5 >= 0 )
  {
    IUnknown_Set(this + 23, *((IUnknown **)a2 + 5));
    *((_DWORD *)this + 48) = *((_DWORD *)a2 + 12);
    *((_DWORD *)this + 49) = *((_DWORD *)a2 + 13);
    this[26] = (IUnknown *)*((_QWORD *)a2 + 8);
  }
  return (unsigned int)v5;
}
