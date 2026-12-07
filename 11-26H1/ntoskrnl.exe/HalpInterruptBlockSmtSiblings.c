/*
 * XREFs of HalpInterruptBlockSmtSiblings
 * Callers:
 *     HalpInterruptParseMadt
 * Callees:
 *     memmove
 */

void HalpInterruptBlockSmtSiblings()
{
  int v0; // ebx
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v2; // r13d
  ULONG_PTR v3; // r12
  int v4; // ebp
  int v5; // r14d
  int v6; // r15d
  unsigned int v7; // esi
  unsigned int v8; // edi
  _DWORD *v9; // rcx
  __int128 v10; // xmm6
  __int128 v11; // xmm7
  __int128 v12; // xmm8
  __int128 v13; // xmm9
  unsigned __int64 v14; // rax

  v0 = HalpInterruptProcessorCount;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (_DWORD)HalpInterruptProcessorCount )
  {
    v2 = HalpInterruptProcessorCount - 1;
    v3 = HalpInterruptProcessorState;
    v4 = -CurrentPrcb->LogicalProcessorsPerCore;
    v5 = 0;
    v6 = -1;
    v7 = 0;
    v8 = HalpInterruptProcessorCount;
    do
    {
      v9 = (_DWORD *)(v3 + ((unsigned __int64)v7 << 6));
      if ( (v9[2] & v4) == v6 )
      {
        *((_BYTE *)v9 + 56) = 1;
        v9[15] = v5;
        if ( v7 != v2 )
        {
          v10 = *(_OWORD *)v9;
          v11 = *((_OWORD *)v9 + 1);
          v12 = *((_OWORD *)v9 + 2);
          v13 = *((_OWORD *)v9 + 3);
          memmove(v9, (const void *)(v3 + ((unsigned __int64)(v7 + 1) << 6)), (unsigned __int64)(v0 - v7 - 1) << 6);
          v14 = (unsigned __int64)v2 << 6;
          *(_OWORD *)(v3 + v14) = v10;
          *(_OWORD *)(v3 + v14 + 16) = v11;
          *(_OWORD *)(v3 + v14 + 32) = v12;
          *(_OWORD *)(v3 + v14 + 48) = v13;
        }
        --v8;
      }
      else
      {
        v5 = v9[2];
        v6 = v5 & v4;
        ++v7;
      }
    }
    while ( v7 < v8 );
    if ( v8 != v0 )
    {
      HalpInterruptHyperThreading = 0;
      HalpInterruptBlockedProcessors = v0 - v8;
      HalpInterruptFirstBlockedProcessorIndex = v8;
    }
  }
}
