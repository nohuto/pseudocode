/*
 * XREFs of MiReturnVadBitmapCommit
 * Callers:
 *     MiReturnPageTablePageCommitment
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiBitmapRangeZeroEx
 *     MmGetMinWsPagePriority
 *     RtlAreBitsClearEx
 */

void __fastcall MiReturnVadBitmapCommit(__int64 a1)
{
  int v2; // r13d
  signed __int64 v3; // rsi
  signed __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // r15
  unsigned __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 *v10; // r9
  int v11; // eax
  unsigned __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r8
  signed __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_DWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 128) += v4 - v3 + 1;
  }
  v5 = *(_QWORD *)(a1 + 136);
  v15 = v3;
  v6 = 16LL * (unsigned int)(2 - v2);
  v7 = v3;
  v8 = v6 + v5 + 616;
  if ( v3 <= v4 )
  {
    while ( 1 )
    {
      if ( !*(_DWORD *)(a1 + 56) )
      {
        goto LABEL_11;
      }
      if ( v7 == v3 )
      {
        v11 = MiBitmapRangeZeroEx(v8, v7, &v15);
        v3 = v15;
        if ( v11 )
        {
          v7 = v15 - 1;
          goto LABEL_7;
        }
      }
      if ( _bittest64(*(const signed __int64 **)(v6 + v5 + 624), v7) )
      {
        break;
      }
LABEL_7:
      ++v7;
      v8 = v5 + 616 + v6;
      if ( (__int64)v7 > v4 )
      {
        goto LABEL_8;
      }
    }
    ++*(_QWORD *)(a1 + 128);
LABEL_11:
    *(_BYTE *)((v7 >> 3) + *(_QWORD *)(v6 + v5 + 624)) &= ~(1 << (v7 & 7));
    if ( (unsigned int)MmGetMinWsPagePriority() || v7 != v4 && (v7 & 7) != 7 && !*(_DWORD *)(a1 + 56) )
    {
      goto LABEL_7;
    }
    v12 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( !RtlAreBitsClearEx(v10, v7 & 0xFFFFFFFFFFFFFFF8uLL, 8uLL)
      || (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0
      && v12 == (*(_QWORD *)(a1 + 80) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      goto LABEL_7;
    }
    if ( v2 )
    {
      ++*(_QWORD *)(a1 + 120);
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 104);
      if ( v13 == -1 )
      {
        goto LABEL_28;
      }
      v14 = *(_QWORD *)(a1 + 112);
      if ( v13 + 8 * v14 != v12 )
      {
        HalSystemVectorDispatchEntry(
          &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
          v13 << 21,
          v14,
          2LL);
        *(_QWORD *)(a1 + 120) += *(_QWORD *)(a1 + 112);
LABEL_28:
        *(_QWORD *)(a1 + 112) = 1LL;
        *(_QWORD *)(a1 + 104) = v12;
        goto LABEL_7;
      }
      *(_QWORD *)(a1 + 112) = v14 + 1;
    }
    goto LABEL_7;
  }
LABEL_8:
  v9 = *(_QWORD *)(a1 + 112);
  if ( v9 )
  {
    HalSystemVectorDispatchEntry(
      &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
      *(_QWORD *)(a1 + 104) << 21,
      v9,
      2LL);
    *(_QWORD *)(a1 + 120) += *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 104) = -1LL;
    *(_QWORD *)(a1 + 112) = 0LL;
  }
}
