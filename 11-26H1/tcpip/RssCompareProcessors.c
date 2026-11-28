/*
 * XREFs of RssCompareProcessors @ 0x1402893B4
 * Callers:
 *     RssBuildHeap @ 0x140289330 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x140289504 (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r11d
  __int64 v7; // rax
  bool v8; // cf
  unsigned int v9; // eax

  v3 = (unsigned __int64)a1 << 6;
  v4 = a2;
  v5 = (unsigned __int64)a2 << 6;
  v6 = *((_DWORD *)qword_140231310 + *(unsigned __int16 *)((char *)RssProcessorBlocks + v3 + 4));
  v7 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v5 + 4);
  v8 = v6 < *((_DWORD *)qword_140231310 + v7);
  if ( v6 == *((_DWORD *)qword_140231310 + v7) )
  {
    v9 = *(_DWORD *)((char *)RssProcessorBlocks + v3);
    v8 = v9 < *(_DWORD *)((char *)RssProcessorBlocks + v5);
    if ( v9 == *(_DWORD *)((char *)RssProcessorBlocks + v5) )
      return *(_DWORD *)(a3 + 4LL * a1) < *(_DWORD *)(a3 + 4 * v4);
  }
  return v8;
}
