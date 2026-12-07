/*
 * XREFs of EtwpGetImageSize
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetImageSize(__int64 a1, _QWORD *a2)
{
  __int16 v2; // ax
  __int64 v3; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  v2 = *(_WORD *)(a1 + 24);
  if ( v2 == 267 || v2 == 523 )
  {
    v3 = *(unsigned int *)(a1 + 80);
    *a2 = v3;
  }
  else
  {
    v3 = 0LL;
  }
  return v3 == 0 ? 0xC000007B : 0;
}
