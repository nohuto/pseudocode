/*
 * XREFs of MiRevertValidPte
 * Callers:
 *     MiProtectValidPte
 *     MiSectionProtectValidPte
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetLeafVa
 *     MiGetPagePrivilege
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockPageAndSetDirty
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiRewritePteWithLockBit
 *     MiRotatedToFrameBuffer
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiRevertValidPte(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  unsigned int v5; // r12d
  __int64 v8; // rbp
  __int64 v9; // r14
  unsigned int v10; // ecx
  ULONG_PTR v11; // rsi
  unsigned int v12; // ebp
  unsigned __int64 ValidPte; // rax
  __int64 v14; // rbx
  int v15; // r14d
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  ULONG_PTR v19; // rsi
  char v20; // r12
  __int64 v21; // rbx
  __int64 v22; // rdx
  _KPROCESS *v23; // rax
  __int64 v24; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // r14
  unsigned __int64 LeafVa; // rax
  __int64 v31; // r8
  unsigned int v32; // [rsp+20h] [rbp-78h]
  unsigned __int64 v33; // [rsp+28h] [rbp-70h] BYREF
  BOOL v34; // [rsp+30h] [rbp-68h]
  int v35; // [rsp+34h] [rbp-64h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-60h] BYREF
  __int64 v37; // [rsp+40h] [rbp-58h]
  unsigned int v38; // [rsp+48h] [rbp-50h]
  unsigned __int64 v39; // [rsp+50h] [rbp-48h]
  __int64 v40; // [rsp+58h] [rbp-40h]
  unsigned __int64 v43; // [rsp+B8h] [rbp+20h]

  v43 = a4;
  v5 = *(_DWORD *)(a1 + 48);
  v35 = 0;
  v38 = v5;
  v34 = (v5 & 0x180000) == 1572864;
  if ( (v5 & 0x80000) != 0 && (v5 & 0x200000) != 0 )
  {
    v27 = (v5 >> 17) & 3;
    v28 = MiVadPageIndices[v27];
    v32 = v28;
    if ( v28 <= 1 )
    {
      v35 = 1 - v28 + 1;
    }
    v31 = 16LL;
    v37 = MiVadPageSizes[v27];
    v8 = v37;
    if ( v37 == 16 )
    {
      v8 = 1LL;
    }
    else
    {
      v31 = 1LL;
    }
    v39 = v31;
  }
  else
  {
    v32 = 3;
    v8 = 1LL;
    v37 = 1LL;
    v39 = 1LL;
  }
  v9 = *(_QWORD *)a2;
  v40 = *(_QWORD *)a2;
  v10 = a3 & 0x18;
  if ( (v40 & 0x18) == 8 )
  {
    if ( v10 != 24 )
    {
      a3 |= 0x18u;
    }
  }
  else if ( (v9 & 0x10) != 0 )
  {
    if ( v10 != 8 )
    {
      a3 = a3 & 0xFFFFFFE7 | 8;
    }
  }
  else if ( (a3 & 0x18) != 0 )
  {
    a3 &= 0xFFFFFFE7;
  }
  if ( a4 > qword_140E2DB60 || ((*(_QWORD *)(48 * a4 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    v11 = 0LL;
LABEL_32:
    BugCheckParameter2 = v11;
    goto LABEL_11;
  }
  v11 = 48 * a4 - 0x220000000000LL;
  BugCheckParameter2 = v11;
  if ( (MiFlags & 0x80000) != 0 && (a3 & 2) != 0 )
  {
    if ( v8 )
    {
      v29 = v8;
      do
      {
        LODWORD(BugCheckParameter2) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&BugCheckParameter2);
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
        if ( !(unsigned int)MiGetPagePrivilege(v11, 1, 0LL) )
        {
          MiMarkPfnVerified(v11, 7);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v11 += 48LL;
        --v29;
      }
      while ( v29 );
      a4 = v43;
      LOBYTE(v9) = v40;
    }
    v11 += -48 * v8;
    goto LABEL_32;
  }
LABEL_11:
  v12 = a3 | 0x4000000;
  if ( v32 > 1 )
  {
    v12 = a3;
  }
  ValidPte = MiMakeValidPte(a2, a4, v12);
  v33 = ValidPte;
  v14 = ValidPte;
  if ( v11 )
  {
    if ( (MiFlags & 0x4000000) != 0 && (v9 & 0x42) == 0x40 )
    {
      v22 = v33;
      if ( (unsigned __int64)&v33 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)&v33 <= 0xFFFFF6FB7DBED7F8uLL
        && (v33 & 1) != 0
        && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
      {
        v23 = MiPteHasShadow();
        if ( v23 )
        {
          KernelWaitTime = v23[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v26 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v33 >> 3) & 0x1FF));
            if ( (v26 & 0x20) != 0 )
            {
              v24 |= 0x20uLL;
            }
            v22 = v24 | 0x42;
            if ( (v26 & 0x42) == 0 )
            {
              v22 = v24;
            }
          }
        }
      }
      MiWriteValidPteNewProtection((unsigned __int64)&v33, v22 | 0x40);
      v14 = v33;
    }
  }
  else if ( (v12 & 4) != 0 )
  {
    v14 = ValidPte | 0x42;
  }
  v15 = 0;
  v16 = 0LL;
  v17 = v43;
  do
  {
    if ( v34 && (*(_QWORD *)(a2 + 8 * v16) & 0x42) != 0 )
    {
      LeafVa = MiGetLeafVa(a2 + 8 * v16);
      MiCaptureWriteWatchDirtyBit((__int64)KeGetCurrentThread()->ApcState.Process, LeafVa, (struct _LIST_ENTRY *)a1);
      v34 = 0;
    }
    v14 = v14 & 0xFFF0000000000FFFuLL | ((v17 & 0xFFFFFFFFFFLL) << 12);
    if ( !v15 )
    {
      if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0
        || (v18 = *(_QWORD *)(a2 + 8 * v16), (v18 & 0x40) != 0 && (v14 & 0x40) == 0)
        || (v18 & 2) != 0 && (v14 & 2) == 0
        || v14 < 0 && v18 >= 0 )
      {
        v15 = 1;
      }
    }
    ++v17;
    if ( v32 <= 1 )
    {
      MiRewritePteWithLockBit(
        (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
        0,
        a2 + 8 * v16,
        v14);
    }
    else
    {
      MiWriteValidPteNewProtection(a2 + 8 * v16, v14);
    }
    ++v16;
  }
  while ( v16 < v39 );
  v19 = BugCheckParameter2;
  v20 = v38;
  if ( v15 )
  {
    if ( !v35 )
    {
      v21 = v37;
      MiInsertTbFlushEntry(a5, (__int64)(a2 << 25) >> 16, v37, 0);
      goto LABEL_29;
    }
    MiInsertLargeTbFlushEntry(a5, v35, a2);
  }
  v21 = v37;
LABEL_29:
  if ( v21 == 1 && (v40 & 0x42) != 0 && v19 && ((v20 & 0x1C) != 0x10 || MiRotatedToFrameBuffer(a2)) )
  {
    MiLockPageAndSetDirty(v19, 1);
  }
}
