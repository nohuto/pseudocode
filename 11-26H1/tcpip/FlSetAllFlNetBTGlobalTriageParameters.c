/*
 * XREFs of FlSetAllFlNetBTGlobalTriageParameters @ 0x1401AF5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllFlNetBTGlobalTriageParameters(__int64 a1)
{
  __int64 v1; // rax

  if ( !*(_DWORD *)(a1 + 52) )
  {
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      v1 = **(_QWORD **)(a1 + 16);
      goto LABEL_6;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      v1 = 0LL;
LABEL_6:
      gNetBTGlobalTriageBlock = v1;
      return 0LL;
    }
  }
  return 3221225485LL;
}
