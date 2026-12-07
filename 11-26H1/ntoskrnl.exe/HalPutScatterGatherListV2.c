/*
 * XREFs of HalPutScatterGatherListV2
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaFlushBuffer
 *     HalpDmaFreeMapRegisters
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaNextContiguousPiece
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalpDmaSyncMapBuffers
 *     IoFreeMdl
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV2(__int64 a1, unsigned __int64 a2, char a3)
{
  _DWORD *v3; // rbx
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rbp
  _QWORD *v9; // r13
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // r14d
  unsigned int v16; // ebx
  __int64 v17; // r14
  unsigned int ContiguousPiece; // eax
  unsigned int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 i; // rax
  unsigned int v23; // eax
  char v24; // r14
  int v25; // ecx
  unsigned __int64 v26; // r10
  __int64 v27; // rbx
  __int64 v28; // r13
  unsigned int ContiguousPieceV2; // eax
  int v30; // r9d
  __int64 v31; // r8
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // r11
  unsigned int v36; // ebp
  unsigned __int8 CurrentIrql; // r15
  char v38; // r14
  struct _MDL *v39; // rdi
  __int64 v40; // r9
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r10
  __int64 v45; // r8
  struct _MDL *Next; // rsi
  _QWORD *v47; // [rsp+40h] [rbp-58h]
  __int64 v48; // [rsp+48h] [rbp-50h]
  __int64 v49; // [rsp+50h] [rbp-48h]
  _DWORD *v50; // [rsp+58h] [rbp-40h]
  unsigned int v51; // [rsp+A8h] [rbp+10h]
  unsigned int v52; // [rsp+B8h] [rbp+20h]

  v3 = *(_DWORD **)(a2 + 8);
  v50 = v3;
  if ( !v3 )
  {
    ExFreePoolWithTag((PVOID)a2, 0);
    return;
  }
  if ( v3 != (_DWORD *)1 )
  {
    v6 = v3[10];
    if ( !v6 )
    {
LABEL_48:
      v34 = *(_QWORD *)(a1 + 160);
      if ( v34 )
      {
        v35 = *((_QWORD *)v3 + 3);
        if ( v35 )
        {
          v36 = v3[11];
          if ( KeGetCurrentIrql() < 2u )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
            }
            v38 = 1;
          }
          else
          {
            CurrentIrql = 0;
            v38 = 0;
          }
          if ( v36 )
          {
            HalpDmaFreeMapRegisters(a1, v35, v36);
          }
          HalpDmaProcessMapRegisterQueueV2(v34, *(_BYTE *)(a1 + 442));
          if ( v38 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
        }
      }
      v39 = (struct _MDL *)*((_QWORD *)v3 + 2);
      if ( v39 )
      {
        do
        {
          Next = v39->Next;
          if ( (v39->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v39->MappedSystemVa, v39);
          }
          IoFreeMdl(v39);
          v39 = Next;
        }
        while ( Next );
      }
      if ( (*v3 & 1) == 0 )
      {
        ExFreePoolWithTag(v3, 0);
      }
      return;
    }
    v7 = *((_QWORD *)v3 + 1);
    v8 = *((_QWORD *)v3 + 4);
    v9 = (_QWORD *)*((_QWORD *)v3 + 3);
    v10 = *(_DWORD *)(v7 + 32) + *(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 44) - v8;
    v47 = v9;
    while ( !v10 )
    {
LABEL_45:
      v7 = *(_QWORD *)v7;
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 32) + *(unsigned int *)(v7 + 44);
        v10 = *(_DWORD *)(v7 + 40);
        if ( v6 )
        {
          continue;
        }
      }
      v3 = v50;
      goto LABEL_48;
    }
    v11 = *(_QWORD *)v7;
    v12 = v6;
    v13 = v6;
    if ( v10 <= v6 )
    {
      v12 = v10;
    }
    if ( v11 )
    {
      v13 = v12;
    }
    v14 = v6 - v12;
    v15 = 0;
    if ( v11 )
    {
      v15 = v14;
    }
    v52 = v15;
    if ( a1 && !*(_BYTE *)(a1 + 441) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432));
    }
    if ( v9 )
    {
      if ( a1 && *(_BYTE *)(a1 + 442) )
      {
        v9[7] = v9;
        if ( !a3 )
        {
          v16 = v13;
          v17 = v8;
          while ( 1 )
          {
            ContiguousPiece = HalpDmaNextContiguousPiece(a1, v7, (__int64)v9, v17, 0, v16);
            v19 = ContiguousPiece;
            v49 = v17 & 0xFFF;
            v51 = ContiguousPiece;
            v48 = ContiguousPiece;
            if ( *(_QWORD *)(a1 + 144) < ContiguousPiece
                                       + ((unsigned __int64)v49 | (*(_QWORD *)(v7
                                                                             + 8LL
                                                                             * (unsigned int)((unsigned __int64)(v17 - *(_QWORD *)(v7 + 32)) >> 12)
                                                                             + 48) << 12))
                                       - 1 )
            {
              break;
            }
            if ( *(_BYTE *)(a1 + 445) )
            {
              v20 = ContiguousPiece;
            }
            else
            {
              v43 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
              if ( (v43 & v45) != 0 || (v44 & v43) != 0 )
              {
                break;
              }
              HalpDmaFlushBuffer(v43, v7, v17, v19, 0, 0);
              v19 = v51;
              v20 = v48;
            }
LABEL_25:
            v17 += v20;
            v16 -= v19;
            if ( !v16 )
            {
              v9[7] = v9;
              goto LABEL_30;
            }
          }
          HalpDmaSyncMapBuffers(a1, v7, v17, (_QWORD *)v9[7], v19, 0, 0, 0);
          v20 = v48;
          v21 = v9[7];
          for ( i = (unsigned __int64)(v48 + v49 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
          {
            v21 = *(_QWORD *)(v21 + 8);
          }
          v9[7] = v21;
          v19 = v48;
          goto LABEL_25;
        }
        goto LABEL_30;
      }
      v23 = HalpDmaNextContiguousPiece(a1, v7, 0LL, v8, a3, v13);
      if ( v23 != v13
        || *(_QWORD *)(a1 + 144) < (v8 & 0xFFF | (*(_QWORD *)(v7
                                                            + 8LL
                                                            * (unsigned int)((unsigned __int64)(v8 - *(_QWORD *)(v7 + 32)) >> 12)
                                                            + 48) << 12))
                                 + (unsigned __int64)v23
                                 - 1 )
      {
        if ( a3 )
        {
          goto LABEL_30;
        }
LABEL_29:
        HalpDmaSyncMapBuffers(a1, v7, v8, v9, v13, 0, 0, 0);
        goto LABEL_30;
      }
      if ( a3 || *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_30;
      }
      v11 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
      if ( (v11 & v42) != 0 || (v41 & v11) != 0 )
      {
        goto LABEL_29;
      }
    }
    else if ( a3 )
    {
      goto LABEL_30;
    }
    if ( !*(_BYTE *)(a1 + 445) )
    {
      HalpDmaFlushBuffer(v11, v7, v8, v13, 0, 0);
    }
LABEL_30:
    v24 = *(_BYTE *)(a1 + 442);
    v25 = *(_DWORD *)(a1 + 156);
    v26 = *(_QWORD *)(a1 + 144);
    v27 = (__int64)v47;
    v28 = v8 & 0xFFF | (*(_QWORD *)(v7 + 8LL * (unsigned int)((unsigned __int64)(v8 - *(_QWORD *)(v7 + 32)) >> 12) + 48) << 12);
    do
    {
      if ( v24 )
      {
        if ( v25 == 2 )
        {
          ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, v7, v27, v8, a3, v13);
        }
        else
        {
          ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, v7, v27, v8, a3, v13);
        }
        v25 = *(_DWORD *)(a1 + 156);
        v26 = *(_QWORD *)(a1 + 144);
      }
      else
      {
        ContiguousPieceV2 = v13;
      }
      v13 -= ContiguousPieceV2;
      if ( v25 == 2 )
      {
        v30 = 1;
      }
      else
      {
        v30 = HalpCoreDmaAlignment;
        if ( *(_BYTE *)(a1 + 445) )
        {
          v30 = 1;
        }
      }
      a2 = ContiguousPieceV2;
      v31 = ContiguousPieceV2 + v28;
      if ( v26 < v31 - 1
        || !a3 && !*(_BYTE *)(a1 + 445) && ((v40 = (unsigned int)(v30 - 1), (v40 & v28) != 0) || (v31 & v40) != 0) )
      {
        v32 = (ContiguousPieceV2 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12;
        if ( (_DWORD)v32 )
        {
          v33 = (__int64)v47;
          do
          {
            v33 = *(_QWORD *)(v33 + 8);
            LODWORD(v32) = v32 - 1;
          }
          while ( (_DWORD)v32 );
          v47 = (_QWORD *)v33;
          v27 = v33;
        }
        v25 = *(_DWORD *)(a1 + 156);
      }
      v8 += a2;
      v28 = v31;
    }
    while ( v13 );
    v6 = v52;
    v9 = v47;
    goto LABEL_45;
  }
}
