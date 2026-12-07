/*
 * XREFs of MiGetPageChainSmallPageProcess
 * Callers:
 *     MiGetPageChain
 * Callees:
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiFlushSingleTbEntry
 *     MiMakeLinkedListPte
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToNode
 *     MiPerformFinalZeroing
 *     MiZeroPhysicalPage
 *     MxGetPhase0Mapping
 */

__int64 __fastcall MiGetPageChainSmallPageProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // edx
  __int64 v6; // rbp
  unsigned __int64 v8; // r14
  int v9; // ecx
  int v10; // edi
  int v11; // r15d
  int v12; // r13d
  unsigned int v13; // edi
  int v14; // esi
  unsigned int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rsi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  signed __int64 v20; // rdx
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  unsigned int v23; // ecx
  signed __int64 v24; // rdx
  signed __int64 v25; // rax
  signed __int64 v26; // rcx
  __int64 result; // rax
  bool v28; // zf
  char v29; // dl
  __int64 v30; // rcx
  char v31; // r15
  __int64 v32; // rcx
  char v33; // al
  unsigned __int64 Phase0Mapping; // rsi
  unsigned __int64 *v35; // rdi
  signed __int32 v36[8]; // [rsp+0h] [rbp-78h] BYREF
  int v37; // [rsp+20h] [rbp-58h]
  unsigned __int8 v38; // [rsp+80h] [rbp+8h] BYREF
  __int64 v39; // [rsp+88h] [rbp+10h]
  unsigned int v40; // [rsp+90h] [rbp+18h]
  unsigned int v41; // [rsp+98h] [rbp+20h]

  v39 = a2;
  v4 = a2;
  v5 = *(_DWORD *)(a1 + 32);
  v6 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
  v8 = 48 * a3 - 0x220000000000LL;
  v9 = (*(_DWORD *)(v8 + 32) >> 22) & 3;
  if ( v9 != (_DWORD)v6 && ((unsigned __int8)((1 << v9) | (1 << v6)) & (unsigned __int8)byte_140E2DB58) != 0 )
  {
    *(_QWORD *)(v8 + 16) = MiMakeLinkedListPte(*(_QWORD *)v4);
    v30 = *(_QWORD *)(v4 + 24);
    *(_QWORD *)v4 = a3;
    *(_QWORD *)(v4 + 24) = v30 + 1;
    if ( v30 == 15 )
    {
      *(_DWORD *)(v4 + 8) = v6;
      MiPerformFinalZeroing(v4, v29 & 1);
    }
    goto LABEL_21;
  }
  v10 = 0;
  v11 = v5 & 1;
  v12 = 2 * v11;
  if ( (v5 & 0x20) != 0 && (*(_QWORD *)(v8 + 16) & 0x3E0LL) != 0 )
  {
    v41 = (*(_DWORD *)(v8 + 32) >> 22) & 3;
    v13 = v41;
    v14 = v12 != 0 ? 0x10 : 0;
    v37 = v14;
    v15 = *(_DWORD *)(qword_140E2DA78
                    + 384LL * (unsigned int)MiPageToNode(48 * a3 / 48)
                    + 4 * (v6 + 4LL * ((*(_DWORD *)(v8 + 32) >> 22) & 3))
                    + 120);
    v40 = v15;
    if ( v15 != v13 )
    {
      MiChangePageAttribute(v8, v15, v14);
    }
    v38 = 17;
    if ( KeGetCurrentPrcb()->MmInternal )
    {
      v16 = MiMapPageInHyperSpaceWorker(a3, &v38, 0x80000000LL);
      KeZeroPages((__m128i *)v16, 0x1000uLL);
      v17 = v38;
      v18 = (_QWORD *)((((v16 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v19 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v18++ = 0LL;
        --v19;
      }
      while ( v19 );
      if ( (_BYTE)v17 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v17);
        }
        __writecr8(v17);
      }
    }
    else
    {
      Phase0Mapping = MxGetPhase0Mapping();
      v35 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      *v35 = MiMakeValidPte((unsigned __int64)v35, a3, -1610612732);
      KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
      *v35 = 0LL;
      MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
    }
    if ( v40 != v41 && v40 != (_DWORD)v6 )
    {
      MiChangePageAttribute(v8, v41, v37);
    }
    *(_QWORD *)(v8 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    v20 = *(_QWORD *)(v8 + 24);
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v20 & 0xC7FFFFFFFFFFFFFFuLL, v20);
    if ( v20 != v21 )
    {
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v21 & 0xC7FFFFFFFFFFFFFFuLL, v21);
      }
      while ( v22 != v21 );
    }
    v4 = v39;
    v10 = 1;
  }
  v23 = *(_DWORD *)(v8 + 32);
  if ( ((v23 >> 22) & 3) == (_DWORD)v6 )
  {
    goto LABEL_18;
  }
  if ( (v23 & 0xC00000) != 0x400000 )
  {
    v31 = 16 * v11;
    if ( (v23 & 0xC00000) == 0xC00000 )
    {
LABEL_37:
      MiChangePageAttribute(v8, v6, v31);
LABEL_18:
      if ( !v10 )
      {
        v24 = *(_QWORD *)(v8 + 24);
        v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v24 & 0xC7FFFFFFFFFFFFFFuLL, v24);
        if ( v24 != v25 )
        {
          do
          {
            v26 = v25;
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v25 & 0xC7FFFFFFFFFFFFFFuLL, v25);
          }
          while ( v26 != v25 );
        }
      }
      goto LABEL_21;
    }
    v32 = *(_QWORD *)(v8 + 24) >> 59;
    v33 = v32 & 7;
    if ( (v32 & 7) != 0 )
    {
      _InterlockedOr(v36, 0);
      if ( (((_BYTE)KiTbFlushTimeStamp - v33) & 7u) > 2
        || (v32 & 1) == 0 && (((_BYTE)KiTbFlushTimeStamp - v33) & 6) != 0 )
      {
        v31 |= 4u;
        goto LABEL_37;
      }
    }
  }
  if ( (*(_QWORD *)(v8 + 16) & 0x3E0LL) != 0 )
  {
    MiZeroPhysicalPage(0LL, a3, v12, v6);
  }
  *(_QWORD *)(v8 + 16) = MiMakeLinkedListPte(*(_QWORD *)(v4 + 32));
  ++*(_QWORD *)(v4 + 56);
  *(_QWORD *)(v4 + 32) = a3;
LABEL_21:
  result = *(_QWORD *)(a1 + 88);
  *(_QWORD *)v8 = result;
  ++*(_QWORD *)(a1 + 104);
  v28 = *(_QWORD *)(a1 + 96) == 0LL;
  *(_QWORD *)(a1 + 88) = v8;
  if ( v28 )
  {
    *(_QWORD *)(a1 + 96) = v8;
  }
  return result;
}
