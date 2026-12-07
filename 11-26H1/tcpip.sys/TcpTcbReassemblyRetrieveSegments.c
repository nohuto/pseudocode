/*
 * XREFs of TcpTcbReassemblyRetrieveSegments
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpFindUrgentBoundary
 *     TcpTcbReassemblyAdvanceHeader
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyFreeMdlChain
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSetReassembly
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  int v6; // eax
  __int64 *v8; // rbx
  __int64 v10; // r15
  unsigned int v11; // r12d
  unsigned int v13; // r11d
  unsigned int v14; // r12d
  PMDL *p_Mdl; // r14
  __int64 *v16; // rdi
  ULONG v17; // ebx
  ULONG v18; // esi
  _MDL *v19; // rax
  _MDL *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // edx
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // edx
  char v27; // dl
  char v28; // cl
  PMDL v29; // rax
  _MDL *Next; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  _QWORD **v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // rax
  int v40; // edx
  _QWORD *v41; // rbx
  int v42; // edi
  void *v43; // rcx
  _QWORD *v44; // rsi
  unsigned __int64 v45; // rdx
  _LOOKASIDE_LIST_EX *v46; // rbx
  __int64 v47; // rbx
  _QWORD *v48; // rax
  _DWORD *v49; // r14
  int v50; // eax
  __int64 v51; // rdx
  int v52; // r11d
  __int64 v53; // rcx
  unsigned int v54; // eax
  int v55; // ebx
  unsigned int v56; // eax
  int v57; // ecx
  unsigned int v58; // edx
  __int64 v59; // rbx
  int v60; // edx
  void *v61; // rcx
  unsigned int v62; // eax
  int UrgentBoundary; // eax
  unsigned int v64; // r8d
  int v65; // r11d
  bool v66; // zf
  PIRP Irp; // [rsp+20h] [rbp-68h]
  __int64 v68; // [rsp+28h] [rbp-60h]
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 v70; // [rsp+38h] [rbp-50h]
  __int64 v71[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v72; // [rsp+90h] [rbp+8h]

  v6 = *(_DWORD *)(a1 + 124);
  v71[0] = 0LL;
  v8 = a2;
  if ( (v6 & 0x10) != 0 )
  {
    TcpTcbSetReassembly(a1, 1);
    v10 = **(_QWORD **)(a1 + 936);
    if ( v10 )
    {
      v11 = 0;
      v72 = 0;
      if ( *(_DWORD *)(v10 + 20) - a5 <= 0 )
      {
        while ( 1 )
        {
          if ( !v10 )
          {
            return 0LL;
          }
          v13 = *(_DWORD *)(v10 + 20);
          if ( (int)(v13 - a5) >= 0 )
          {
            break;
          }
          v49 = *(_DWORD **)(v10 + 32);
          if ( !*(_DWORD *)(v10 + 24) )
          {
            goto LABEL_67;
          }
          v50 = v49[2];
          if ( *v8 )
          {
            v51 = *(_QWORD *)(*v8 + 8);
            v52 = v13 - a4;
            v53 = *(unsigned int *)(v10 + 28);
            v54 = v50 - v53;
            if ( v54 >= *(_DWORD *)(v51 + 24) - v52 )
            {
              v54 = *(_DWORD *)(v51 + 24) - v52;
            }
            v55 = v54;
            RtlCopyBufferToMdl(
              *((_QWORD *)v49 + 2) + v53,
              *(_QWORD *)(v51 + 8),
              (unsigned int)(v52 + *(_DWORD *)(v51 + 16)),
              v54,
              (__int64)v71);
            TcpTcbReassemblySetDsack(a1, *(_DWORD *)(v10 + 20), v55);
          }
          else
          {
            v62 = v50 - *(_DWORD *)(v10 + 28);
            v55 = a4 - v13;
            if ( v62 < a4 - v13 )
            {
              v55 = v62;
            }
          }
          v56 = *(_DWORD *)(v10 + 28);
          *(_DWORD *)(v10 + 24) -= v55;
          *(_DWORD *)(v10 + 20) += v55;
          v57 = *(_DWORD *)(v10 + 24);
          v58 = v56 + v55;
          if ( v56 + v55 < v56 )
          {
            v47 = *(_QWORD *)v10;
            TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 1);
LABEL_52:
            **(_QWORD **)(a1 + 936) = v47;
            v48 = *(_QWORD **)(a1 + 936);
            if ( !*v48 )
            {
              v48[1] = 0LL;
              if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
              {
                TcpTcbSetReassembly(a1, 0);
              }
            }
            return v11;
          }
          v8 = a2;
          *(_DWORD *)(v10 + 28) = v58;
          if ( v57 )
          {
            if ( v49[2] == *(_DWORD *)(v10 + 28) )
            {
              *(_QWORD *)(v10 + 32) = *(_QWORD *)v49;
              *(_DWORD *)(v10 + 28) = 0;
              v60 = v49[2];
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v60;
              _InterlockedAdd64(&ReassemblySize, -v60);
              v61 = (void *)*((_QWORD *)v49 + 2);
              if ( v61 )
              {
                ExFreePoolWithTag(v61, 'BRcT');
              }
              ExFreePoolWithTag(v49, 'HRcT');
              --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
            }
          }
          else
          {
LABEL_67:
            *a6 |= *(_BYTE *)(v10 + 16);
            v59 = *(_QWORD *)v10;
            TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 1);
            v10 = v59;
            v8 = a2;
          }
        }
        if ( (int)(v13 - a5) > 0 )
        {
          return 0LL;
        }
        if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 120) & 0x1000000) != 0 )
          {
            v66 = *(_DWORD *)(a1 + 536) == v13;
          }
          else
          {
            v66 = *(_DWORD *)(a1 + 532) == v13;
          }
          if ( v66 )
          {
            return 0LL;
          }
          UrgentBoundary = TcpFindUrgentBoundary(a1, v13, *(_DWORD *)(v10 + 24));
          v14 = UrgentBoundary - v65;
          if ( UrgentBoundary == v65 )
          {
            v14 = v64;
          }
        }
        else
        {
          v14 = *(_DWORD *)(v10 + 24);
        }
        v70 = *(_QWORD *)v10;
        if ( v14 )
        {
          p_Mdl = &Mdl;
          v16 = *(__int64 **)(v10 + 32);
          v17 = v14 + *(_DWORD *)(v10 + 28);
          Mdl = 0LL;
          while ( v16 && v17 )
          {
            v18 = v17;
            if ( v17 >= *((_DWORD *)v16 + 2) )
            {
              v18 = *((_DWORD *)v16 + 2);
            }
            v19 = IoAllocateMdl((PVOID)v16[2], v18, 0, 0, 0LL);
            *p_Mdl = v19;
            if ( !v19 )
            {
              v29 = Mdl;
              if ( Mdl )
              {
                do
                {
                  Next = v29->Next;
                  IoFreeMdl(v29);
                  v29 = Next;
                }
                while ( Next );
              }
              goto LABEL_31;
            }
            v17 -= v18;
            MmBuildMdlForNonPagedPool(v19);
            p_Mdl = (PMDL *)*p_Mdl;
            v16 = (__int64 *)*v16;
          }
          v20 = Mdl;
          if ( Mdl )
          {
            LOBYTE(v68) = 1;
            LODWORD(Irp) = v14;
            v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    (__int64)TcpTcbReassemblyFreeNetBufferList,
                    0LL,
                    (__int64)Mdl,
                    *(unsigned int *)(v10 + 28),
                    (__int64)Irp,
                    v68);
            v22 = v21;
            if ( v21 )
            {
              v23 = *(_DWORD *)(v21 + 136);
              v24 = v14;
              v72 = v14;
              v25 = v23 & 0x7FFFFFFF;
              v26 = v23 | 0x80000000;
              if ( (*(_BYTE *)(v10 + 16) & 8) == 0 )
              {
                v26 = v25;
              }
              *(_DWORD *)(v22 + 136) = v26;
              if ( !*a2 )
              {
                *a2 = v22;
              }
              if ( *a3 )
              {
                **a3 = v22;
              }
              *a3 = (_QWORD *)v22;
              goto LABEL_27;
            }
            TcpTcbReassemblyFreeMdlChain(v20, 0);
          }
LABEL_31:
          v31 = *(_QWORD *)(a1 + 936);
          v32 = 0LL;
          v33 = *(_QWORD *)(v31 + 16);
          v34 = v33;
          if ( v33 )
          {
            while ( v34 != v10 )
            {
              v32 = v34;
              v34 = *(_QWORD *)(v34 + 8);
              if ( !v34 )
              {
                goto LABEL_35;
              }
            }
            if ( v32 )
            {
              *(_QWORD *)(v32 + 8) = *(_QWORD *)(v10 + 8);
            }
            else
            {
              *(_QWORD *)(v31 + 16) = *(_QWORD *)(v33 + 8);
            }
          }
LABEL_35:
          v35 = *(_QWORD ***)(a1 + 936);
          v36 = 0LL;
          v37 = *v35;
          if ( !*v35 )
          {
            goto LABEL_38;
          }
          do
          {
            if ( v37 == (_QWORD *)v10 )
            {
              break;
            }
            v36 = v37;
            v37 = (_QWORD *)*v37;
          }
          while ( v37 );
          if ( v36 )
          {
            *v36 = *(_QWORD *)v10;
          }
          else
          {
LABEL_38:
            *v35 = (_QWORD *)**v35;
          }
          v38 = *(_QWORD *)(a1 + 936);
          if ( *(_QWORD *)(v38 + 8) == v10 )
          {
            *(_QWORD *)(v38 + 8) = v36;
          }
          v39 = *(_QWORD **)(a1 + 936);
          if ( !*v39 )
          {
            v39[1] = 0LL;
            if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
            {
              TcpTcbSetReassembly(a1, 0);
            }
          }
          v40 = *(_DWORD *)(v10 + 24) + *(_DWORD *)(v10 + 28);
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v40;
          _InterlockedAdd64(&ReassemblySize, -v40);
          v41 = *(_QWORD **)(v10 + 32);
          v42 = 0;
          if ( v41 )
          {
            do
            {
              v43 = (void *)v41[2];
              v44 = (_QWORD *)*v41;
              if ( v43 )
              {
                ExFreePoolWithTag(v43, 'BRcT');
              }
              ExFreePoolWithTag(v41, 'HRcT');
              ++v42;
              v41 = v44;
            }
            while ( v44 );
          }
          v45 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v46 = (_LOOKASIDE_LIST_EX *)((char *)ReassemblyPool + (v45 | 0x40));
          if ( !*((_BYTE *)ReassemblyPool + v45 + 176) )
          {
            PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)v46);
          }
          ExFreeToLookasideListEx(v46, (PVOID)v10);
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v42;
          --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
        }
        else
        {
          v24 = 0;
LABEL_27:
          v27 = *a6;
          v28 = *(_BYTE *)(v10 + 16);
          if ( v14 < *(_DWORD *)(v10 + 24) )
          {
            *a6 = v27 | v28 & 0xFE;
            TcpTcbReassemblyAdvanceHeader(a1, v10, v14);
            return v24;
          }
          *a6 = v27 | v28;
          TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 0);
        }
        v11 = v72;
        v47 = v70;
        goto LABEL_52;
      }
    }
  }
  return 0LL;
}
