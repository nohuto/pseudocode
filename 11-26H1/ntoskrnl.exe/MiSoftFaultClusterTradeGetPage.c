/*
 * XREFs of MiSoftFaultClusterTradeGetPage
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePageContentsZero
 *     MiConvertLargeActivePageToChain
 *     MiFindContiguousPagesEx
 *     MiGetLargePage
 *     MiProtectionToCacheAttribute
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 */

__int64 __fastcall MiSoftFaultClusterTradeGetPage(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r14
  unsigned __int64 v4; // rbp
  int v5; // eax
  int v6; // edx
  unsigned int v7; // ebx
  int v8; // r15d
  unsigned __int8 CurrentIrql; // si
  __int64 LargePage; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v14; // ebp
  __int64 v15; // rdx
  ULONG_PTR v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rdx
  int v19; // r8d
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v21; // [rsp+A0h] [rbp+8h] BYREF

  v2 = *a1;
  v21 = 0LL;
  if ( *((_BYTE *)a1 + 40) == 1 )
  {
    v4 = *(_QWORD *)v2 & 0xFFFFFFFFFFFF0000uLL;
    v5 = MiProtectionToCacheAttribute((a2 >> 5) & 0x1F);
    v7 = *((_DWORD *)a1 + 20);
    v8 = v5;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
    }
    LargePage = MiGetLargePage((ULONG_PTR *)a1[7], v4, 2u, v7, v8, 18, *(_QWORD *)(v2 + 96), 0LL);
    v12 = LargePage;
    if ( LargePage )
    {
      MiConvertLargeActivePageToChain(LargePage);
      v14 = 16;
      v15 = (unsigned __int128)((v12 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
      v16 = (v12 + 0x220000000000LL) / 48;
      v21 = v16;
      do
      {
        if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
        {
          MiArePageContentsZero(v16, 1LL);
          v16 = v21;
        }
        if ( (v16 & 0xF) == a1[6] )
        {
          a1[8] = v16;
          a1[9] = v12;
        }
        else
        {
          MiReleaseFreshPageAtDpc(v12);
          v16 = v21;
        }
        ++v16;
        v12 += 48LL;
        v21 = v16;
        --v14;
      }
      while ( v14 );
      if ( KiIrqlFlags )
      {
        LOBYTE(v15) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
      }
      __writecr8(CurrentIrql);
      return 0LL;
    }
    else
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(CurrentIrql);
      MiReleaseNonPagedResources(a1[7], 1uLL);
      return 3221225495LL;
    }
  }
  else
  {
    v17 = a1[8];
    v18 = a1[2];
    v19 = 1082130432;
    CurrentThread = KeGetCurrentThread();
    a1[9] = 48 * v17 - 0x220000000000LL;
    if ( CurrentThread == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
    {
      v19 = 1082130440;
    }
    return MiFindContiguousPagesEx(
             a1[7],
             v17,
             v17,
             0LL,
             0,
             1uLL,
             (*(_DWORD *)(v18 + 32) >> 22) & 3,
             *((_DWORD *)a1 + 20),
             255,
             (!(*(_DWORD *)(v2 + 80) & 0x100) << 17) | (unsigned int)v19,
             0,
             0LL,
             0LL,
             (__int64 *)&v21);
  }
}
