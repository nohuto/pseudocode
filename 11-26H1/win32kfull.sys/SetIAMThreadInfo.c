/*
 * XREFs of SetIAMThreadInfo
 * Callers:
 *     NtUserAcquireIAMKey
 * Callees:
 *     <none>
 */

void __fastcall SetIAMThreadInfo(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    *(_DWORD *)(a1 + 5424) = 0;
  }
  *(_QWORD *)(a1 + 5440) = a2;
}
