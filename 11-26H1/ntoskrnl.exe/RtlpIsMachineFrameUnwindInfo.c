/*
 * XREFs of RtlpIsMachineFrameUnwindInfo
 * Callers:
 *     RtlIsMachineFrameUnwind
 * Callees:
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     RtlpUnwindOpSlots
 */

char __fastcall RtlpIsMachineFrameUnwindInfo(__int64 a1)
{
  __int64 v2; // rbx
  char v4; // si
  int v5; // ebx
  char *v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rbp

  if ( (*(_BYTE *)a1 & 7u) >= 3 )
  {
    v4 = *(_BYTE *)(a1 + 3);
    v5 = 0;
    v6 = (char *)RtlpSkipEpilogDescriptorsV3((const struct UNWIND_INFO_V3 *)a1);
    v7 = v4 & 0x1F;
    if ( v7 )
    {
      while ( 1 )
      {
        v8 = (unsigned int)RtlpWodSize(*v6);
        if ( RtlpDecodeWodOpcode(*v6) == 3 && (v6[1] & 0x60) == 0 )
        {
          break;
        }
        v6 += v8;
        if ( ++v5 >= v7 )
        {
          return 0;
        }
      }
      return 1;
    }
    return 0;
  }
  v2 = 0LL;
  if ( !*(_BYTE *)(a1 + 2) )
  {
    return 0;
  }
  while ( (*(_BYTE *)(a1 + 2 * v2 + 5) & 0xF) != 0xA )
  {
    v2 = (unsigned int)RtlpUnwindOpSlots(*(_WORD *)(a1 + 2 * v2 + 4)) + (unsigned int)v2;
    if ( (unsigned int)v2 >= *(unsigned __int8 *)(a1 + 2) )
    {
      return 0;
    }
  }
  return 1;
}
