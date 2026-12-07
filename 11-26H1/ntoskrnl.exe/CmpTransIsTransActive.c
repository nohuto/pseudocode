/*
 * XREFs of CmpTransIsTransActive
 * Callers:
 *     CmpReportNotifyHelper
 * Callees:
 *     CmpTransGetTransPtr
 *     TmIsTransactionActive
 */

__int64 __fastcall CmpTransIsTransActive(__int64 a1)
{
  _KTRANSACTION *TransPtr; // rax

  if ( (a1 & 1) != 0 )
  {
    return *(_DWORD *)CmpTransGetTransPtr(a1) == 0;
  }
  TransPtr = (_KTRANSACTION *)CmpTransGetTransPtr(a1);
  return TmIsTransactionActive(TransPtr);
}
