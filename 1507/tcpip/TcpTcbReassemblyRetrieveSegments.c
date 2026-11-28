/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C004646C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0072C8C (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C009CB5C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C009CD3C (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012BE48 (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C012C070 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C012FDF0 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, _BYTE *a6)
{
  __int64 *v7; // rbx
  __int64 *v10; // rdi
  __int64 v11; // r8
  int v12; // ebp
  unsigned int v13; // ebx
  __int64 v14; // r13
  int v15; // ebp
  PMDL *p_Mdl; // r12
  ULONG v17; // ebp
  __int64 *v18; // r14
  ULONG v19; // edx
  struct _MDL *v20; // rax
  PMDL v21; // rbp
  __int64 v22; // rax
  unsigned int v23; // r14d
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 *v27; // rax
  __int64 **v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rax
  int v33; // ecx
  _QWORD *v34; // rcx
  int v35; // ebp
  _QWORD *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rbx
  _QWORD *v39; // rax
  bool v40; // zf
  __int64 *v41; // rbp
  __int64 v42; // rdx
  int v43; // r8d
  __int64 v44; // rcx
  unsigned int v45; // ebx
  __int64 v46; // rdx
  int v47; // r14d
  __int64 v48; // r8
  int v49; // ecx
  int v50; // eax
  int v51; // r9d
  __int64 v52; // rdx
  unsigned int v53; // eax
  __int64 v54; // rax
  int v55; // edx
  __int64 v56; // rdx
  __int64 *v57; // rbx
  struct _MDL *v58; // rcx
  int UrgentBoundary; // eax
  PMDL Mdl; // [rsp+30h] [rbp-48h] BYREF
  char v61[64]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v62; // [rsp+80h] [rbp+8h]
  __int64 *v63; // [rsp+88h] [rbp+10h]

  v63 = a2;
  v7 = a2;
  v62 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v10 = **(__int64 ***)(a1 + 680);
  if ( !v10 || *((_DWORD *)v10 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v11 = *((unsigned int *)v10 + 5);
    if ( (int)v11 - a5 >= 0 )
      break;
    v40 = *((_DWORD *)v10 + 6) == 0;
    v41 = (__int64 *)v10[4];
    if ( !*((_DWORD *)v10 + 6) )
      goto LABEL_64;
    if ( !*v7 )
    {
      v45 = a4 - v11;
      if ( *((_DWORD *)v41 + 2) - *((_DWORD *)v10 + 7) < (unsigned int)(a4 - v11) )
        v45 = *((_DWORD *)v41 + 2) - *((_DWORD *)v10 + 7);
      goto LABEL_62;
    }
    v42 = *(_QWORD *)(*v7 + 8);
    v43 = v11 - a4;
    v44 = *((unsigned int *)v10 + 7);
    v45 = *(_DWORD *)(v42 + 24) - v43;
    if ( *((_DWORD *)v41 + 2) - (int)v44 < v45 )
      v45 = *((_DWORD *)v41 + 2) - v44;
    RtlCopyBufferToMdl(v41[2] + v44, *(_QWORD *)(v42 + 8), (unsigned int)(*(_DWORD *)(v42 + 16) + v43), v45, v61);
    v47 = *((_DWORD *)v10 + 5);
    if ( (*(_BYTE *)(a1 + 568) & 4) != 0
      && (*(_QWORD *)(a1 + 680) || !(unsigned int)TcpTcbReassemblyAllocateState(a1, v46)) )
    {
      v48 = *(_QWORD *)(a1 + 680);
      v49 = v47 + v45;
      v50 = *(_DWORD *)(v48 + 48);
      v51 = *(_DWORD *)(v48 + 44);
      v52 = (unsigned int)(v50 + v51);
      if ( !v50 )
        goto LABEL_60;
      if ( v47 - v51 < 0 )
      {
        if ( v49 - v51 >= 0 )
        {
          if ( v49 - (int)v52 > 0 )
          {
LABEL_60:
            *(_DWORD *)(v48 + 44) = v47;
            *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = v45;
          }
          else
          {
            *(_DWORD *)(v48 + 44) = v47;
            v52 = (unsigned int)(v52 - v47);
            *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = v52;
          }
        }
      }
      else if ( v47 - (int)v52 <= 0 && v49 - (int)v52 > 0 )
      {
        *(_DWORD *)(v48 + 48) = v49 - v51;
      }
      LOBYTE(v52) = 1;
      TcpTcbSetReassembly(a1, v52);
    }
LABEL_62:
    v53 = *((_DWORD *)v10 + 7);
    *((_DWORD *)v10 + 5) += v45;
    *((_DWORD *)v10 + 6) -= v45;
    if ( v53 + v45 < v53 )
    {
      v14 = *v10;
      goto LABEL_90;
    }
    v40 = *((_DWORD *)v10 + 6) == 0;
    *((_DWORD *)v10 + 7) = v53 + v45;
LABEL_64:
    if ( v40 )
    {
      LOBYTE(v11) = 1;
      *a6 |= *((_BYTE *)v10 + 16);
      v57 = (__int64 *)*v10;
      TcpTcbReassemblyCleanupHeader(a1, v10, v11);
      v10 = v57;
    }
    else if ( *((_DWORD *)v41 + 2) == *((_DWORD *)v10 + 7) )
    {
      v54 = *v41;
      *((_DWORD *)v10 + 7) = 0;
      v10[4] = v54;
      v55 = *((_DWORD *)v41 + 2);
      *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) -= v55;
      v56 = (unsigned int)-v55;
      _InterlockedExchangeAdd64(&ReassemblySize, (int)v56);
      LOBYTE(v56) = 1;
      TcpTcbReassemblyFreeHeaderData(v41, v56);
      --*(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL);
    }
    if ( !v10 )
      return 0LL;
    v7 = v63;
  }
  v12 = *((_DWORD *)v10 + 5);
  if ( (int)v11 - a5 > 0 )
    return 0LL;
  if ( (*(_BYTE *)(a1 + 121) & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x10000000) != 0 )
    {
      if ( *(_DWORD *)(a1 + 324) == (_DWORD)v11 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a1 + 320) == (_DWORD)v11 )
    {
      return 0LL;
    }
    v13 = *((_DWORD *)v10 + 6);
    UrgentBoundary = TcpFindUrgentBoundary(a1, (unsigned int)v11, v13);
    if ( UrgentBoundary != v12 )
      v13 = UrgentBoundary - v12;
  }
  else
  {
    v13 = *((_DWORD *)v10 + 6);
  }
  v14 = *v10;
  if ( v13 )
  {
    v15 = *((_DWORD *)v10 + 7);
    p_Mdl = &Mdl;
    Mdl = 0LL;
    v17 = v13 + v15;
    v18 = (__int64 *)v10[4];
    if ( !v18 )
    {
LABEL_90:
      LOBYTE(v11) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v10, v11);
      goto LABEL_49;
    }
    while ( v17 )
    {
      v19 = *((_DWORD *)v18 + 2);
      if ( v17 < v19 )
        v19 = v17;
      v17 -= v19;
      v20 = IoAllocateMdl((PVOID)v18[2], v19, 0, 0, 0LL);
      *p_Mdl = v20;
      if ( !v20 )
      {
        v58 = Mdl;
        goto LABEL_89;
      }
      MmBuildMdlForNonPagedPool(v20);
      v18 = (__int64 *)*v18;
      p_Mdl = (PMDL *)*p_Mdl;
      if ( !v18 )
        break;
    }
    v21 = Mdl;
    if ( !Mdl )
      goto LABEL_90;
    v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpTcbReassemblyFreeNetBufferList,
            0LL,
            Mdl,
            *((unsigned int *)v10 + 7),
            v13,
            1);
    if ( !v22 )
    {
      v58 = v21;
LABEL_89:
      TcpTcbReassemblyFreeMdlChain(v58);
      goto LABEL_90;
    }
    v23 = v13;
    v62 = v13;
    if ( (v10[2] & 8) != 0 )
      *(_DWORD *)(v22 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v22 + 136) &= ~0x80000000;
    if ( !*v63 )
      *v63 = v22;
    if ( *a3 )
      **a3 = v22;
    *a3 = (_QWORD *)v22;
  }
  else
  {
    v23 = 0;
  }
  if ( v13 < *((_DWORD *)v10 + 6) )
  {
    *a6 |= v10[2] & 0xFE;
    TcpTcbReassemblyAdvanceHeader(a1, v10, v13);
    return v23;
  }
  v24 = 0LL;
  *a6 |= *((_BYTE *)v10 + 16);
  v25 = *(_QWORD *)(a1 + 680);
  v26 = *(__int64 **)(v25 + 16);
  v27 = v26;
  if ( v26 )
  {
    do
    {
      if ( v27 == v10 )
        break;
      v24 = v27;
      v27 = (__int64 *)v27[1];
    }
    while ( v27 );
    if ( v27 )
    {
      if ( v24 )
        v24[1] = v10[1];
      else
        *(_QWORD *)(v25 + 16) = v26[1];
    }
  }
  v28 = *(__int64 ***)(a1 + 680);
  v29 = 0LL;
  v30 = *v28;
  if ( !*v28 )
    goto LABEL_34;
  do
  {
    if ( v30 == v10 )
      break;
    v29 = v30;
    v30 = (__int64 *)*v30;
  }
  while ( v30 );
  if ( v29 )
    *v29 = *v10;
  else
