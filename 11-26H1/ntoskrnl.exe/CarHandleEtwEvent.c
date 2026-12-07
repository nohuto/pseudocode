/*
 * XREFs of CarHandleEtwEvent
 * Callers:
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     CarAddUniqueViolation
 *     CarEtwWriteBugCheckEvent
 *     DifiDbgPrint
 */

__int64 __fastcall CarHandleEtwEvent(__int64 a1, int a2, CHAR *Src, char a4, int a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // r12
  unsigned int v14; // ebx
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v15) = 0;
  if ( !a1 )
  {
    DifiDbgPrint("Violation stack passed is NULL\n");
    return 3221225485LL;
  }
  v12 = a7;
  v13 = a6;
  result = CarAddUniqueViolation(a5, a2, a4, a1, Src, a6, *(_DWORD *)(a7 + 72), &v15);
  v14 = result;
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v12 + 84) & 1) != 0 )
    {
      if ( (_DWORD)v15 != 1 )
      {
        return 128;
      }
    }
    else if ( (_DWORD)v15 != 100 && (_DWORD)v15 != 10 && (unsigned int)(v15 - 1) > 1 && (_DWORD)v15 != 1000 )
    {
      return 128;
    }
    CarEtwWriteBugCheckEvent(v13, (const WCHAR *)(a1 + 4), a2, Src, a4, *(_DWORD *)(a1 + 1124));
    return v14;
  }
  return result;
}
