/*
 * XREFs of MiPrefetchRestOfCluster
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 */

void __fastcall MiPrefetchRestOfCluster(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // r10
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  char EffectivePagePriorityThread; // al
  _DWORD *v9; // r11
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2[3];
  v10 = 0LL;
  if ( v2 < a2[2] )
  {
    v3 = 2 * v2;
    v4 = a2[1];
    v5 = (*(unsigned int *)(a1 + 184) + *(_QWORD *)(a1 + 232) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    v6 = *(_QWORD *)(v4 + 8 * v3);
    if ( v5 >= v6 )
    {
      v7 = *(_QWORD *)(v4 + 8 * v3 + 8);
      if ( v5 < v6 + v7 )
      {
        *(_QWORD *)&v10 = v5;
        *((_QWORD *)&v10 + 1) = v7 + v6 - v5;
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
        MiPrefetchVirtualMemory(
          1uLL,
          (__int64)&v10,
          v9,
          EffectivePagePriorityThread & 7 | (8 * (EffectivePagePriorityThread & 7 | 0x8000)));
      }
    }
  }
}
