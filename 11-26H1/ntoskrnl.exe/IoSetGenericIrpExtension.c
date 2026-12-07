/*
 * XREFs of IoSetGenericIrpExtension
 * Callers:
 *     StRtlIoStorInfoSetNvCachePriority
 * Callees:
 *     memmove
 */

__int64 __fastcall IoSetGenericIrpExtension(__int64 a1, const void *a2, unsigned __int16 a3, char a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 > 4u )
  {
    return 3221225485LL;
  }
  if ( !a4 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    if ( *(char *)(a1 + 71) < 0 || v4 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
    {
      return 3221225505LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 )
  {
    if ( *(char *)(a1 + 71) >= 0 )
    {
      *(_WORD *)(v5 + 2) |= 4u;
LABEL_11:
      memmove((void *)(v5 + 4), a2, a3);
      return 0LL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 71) |= 0x80u;
  }
  v5 = a1 + 196;
  if ( a1 != -196 )
  {
    goto LABEL_11;
  }
  return 3221225626LL;
}
