/*
 * XREFs of CmpGetNodeName
 * Callers:
 *     CmpAddDriverToList
 *     CmpIsLoadType
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCopyCompressedName
 *     memmove
 */

_WORD *__fastcall CmpGetNodeName(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v5; // bx
  unsigned __int64 v6; // rax
  _WORD *v7; // rbp
  _WORD *v8; // rax

  if ( a3 )
  {
    *a3 = 0;
  }
  v5 = *(_WORD *)(a2 + 72);
  if ( (*(_BYTE *)(a2 + 2) & 0x20) == 0 )
  {
    v8 = (_WORD *)guard_dispatch_icall_no_overrides((unsigned __int16)(v5 + 2), 0LL, 540167491LL);
    v7 = v8;
    if ( v8 )
    {
      memmove(v8, (const void *)(a2 + 76), *(unsigned __int16 *)(a2 + 72));
      v7[((unsigned __int64)(unsigned __int16)(v5 + 2) >> 1) - 1] = 0;
      goto LABEL_9;
    }
    return 0LL;
  }
  v5 *= 2;
  v6 = guard_dispatch_icall_no_overrides((unsigned __int16)(v5 + 2), 0LL, 540167491LL);
  v7 = (_WORD *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  CmpCopyCompressedName(v6, (unsigned __int16)(v5 + 2), a2 + 76, *(unsigned __int16 *)(a2 + 72));
  v7[((unsigned __int64)(unsigned __int16)(v5 + 2) >> 1) - 1] = 0;
LABEL_9:
  if ( a3 )
  {
    *a3 = v5 + 2;
  }
  return v7;
}
