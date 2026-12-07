/*
 * XREFs of MiPrepareDecayNodeForReuse
 * Callers:
 *     MiCreateDecayPfn
 * Callees:
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiPrepareDecayNodeForReuse(__int64 a1)
{
  ULONG_PTR v1; // r9
  __int64 v2; // rax
  __int64 v3; // rax
  signed __int64 v4; // rdx
  signed __int64 i; // rax

  v1 = 48 * a1 - 0x220000000000LL;
  v2 = (a1 & 0xFFFFFFFFFFLL) << 12;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & (v2 | 0x880)) != 0 )
    {
      v3 = v2 | 0x890;
    }
    else
    {
      v3 = qword_140E2DB00 | v2 | 0x880;
    }
  }
  else
  {
    v3 = v2 | 0x880;
  }
  *(_QWORD *)(v1 + 16) = v3;
  v4 = *(_QWORD *)(v1 + 40);
  for ( i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v1 + 40),
              a1 ^ (v4 ^ a1) & 0xFFFFFF0000000000uLL,
              v4);
        v4 != i;
        i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v1 + 40),
              a1 ^ (i ^ a1) & 0xFFFFFF0000000000uLL,
              i) )
  {
    v4 = i;
  }
  return MiUnlinkPageFromListEx(v1, 0);
}
