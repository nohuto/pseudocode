/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C0019BD0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C0121928 (TcpDestroyMdlChain.c)
 *     TcpBuildMdlChain @ 0x1C013178C (TcpBuildMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned int a6)
{
  _QWORD *v6; // r15
  __int64 v7; // rbx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // r13
  unsigned int v15; // r12d
  __int64 v16; // r14
  unsigned int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  char *v21; // rdx
  bool v22; // zf
  __int64 v24; // rax
  __int64 v25; // r13
  PSLIST_ENTRY v26; // rax
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(__int64, __int64, __int64, __int64); // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned __int64 v34; // r12
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  _QWORD *i; // rsi
  _QWORD *v42; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v44; // [rsp+28h] [rbp-48h]
  unsigned int LockArray_high; // [rsp+40h] [rbp-30h]
  __int64 v46; // [rsp+48h] [rbp-28h] BYREF
  __int64 v47; // [rsp+50h] [rbp-20h] BYREF
  __int64 v48; // [rsp+58h] [rbp-18h] BYREF
  __int64 v49; // [rsp+60h] [rbp-10h] BYREF
  _QWORD *j; // [rsp+68h] [rbp-8h]
  __int64 v51; // [rsp+B0h] [rbp+40h]
  int v52; // [rsp+B0h] [rbp+40h]
  __int64 v53; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v54; // [rsp+C8h] [rbp+58h] BYREF

  LOBYTE(v54) = a4;
  v6 = a5;
  v7 = *(_QWORD *)(a2 + 64);
  v46 = 0LL;
  v54 = 0;
  *a5 = 0LL;
  v47 = 0LL;
  if ( !v7
    || (v10 = *(_QWORD *)(v7 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v10 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v11 = *(_QWORD *)(v10 + 8), *(_DWORD *)(v11 + 40) >= 0x20000u)
    || (v12 = *(_QWORD *)(v10 + 112), v46 = v12, !v11) )
  {
    v32 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            4032LL,
            0LL,
            0LL,
            TcpDelayedDeliveryCompletionRoutine,
            0LL);
    if ( v32 )
    {
      if ( *(int *)(a3 + 136) < 0 )
        *(_DWORD *)(v32 + 136) |= 0x80000000;
      *(_DWORD *)(v32 + 136) |= 0x10000000u;
      v33 = *(_QWORD *)(a3 + 8);
      v34 = *(unsigned int *)(v33 + 24);
      v49 = *(_QWORD *)(v33 + 8);
      LODWORD(a5) = *(_DWORD *)(v33 + 16);
      v35 = *(_QWORD *)(v32 + 8);
      v46 = *(_QWORD *)(v35 + 32);
      if ( v34 > 0xFC0 )
      {
        *(_QWORD *)v46 = TcpBuildMdlChain((unsigned int)(v34 - 4032), &v53);
        if ( !*(_QWORD *)v46 )
        {
          LOBYTE(v40) = 1;
          NetioDereferenceNetBufferList(v32, v40);
          return 3221225495LL;
        }
        v36 = v53;
      }
      else
      {
        v36 = *(_QWORD *)(v35 + 8);
      }
      *(_QWORD *)(v32 + 112) = v36;
      *(_DWORD *)(v35 + 80) = 0;
      *(_DWORD *)(v35 + 40) = 0;
      v54 = 0;
      *(_DWORD *)(v35 + 16) = 0;
      *(_DWORD *)(v35 + 24) = v34;
      LOBYTE(v44) = (*(_DWORD *)(a3 + 144) & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v49, &a5, &v46, &v54, v34, v44, &v47);
      if ( v47 != v34 )
      {
        LOBYTE(v37) = 1;
        NetioDereferenceNetBufferList(v32, v37);
        return 3221225473LL;
      }
      v38 = *(_QWORD *)(v32 + 112);
      if ( v54 )
        *(_DWORD *)(v38 + 40) = v54;
      else
        *(_DWORD *)(v38 + 40) = 4032;
      v39 = *(_QWORD *)(a2 + 64);
      if ( v39 )
      {
        if ( *(_QWORD *)(v39 + 8) )
          **(_QWORD **)(v39 + 16) = v32;
        else
          *(_QWORD *)(v39 + 8) = v32;
      }
      else
      {
        for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
          ;
        v42 = (_QWORD *)FsbAllocateAtDpcLevel(TcpInputPool);
        *i = v42;
        if ( !v42 )
          goto LABEL_16;
        *(_QWORD *)(a2 + 64) = v42;
        *v42 = 0LL;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = v32;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v32;
LABEL_16:
      v19 = a6;
      v20 = a6;
      *(_QWORD *)a3 = 0LL;
      v21 = (char *)TcpDelayQueue + 64 * v20;
      if ( *((_QWORD *)v21 + 5) )
        **((_QWORD **)v21 + 6) = a3;
      else
        *((_QWORD *)v21 + 5) = a3;
      v22 = *(_DWORD *)v21 == 0;
      *((_QWORD *)v21 + 6) = a3;
      if ( v22 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v19, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v19);
      }
      *v6 = v47;
      return 0LL;
    }
    return 3221225495LL;
  }
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0LL;
  v51 = 0LL;
  v15 = 0;
  v16 = *(unsigned int *)(v13 + 24);
  v49 = *(_QWORD *)(v13 + 8);
  LODWORD(a5) = *(_DWORD *)(v13 + 16);
  v17 = *(_DWORD *)(v12 + 40);
  if ( v17 >= 0xFC0 )
    goto LABEL_49;
  v54 = *(_DWORD *)(v12 + 40);
  v15 = v17;
  *(_DWORD *)(v12 + 40) = 4032;
  if ( !v54 )
    goto LABEL_49;
  if ( v16 + (unsigned __int64)v54 > 0xFC0 )
  {
    if ( v54 )
    {
      v52 = v16 + v54 - 4032;
      goto LABEL_24;
    }
LABEL_49:
    v52 = v16;
LABEL_24:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = LockArray_high + 1;
    LODWORD(v53) = LockArray_high + 1;
    v48 = 0LL;
    for ( j = &v48; ; j = &v14->Next )
    {
      if ( (unsigned int)v24 >= *(_DWORD *)TcpDelayedDeliveryMdlPool )
        v24 = (unsigned int)(*(_DWORD *)TcpDelayedDeliveryMdlPool - 1);
      v25 = *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v24);
      if ( !*(_BYTE *)(v25 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpDelayedDeliveryMdlPool,
          *(_QWORD *)(*((_QWORD *)TcpDelayedDeliveryMdlPool + 4) + 8 * v24));
      ++*(_DWORD *)(v25 + 20);
      v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
      if ( !v26 )
      {
        v27 = *(unsigned int *)(v25 + 44);
        v28 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v25 + 48);
        v29 = *(unsigned int *)(v25 + 40);
        v30 = *(unsigned int *)(v25 + 36);
        ++*(_DWORD *)(v25 + 24);
        v26 = (PSLIST_ENTRY)v28(v30, v27, v29, v25);
        if ( !v26 )
        {
          if ( v48 )
            TcpDestroyMdlChain(v48, LockArray_high);
          goto LABEL_54;
        }
      }
      v14 = v26 - 4;
      *j = v26 - 4;
      v52 -= 4032;
      if ( v52 <= 0 )
        break;
      v24 = (unsigned int)v53;
    }
    v31 = v48;
    v51 = v48;
    if ( v48 )
    {
      *(_QWORD *)v46 = v48;
      if ( !v54 )
        v46 = v31;
      goto LABEL_9;
    }
LABEL_54:
    if ( v54 )
      *(_DWORD *)(v46 + 40) = v54;
    return 3221225495LL;
  }
LABEL_9:
  RtlCopyMdlToMdlIndirect(&v49, &a5, &v46, &v54, v16, (*(_DWORD *)(a3 + 144) & 8) != 0, &v47);
  if ( v47 == v16 )
  {
    if ( v14 )
      *(_QWORD *)(v10 + 112) = v14;
    v18 = *(_QWORD *)(v10 + 112);
    if ( v54 )
      *(_DWORD *)(v18 + 40) = v54;
    else
      *(_DWORD *)(v18 + 40) = 4032;
    *(_DWORD *)(v11 + 24) += v16;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
    goto LABEL_16;
  }
  if ( v14 )
  {
    if ( v15 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
    TcpDestroyMdlChain(v51, a6);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v15;
  }
  return 3221225473LL;
}
