/*
 * XREFs of MiPrefetchRestOfCluster
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 */

void __fastcall MiPrefetchRestOfCluster(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  char EffectivePagePriorityThread; // al
  _DWORD *v10; // r11
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2[3];
  v11 = 0LL;
  if ( v3 < a2[2] )
  {
    v4 = 2 * v3;
    v5 = a2[1];
    v6 = (*(unsigned int *)(a1 + 184) + *(_QWORD *)(a1 + 232) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    v7 = *(_QWORD *)(v5 + 8 * v4);
    if ( v6 >= v7 )
    {
      v8 = *(_QWORD *)(v5 + 8 * v4 + 8);
      if ( v6 < v7 + v8 )
      {
        *(_QWORD *)&v11 = v6;
        *((_QWORD *)&v11 + 1) = v8 + v7 - v6;
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
        MiPrefetchVirtualMemory(
          1uLL,
          (__int64)&v11,
          v10,
          EffectivePagePriorityThread & 7 | (8 * (EffectivePagePriorityThread & 7 | 0x8000)));
      }
    }
  }
}
