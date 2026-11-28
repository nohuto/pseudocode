/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_4c1325109bb0d9d9d2fed7093cc8b758_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18027E460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

ULONGLONG __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_4c1325109bb0d9d9d2fed7093cc8b758_>::DoInvoke(
        __int64 a1)
{
  unsigned int *v1; // rsi
  ULONGLONG result; // rax
  __int64 v3; // r8

  v1 = *(unsigned int **)(a1 + 8);
  result = GetTickCount64() - v1[30];
  if ( result > 0x32 )
  {
    LOBYTE(v3) = 1;
    return (*(__int64 (__fastcall **)(unsigned int *, unsigned int *, __int64))(*(_QWORD *)v1 + 168LL))(v1, v1 + 15, v3);
  }
  return result;
}
