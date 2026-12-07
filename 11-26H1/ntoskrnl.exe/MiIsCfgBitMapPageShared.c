/*
 * XREFs of MiIsCfgBitMapPageShared
 * Callers:
 *     MiMarkSharedImageCfgBits
 * Callees:
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiIsCfgBitMapPageShared(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  struct _LIST_ENTRY **p_Blink; // rbp
  char v6; // r14
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 ProtoPteAddress; // rax
  __int64 v14; // rbx
  bool v15; // zf
  int v16; // eax
  unsigned __int64 PrototypePteDirect; // rax
  __int64 v18; // r8
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v6 = MiLockWorkingSetShared((__int64)p_Blink);
  if ( v4 != MiGetNextPageTable(v4, v4, v6, 0, &v19) )
  {
    v11 = 3;
    goto LABEL_6;
  }
  v8 = (v4 >> 9) & 0x7FFFFFFFF8LL;
  v9 = *(_QWORD *)v4;
  v10 = v8 - 0x98000000000LL;
  if ( !v9 )
  {
    v11 = 2;
    goto LABEL_4;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 8, &v19);
  v11 = 1;
  if ( (v9 & 1) != 0 )
  {
    v14 = (v9 >> 12) & 0xFFFFFFFFFFLL;
    v7 = 0xFFFFDE0000000000uLL;
    if ( *(__int64 *)(48 * v14 - 0x220000000000LL + 40) < 0 )
    {
      v15 = (*(_QWORD *)(48 * v14 - 0x220000000000LL + 8) | 0x8000000000000000uLL) == ProtoPteAddress;
      goto LABEL_10;
    }
LABEL_11:
    v11 = 0;
    goto LABEL_4;
  }
  if ( (v9 & 0x400) == 0 )
  {
    goto LABEL_11;
  }
  LOBYTE(v16) = MiIsPrototypePteVadLookup(v9);
  if ( !v16 )
  {
    PrototypePteDirect = MiGetPrototypePteDirect(v9);
    v15 = v18 == PrototypePteDirect;
LABEL_10:
    if ( v15 )
    {
      goto LABEL_4;
    }
    goto LABEL_11;
  }
LABEL_4:
  if ( v10 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v10);
  }
LABEL_6:
  LOBYTE(v7) = v6;
  MiUnlockWorkingSetShared(p_Blink, v7);
  return v11;
}
