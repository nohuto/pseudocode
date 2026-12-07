/*
 * XREFs of NtfsQuerySupportedFeatures
 * Callers:
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     NtfsQueryOffloadSupport
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  unsigned __int64 v6; // rcx
  ULONG64 v7; // rax
  bool v8; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7760);
  if ( a4 || v4 != 3 )
  {
    v6 = 0x218711A00uLL / (unsigned int)dword_1400995B0;
    v7 = SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 7768);
    if ( v7 >= v6 )
    {
      v4 = 3;
    }
    v8 = v7 >= v6;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7768), SharedUserData.TickCountQuad);
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
LABEL_9:
      _InterlockedExchange((volatile __int32 *)(a1 + 7760), v4);
      return v4 & 1;
    }
    if ( v8 )
    {
      goto LABEL_9;
    }
  }
  return v4 & 1;
}
