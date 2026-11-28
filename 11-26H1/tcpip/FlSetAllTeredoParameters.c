/*
 * XREFs of FlSetAllTeredoParameters @ 0x14012EAF0
 * Callers:
 *     <none>
 * Callees:
 *     FlTeredoNotifyChange @ 0x14012EB8C (FlTeredoNotifyChange.c)
 */

__int64 __fastcall FlSetAllTeredoParameters(__int64 a1)
{
  unsigned int *v1; // rcx
  __int64 v2; // rdx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(unsigned int **)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  v2 = *v1;
  if ( Fl6tTeredoStateReadWrite != *(_QWORD *)v1 || word_140231C48 != *((_WORD *)v1 + 4) )
  {
    Fl6tTeredoStateReadWrite = *(_QWORD *)v1;
    word_140231C48 = *((_WORD *)v1 + 4);
    v4[0] = 0LL;
    v4[1] = &Fl6tTeredoStateReadWrite;
    v4[2] = 12LL;
    FlTeredoNotifyChange(v1, v2, v4);
  }
  return 0LL;
}
