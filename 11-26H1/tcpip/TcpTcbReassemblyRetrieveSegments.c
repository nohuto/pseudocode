/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblySetDsack @ 0x1400D12F0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400D2A50 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1400D2D68 (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1401009F0 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x140155F6C (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  int v6; // eax
  __int64 *v8; // rbx
  __int64 v10; // r8
  __int64 *v11; // r15
  unsigned int v12; // r12d
  unsigned int v14; // r11d
  unsigned int v15; // r12d
  PMDL *p_Mdl; // r14
  __int64 *v17; // rdi
  ULONG v18; // ebx
  ULONG v19; // esi
  struct _MDL *v20; // rax
  struct _MDL *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // edx
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // edx
  char v28; // dl
  char v29; // cl
  PMDL v30; // rax
  struct _MDL *Next; // rbx
  __int64 v32; // rdx
  __int64 *v33; // rcx
  __int64 *v34; // r8
  __int64 *v35; // rax
  __int64 **v36; // rdx
  __int64 *v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rax
  int v41; // edx
  _QWORD *v42; // rbx
  int v43; // edi
  void *v44; // rcx
  _QWORD *v45; // rsi
  unsigned __int64 v46; // rdx
  struct _LOOKASIDE_LIST_EX *v47; // rbx
  __int64 v48; // rbx
  _QWORD *v49; // rax
  _DWORD *v50; // r14
  int v51; // eax
  __int64 v52; // rdx
  int v53; // r11d
  __int64 v54; // rcx
  unsigned int v55; // eax
  int v56; // ebx
  unsigned int v57; // eax
  int v58; // ecx
  unsigned int v59; // edx
  __int64 *v60; // rbx
  int v61; // edx
  void *v62; // rcx
  unsigned int v63; // eax
  int UrgentBoundary; // eax
  unsigned int v65; // r8d
  int v66; // r11d
  bool v67; // zf
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 v69; // [rsp+38h] [rbp-50h]
  __int64 v70[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v71; // [rsp+90h] [rbp+8h]
  __int64 *v72; // [rsp+98h] [rbp+10h]

  v72 = a2;
  v6 = *(_DWORD *)(a1 + 124);
  v70[0] = 0LL;
  v8 = a2;
  if ( (v6 & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    TcpTcbSetReassembly(a1, a2);
    v11 = **(__int64 ***)(a1 + 936);
    if ( v11 )
    {
      v12 = 0;
      v71 = 0;
      if ( *((_DWORD *)v11 + 5) - a5 <= 0 )
      {
        while ( 1 )
        {
          if ( !v11 )
            return 0LL;
          v14 = *((_DWORD *)v11 + 5);
          if ( (int)(v14 - a5) >= 0 )
            break;
          v50 = (_DWORD *)v11[4];
          if ( !*((_DWORD *)v11 + 6) )
            goto LABEL_67;
          v51 = v50[2];
          if ( *v8 )
          {
            v52 = *(_QWORD *)(*v8 + 8);
            v53 = v14 - a4;
            v54 = *((unsigned int *)v11 + 7);
            v55 = v51 - v54;
            if ( v55 >= *(_DWORD *)(v52 + 24) - v53 )
              v55 = *(_DWORD *)(v52 + 24) - v53;
            v56 = v55;
            RtlCopyBufferToMdl(
              *((_QWORD *)v50 + 2) + v54,
              *(_QWORD *)(v52 + 8),
              (unsigned int)(v53 + *(_DWORD *)(v52 + 16)),
              v55,
              v70);
            TcpTcbReassemblySetDsack(a1, *((unsigned int *)v11 + 5), v56);
          }
          else
          {
            v63 = v51 - *((_DWORD *)v11 + 7);
            v56 = a4 - v14;
            if ( v63 < a4 - v14 )
              v56 = v63;
          }
          v57 = *((_DWORD *)v11 + 7);
          *((_DWORD *)v11 + 6) -= v56;
          *((_DWORD *)v11 + 5) += v56;
          v58 = *((_DWORD *)v11 + 6);
          v59 = v57 + v56;
          if ( v57 + v56 < v57 )
          {
            v48 = *v11;
            LOBYTE(v10) = 1;
            TcpTcbReassemblyCleanupHeader(a1, v11, v10);
LABEL_52:
            **(_QWORD **)(a1 + 936) = v48;
            v49 = *(_QWORD **)(a1 + 936);
            if ( !*v49 )
            {
              v49[1] = 0LL;
              if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
                TcpTcbSetReassembly(a1, 0LL);
            }
            return v12;
          }
          v8 = v72;
          *((_DWORD *)v11 + 7) = v59;
          if ( v58 )
          {
            if ( v50[2] == *((_DWORD *)v11 + 7) )
            {
              v11[4] = *(_QWORD *)v50;
              *((_DWORD *)v11 + 7) = 0;
              v61 = v50[2];
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v61;
              _InterlockedAdd64(&ReassemblySize, -v61);
              v62 = (void *)*((_QWORD *)v50 + 2);
              if ( v62 )
                ExFreePoolWithTag(v62, 0x42526354u);
              ExFreePoolWithTag(v50, 0x48526354u);
              --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
            }
          }
          else
          {
LABEL_67:
            LOBYTE(v10) = 1;
            *a6 |= *((_BYTE *)v11 + 16);
            v60 = (__int64 *)*v11;
            TcpTcbReassemblyCleanupHeader(a1, v11, v10);
            v11 = v60;
            v8 = v72;
          }
        }
        if ( (int)(v14 - a5) > 0 )
          return 0LL;
        if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 120) & 0x1000000) != 0 )
            v67 = *(_DWORD *)(a1 + 536) == v14;
          else
            v67 = *(_DWORD *)(a1 + 532) == v14;
          if ( v67 )
            return 0LL;
          UrgentBoundary = TcpFindUrgentBoundary(a1, v14, *((unsigned int *)v11 + 6));
          v15 = UrgentBoundary - v66;
          if ( UrgentBoundary == v66 )
            v15 = v65;
        }
        else
        {
          v15 = *((_DWORD *)v11 + 6);
        }
        v69 = *v11;
        if ( v15 )
        {
          p_Mdl = &Mdl;
          v17 = (__int64 *)v11[4];
          v18 = v15 + *((_DWORD *)v11 + 7);
          Mdl = 0LL;
          while ( v17 && v18 )
          {
            v19 = v18;
            if ( v18 >= *((_DWORD *)v17 + 2) )
              v19 = *((_DWORD *)v17 + 2);
            v20 = IoAllocateMdl((PVOID)v17[2], v19, 0, 0, 0LL);
            *p_Mdl = v20;
            if ( !v20 )
            {
              v30 = Mdl;
              if ( Mdl )
              {
                do
                {
                  Next = v30->Next;
                  IoFreeMdl(v30);
                  v30 = Next;
                }
                while ( Next );
              }
              goto LABEL_31;
            }
            v18 -= v19;
            MmBuildMdlForNonPagedPool(v20);
            p_Mdl = (PMDL *)*p_Mdl;
            v17 = (__int64 *)*v17;
          }
          v21 = Mdl;
          if ( Mdl )
          {
            v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    TcpTcbReassemblyFreeNetBufferList,
                    0LL,
                    Mdl,
                    *((unsigned int *)v11 + 7),
                    v15,
                    1);
            v23 = v22;
            if ( v22 )
            {
              v24 = *(_DWORD *)(v22 + 136);
              v25 = v15;
              v71 = v15;
              v26 = v24 & 0x7FFFFFFF;
              v27 = v24 | 0x80000000;
              if ( (v11[2] & 8) == 0 )
                v27 = v26;
              *(_DWORD *)(v23 + 136) = v27;
              if ( !*v72 )
                *v72 = v23;
              if ( *a3 )
                **a3 = v23;
              *a3 = (_QWORD *)v23;
              goto LABEL_27;
            }
            TcpTcbReassemblyFreeMdlChain(v21);
          }
LABEL_31:
          v32 = *(_QWORD *)(a1 + 936);
          v33 = 0LL;
          v34 = *(__int64 **)(v32 + 16);
          v35 = v34;
          if ( v34 )
          {
            while ( v35 != v11 )
            {
              v33 = v35;
              v35 = (__int64 *)v35[1];
              if ( !v35 )
                goto LABEL_35;
            }
            if ( v33 )
              v33[1] = v11[1];
            else
              *(_QWORD *)(v32 + 16) = v34[1];
          }
LABEL_35:
          v36 = *(__int64 ***)(a1 + 936);
          v37 = 0LL;
          v38 = *v36;
          if ( !*v36 )
            goto LABEL_38;
          do
          {
            if ( v38 == v11 )
              break;
            v37 = v38;
            v38 = (__int64 *)*v38;
          }
          while ( v38 );
          if ( v37 )
            *v37 = *v11;
          else
LABEL_38:
            *v36 = (__int64 *)**v36;
          v39 = *(_QWORD *)(a1 + 936);
          if ( *(__int64 **)(v39 + 8) == v11 )
            *(_QWORD *)(v39 + 8) = v37;
          v40 = *(_QWORD **)(a1 + 936);
          if ( !*v40 )
          {
            v40[1] = 0LL;
            if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
              TcpTcbSetReassembly(a1, 0LL);
          }
          v41 = *((_DWORD *)v11 + 6) + *((_DWORD *)v11 + 7);
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v41;
          _InterlockedAdd64(&ReassemblySize, -v41);
          v42 = (_QWORD *)v11[4];
          v43 = 0;
          if ( v42 )
          {
            do
            {
              v44 = (void *)v42[2];
              v45 = (_QWORD *)*v42;
              if ( v44 )
                ExFreePoolWithTag(v44, 0x42526354u);
              ExFreePoolWithTag(v42, 0x48526354u);
              ++v43;
              v42 = v45;
            }
            while ( v45 );
          }
          v46 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v47 = (struct _LOOKASIDE_LIST_EX *)((char *)ReassemblyPool + (v46 | 0x40));
          if ( !*((_BYTE *)ReassemblyPool + v46 + 176) )
            PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)v47);
          ExFreeToLookasideListEx(v47, v11);
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v43;
          --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
        }
        else
        {
          v25 = 0;
LABEL_27:
          v28 = *a6;
          v29 = *((_BYTE *)v11 + 16);
          if ( v15 < *((_DWORD *)v11 + 6) )
          {
            *a6 = v28 | v29 & 0xFE;
            TcpTcbReassemblyAdvanceHeader(a1, v11, v15);
            return v25;
          }
          *a6 = v28 | v29;
          TcpTcbReassemblyCleanupHeader(a1, v11, 0LL);
        }
        v12 = v71;
        v48 = v69;
        goto LABEL_52;
      }
    }
  }
  return 0LL;
}
