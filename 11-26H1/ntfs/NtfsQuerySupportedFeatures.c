/*
 * XREFs of NtfsQuerySupportedFeatures @ 0x140254D40
 * Callers:
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsQueryOffloadSupport @ 0x1400D82B8 (NtfsQueryOffloadSupport.c)
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  bool v9; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7760);
  if ( a4 || v4 != 3 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = 0x218711A00uLL / (unsigned int)dword_1400995B0;
    v8 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 7768);
    if ( v8 >= v7 )
      v4 = 3;
    v9 = v8 >= v7;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7768), v6);
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
LABEL_9:
      _InterlockedExchange((volatile __int32 *)(a1 + 7760), v4);
      return v4 & 1;
    }
    if ( v9 )
      goto LABEL_9;
  }
  return v4 & 1;
}
