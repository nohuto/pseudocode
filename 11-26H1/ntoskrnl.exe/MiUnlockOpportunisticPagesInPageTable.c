/*
 * XREFs of MiUnlockOpportunisticPagesInPageTable
 * Callers:
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiSwitchToTransition
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiInsertTbFlushEntry
 *     MiInvokeIoReleasePages
 *     MiLockIoPfnTree
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReadPteShadow
 *     MiUnlockIoPfnTree
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiUnlockOpportunisticPagesInPageTable(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  char v5; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r12
  bool v10; // al
  int v11; // eax
  int v12; // eax
  BOOL v13; // ecx
  _QWORD *v14; // r14
  __int64 v15; // r9
  __int64 v16; // r13
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r10
  _QWORD *v20; // rdx
  unsigned __int16 v22; // cx
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v30; // [rsp+38h] [rbp-C8h]
  int v31; // [rsp+3Ch] [rbp-C4h]
  unsigned int v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+44h] [rbp-BCh]
  bool v34; // [rsp+48h] [rbp-B8h]
  __int16 v35; // [rsp+49h] [rbp-B7h]
  int v36; // [rsp+4Ch] [rbp-B4h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]

  v5 = a2;
  memset_0(&v29, 0, 0xC8uLL);
  v8 = 0LL;
  v9 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v31 = 20;
  v10 = (*(_DWORD *)(a1 + 184) & 0x40) != 0;
  v32 = 24;
  v34 = v10;
  v11 = *(_DWORD *)(a1 + 184);
  v33 = 1;
  v29 = a1;
  if ( (v11 & 0xF) != 0 || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v12 = v32;
    v13 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
  }
  else
  {
    v13 = 0;
    v12 = v32 | 9;
  }
  v30 = v13;
  v32 = v12 & 0xFFFFFFDB;
  v35 = 0;
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  if ( a4 > (a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
  {
    a4 = a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  MiLockIoPfnTree(5);
  if ( a3 <= a4 )
  {
    v14 = 0LL;
    v15 = 0xFFFFFFFFFFLL;
    v16 = -1LL;
    while ( 1 )
    {
      PteShadow = *(_QWORD *)a3;
      if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(a3, *(_QWORD *)a3);
      }
      v18 = PteShadow >> 12;
      v19 = v15 & v18;
      if ( (v15 & v18) <= qword_140E2DB60 && ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        break;
      }
      v20 = (_QWORD *)qword_140E36200[0];
      if ( !qword_140E36200[0] )
      {
        goto LABEL_11;
      }
      v23 = v18 & 0xFFFFFFFE00LL;
      if ( v16 != -1 && v16 == v23 )
      {
        goto LABEL_11;
      }
      if ( !v14 || v14[3] != v23 )
      {
        do
        {
          v26 = v20[3];
          if ( v19 < v26 )
          {
            v20 = (_QWORD *)*v20;
          }
          else
          {
            if ( v19 < v26 + 512 )
            {
              break;
            }
            v20 = (_QWORD *)v20[1];
          }
        }
        while ( v20 );
        if ( !v20 )
        {
          v16 = v18 & 0xFFFFFFFE00LL;
          goto LABEL_11;
        }
        v14 = v20;
      }
      if ( *((_WORD *)v14 + (((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1) & v18 & 0xFFFFFFFFFFLL)
                          - v14[3]
                          + 88) )
      {
        goto LABEL_28;
      }
LABEL_11:
      a3 += 8LL;
      v15 = 0xFFFFFFFFFFLL;
      if ( a3 > a4 )
      {
        goto LABEL_12;
      }
    }
    if ( (*(_QWORD *)(48 * v19 - 0x220000000000LL + 40) & 0x10000000000LL) != 0
      || (v22 = 1, (*(_QWORD *)(48 * v19 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL) )
    {
      v22 = 2;
    }
    if ( (unsigned __int16)*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL) <= v22 )
    {
      goto LABEL_11;
    }
LABEL_28:
    v24 = a3;
    if ( v8 )
    {
      v24 = v8;
    }
    v8 = v24;
    if ( a2 == 17 )
    {
LABEL_12:
      v5 = a2;
      goto LABEL_13;
    }
    MiInsertTbFlushEntry((__int64)&v29, v19 << 12, 1LL, 0);
    if ( v36 == v31 )
    {
      MiUnlockIoPfnTree(0x11u, 5);
      MiUnlockPageTableInternal(a1, v9);
      LOBYTE(v25) = a2;
      MiUnlockWorkingSetShared(a1, v25);
      MiInvokeIoReleasePages((__int64)&v29);
      MiLockWorkingSetShared((_KPROCESS *)a1);
      MiLockPageTableInternal(a1, v9, 0);
      MiLockIoPfnTree(5);
    }
    goto LABEL_11;
  }
LABEL_13:
  MiUnlockIoPfnTree(0x11u, 5);
  if ( v36 )
  {
    MiUnlockPageTableInternal(a1, v9);
    LOBYTE(v27) = v5;
    MiUnlockWorkingSetShared(a1, v27);
    MiInvokeIoReleasePages((__int64)&v29);
    MiLockWorkingSetShared((_KPROCESS *)a1);
    MiLockPageTableInternal(a1, v9, 0);
  }
  return v8;
}
