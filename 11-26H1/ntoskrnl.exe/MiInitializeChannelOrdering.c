/*
 * XREFs of MiInitializeChannelOrdering
 * Callers:
 *     MiInitializeNuma
 * Callees:
 *     MiInitializeSystemChannelOrdering
 */

char __fastcall MiInitializeChannelOrdering(ULONG_PTR *a1, unsigned int a2)
{
  ULONG_PTR v2; // r9
  __int64 v3; // r8
  __int16 v4; // ax
  __int64 v5; // rcx

  if ( qword_140E2DAA8 )
  {
    v2 = a1[2];
    v3 = 56320LL * a2;
    if ( (unsigned __int8)byte_140E2DAD8 > 1u )
    {
      *(_DWORD *)(v3 + v2 + 14096) |= 1u;
    }
    if ( a1 == &MiSystemPartition )
    {
      LOBYTE(v4) = MiInitializeSystemChannelOrdering((__int64)a1, a2);
    }
    else
    {
      v5 = qword_140E38090;
      *(_WORD *)(v3 + v2 + 14149) = *(_WORD *)(v3 + qword_140E38090 + 14149);
      *(_WORD *)(v3 + v2 + 14145) = *(_WORD *)(v3 + v5 + 14145);
      v4 = *(_WORD *)(v3 + v5 + 14147);
      *(_WORD *)(v3 + v2 + 14147) = v4;
    }
  }
  return v4;
}