LABEL_34:
    *v28 = (__int64 *)**v28;
  v31 = *(_QWORD *)(a1 + 680);
  if ( *(__int64 **)(v31 + 8) == v10 )
    *(_QWORD *)(v31 + 8) = v29;
  v32 = *(_QWORD **)(a1 + 680);
  if ( !*v32 )
  {
    v32[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  v33 = *((_DWORD *)v10 + 6) + *((_DWORD *)v10 + 7);
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) -= v33;
  _InterlockedExchangeAdd64(&ReassemblySize, -v33);
  v34 = (_QWORD *)v10[4];
  v35 = 0;
  if ( v34 )
  {
    do
    {
      v36 = (_QWORD *)*v34;
      ExFreePoolWithTag(v34, 0x48526354u);
      ++v35;
      v34 = v36;
    }
    while ( v36 );
  }
  v37 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v37 >= *(_DWORD *)ReassemblyPool )
    v37 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
  v38 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v37);
  if ( !*(_BYTE *)(v38 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v37));
  ++*(_DWORD *)(v38 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v38) >= *(_WORD *)(v38 + 16) )
  {
    ++*(_DWORD *)(v38 + 32);
    (*(void (__fastcall **)(__int64 *, __int64))(v38 + 56))(v10, v38);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)v10);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL) -= v35;
  --*(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL);
LABEL_49:
  **(_QWORD **)(a1 + 680) = v14;
  v39 = *(_QWORD **)(a1 + 680);
  if ( !*v39 )
  {
    v39[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v62;
}
