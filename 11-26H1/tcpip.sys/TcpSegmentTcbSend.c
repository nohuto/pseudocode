/*
 * XREFs of TcpSegmentTcbSend
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     TcpLocateTcbSend
 *     TcpOptionsForSynSend
 *     TcpUnsegmentTcbSend
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6,
        __int16 a7,
        char a8,
        ULONG BufferSize,
        unsigned int a10,
        unsigned __int8 *a11)
{
  int v12; // ecx
  char v13; // di
  unsigned int v14; // ebp
  char v17; // di
  __int64 v18; // rcx
  PVOID v19; // rax
  __int64 v20; // r14
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __int16 v25; // cx
  _MDL **v26; // r13
  unsigned __int64 v27; // rdi
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // r9
  void *v31; // r12
  _MDL *Mdl; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // r10
  unsigned __int64 v35; // rax
  int v36; // r9d
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int16 v39; // ax
  int v41; // edx
  unsigned int v42; // edx
  char v43; // al
  unsigned int v44; // edx
  int v45; // r8d
  int v46; // ecx
  unsigned int v47; // r12d
  MDL *v48; // rax
  ULONG v49; // eax
  int v50; // ecx
  int v51; // edx
  int v52; // ecx
  unsigned int v53; // [rsp+B0h] [rbp+8h]

  v12 = *(_DWORD *)(a1 + 808);
  v13 = 0;
  v14 = a5;
  v53 = *(_DWORD *)a3;
  if ( (v12 & 0x400) == 0 )
  {
    goto LABEL_2;
  }
  if ( (v12 & 0x1000) == 0 )
  {
    goto LABEL_43;
  }
  if ( *(int *)(a1 + 112) < 4 )
  {
    v13 = 0x80;
    v43 = -64;
    goto LABEL_44;
  }
  if ( (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 144)) <= 0 || (*(_DWORD *)(a1 + 124) & 0x20) != 0 )
  {
LABEL_43:
    v43 = 64;
  }
  else
  {
    v12 &= ~0x1000u;
    v13 = 0x80;
    *(_DWORD *)(a1 + 808) = v12;
    v43 = -64;
  }
LABEL_44:
  if ( (v12 & 0x800) == 0 )
  {
    goto LABEL_2;
  }
  v13 = v43;
  if ( (*(_BYTE *)(a1 + 792) & 7) != 3 || *(int *)(a1 + 112) < 4 )
  {
    goto LABEL_2;
  }
  v44 = *(_DWORD *)(a1 + 228);
  if ( !v44 )
  {
    goto LABEL_50;
  }
  v45 = *(_DWORD *)(a1 + 744);
  if ( *(_DWORD *)(a1 + 528) - v45 >= v44 )
  {
    *(_DWORD *)(a1 + 228) = 0;
LABEL_50:
    *(_DWORD *)(a1 + 808) = v12 & 0xFFFFF7FF;
    goto LABEL_2;
  }
  v51 = v45 + v44 - *(_DWORD *)(a1 + 528);
  *(_DWORD *)(a1 + 228) = v51;
  if ( !v51 )
  {
    goto LABEL_50;
  }
LABEL_2:
  v17 = BufferSize | v13;
  v18 = *(_QWORD *)(a4 + 8);
  LOBYTE(BufferSize) = v17;
  if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
  {
    v19 = *(PVOID *)(v18 + 24);
  }
  else
  {
    v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v20 = (__int64)v19 + *(unsigned int *)(a4 + 16);
  *(_WORD *)v20 = *(_WORD *)(a1 + 116);
  *(_WORD *)(v20 + 2) = *(_WORD *)(a1 + 118);
  *(_DWORD *)(v20 + 4) = _byteswap_ulong(*(_DWORD *)a3);
  *(_DWORD *)(v20 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 528));
  *(_BYTE *)(v20 + 13) = v17 & 0xFC;
  *(_WORD *)(v20 + 14) = __ROR2__(a6, 8);
  *(_BYTE *)(v20 + 12) = 4 * (a8 & 0xFC);
  *(_WORD *)(v20 + 16) = a7;
  if ( (*(_DWORD *)(a1 + 808) & 0x400) != 0
    && (v41 = *(_DWORD *)(a1 + 124), (*(_DWORD *)(a1 + 808) & 0x4000) == 0 && (v41 & 0x20) == 0) )
  {
    if ( (v41 & 1) != 0 || (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 144)) > 0 )
    {
      v42 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC | 2;
      *(_DWORD *)(a4 + 92) = v42;
      v22 = v42 & 0xFFFFFFFB;
    }
    else
    {
      v22 = *(_DWORD *)(a4 + 92) & 0xFFFFFFF8;
      *(_DWORD *)(a4 + 92) &= 0xFFFFFFFC;
      if ( a5 )
      {
        v22 |= (*(_DWORD *)(a1 + 808) & 0x400) != 0 ? 4 : 0;
      }
    }
  }
  else
  {
    v21 = *(_DWORD *)(a4 + 92) & 0xFFFFFFF8;
    *(_DWORD *)(a4 + 92) &= 0xFFFFFFFC;
    v22 = ((*(_DWORD *)(a1 + 808) & 0x400) != 0 ? 4 : 0) | v21;
  }
  *(_DWORD *)(a4 + 92) = v22;
  if ( (v17 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 136) )
    {
      v47 = a10;
      ++*(_DWORD *)a3;
      *(_BYTE *)(v20 + 13) |= 2u;
      TcpOptionsForSynSend(
        *(_QWORD *)(a1 + 24),
        v20,
        (*(_BYTE *)(a1 + 795) & 2) != 0,
        (*(_BYTE *)(a1 + 793) & 0x10) != 0,
        *(_BYTE *)(a1 + 793) & 1,
        (*(_BYTE *)(a1 + 793) & 4) != 0,
        *(_WORD *)(a1 + 812) != 0,
        *(_DWORD **)(**(_QWORD **)(a1 + 32) + 8LL),
        *(_QWORD *)(a1 + 32),
        *(_BYTE *)(a1 + 801),
        v47,
        *(_DWORD *)(a1 + 728),
        a11);
      v17 = BufferSize;
      if ( (*(_BYTE *)(a1 + 793) & 4) != 0 )
      {
        *(_DWORD *)(a1 + 740) = v47;
      }
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 793) & 4) != 0 )
  {
    v23 = a10 + *(_DWORD *)(a1 + 736);
    *(_DWORD *)(v20 + 20) = 168296705;
    v24 = *(_DWORD *)(a1 + 740);
    if ( (int)(v23 - v24) >= 0 )
    {
      v24 = v23;
      *(_DWORD *)(a1 + 740) = v23;
    }
    *(_DWORD *)(v20 + 24) = _byteswap_ulong(v24);
    *(_DWORD *)(v20 + 28) = _byteswap_ulong(*(_DWORD *)(a1 + 728));
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x800) != 0 && *(_DWORD *)(a1 + 148) - *(_DWORD *)a3 > 0 )
  {
    *(_BYTE *)(v20 + 13) |= 0x20u;
    v52 = *(_DWORD *)(a1 + 148);
    if ( (unsigned int)(v52 - *(_DWORD *)a3) > 0xFFFF )
    {
      v25 = -1;
    }
    else
    {
      v25 = __ROR2__(v52 - *(_DWORD *)a3, 8);
    }
  }
  else
  {
    v25 = 0;
  }
  *(_WORD *)(v20 + 18) = v25;
  if ( a5 )
  {
    v26 = *(_MDL ***)(a4 + 32);
    while ( 1 )
    {
      while ( 1 )
      {
        v27 = *(_QWORD *)(a3 + 16);
        v28 = *(_QWORD *)(a3 + 24);
        v29 = v27;
        v30 = *(unsigned int *)(a3 + 32);
        if ( v27 >= v14 )
        {
          v29 = v14;
        }
        if ( v29 < *(_DWORD *)(v28 + 40) - (int)v30 )
        {
          if ( v27 >= v14 )
          {
            LODWORD(v27) = v14;
          }
        }
        else
        {
          LODWORD(v27) = *(_DWORD *)(v28 + 40) - v30;
        }
        v31 = (void *)(v30 + *(_QWORD *)(v28 + 32) + *(unsigned int *)(v28 + 44));
        Mdl = IoAllocateMdl(v31, v27, 0, 0, 0LL);
        *v26 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, a5 - v14);
          TcpUnsegmentTcbSend((PNET_BUFFER)a4);
          *(_DWORD *)a3 = v53;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v31, v27);
        v33 = *(_QWORD *)(a3 + 16);
        v34 = *(_QWORD *)(a3 + 24);
        v35 = v33;
        v36 = *(_DWORD *)(a3 + 32);
        v26 = (_MDL **)*v26;
        if ( v33 >= (unsigned int)(*(_DWORD *)(v34 + 40) - v36) )
        {
          v35 = (unsigned int)(*(_DWORD *)(v34 + 40) - v36);
        }
        if ( (unsigned int)v27 < v35 )
        {
          *(_DWORD *)a3 += v27;
          *(_DWORD *)(a3 + 32) = v36 + v27;
          *(_QWORD *)(a3 + 16) = v33 - (unsigned int)v27;
          goto LABEL_29;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v34;
        if ( (unsigned int)v27 == v33 )
        {
          break;
        }
        *(_DWORD *)a3 += v27;
        *(_QWORD *)(a3 + 16) = v33 - (unsigned int)v27;
        *(_DWORD *)(a3 + 32) = 0;
        v14 -= v27;
        if ( !v14 )
        {
          goto LABEL_29;
        }
      }
      *(_BYTE *)(v20 + 13) |= 8u;
      v37 = *(__int64 **)(a3 + 8);
      v38 = *v37;
      *(_QWORD *)(a3 + 8) = *v37;
      if ( !v38 )
      {
        break;
      }
      *(_DWORD *)a3 += v27;
      v14 -= v27;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v38 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v38 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v38 + 16);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v38 + 40)) <= 1 )
      {
        __fastfail(0xEu);
      }
      ++*(_DWORD *)(a2 + 16);
      if ( !v14 )
      {
        goto LABEL_29;
      }
    }
    if ( (BufferSize & 1) != 0 )
    {
      v50 = *(_DWORD *)(a1 + 160);
      if ( !v50 )
      {
        v50 = (*(_DWORD *)(a1 + 120) >> 18) & 1;
      }
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 136) - v50 >= 0 )
      {
        *(_DWORD *)a3 += v27;
      }
      else
      {
        *(_BYTE *)(v20 + 13) |= 1u;
        *(_DWORD *)a3 += v27 + 1;
        *(_DWORD *)(a1 + 124) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v27;
    }
LABEL_29:
    *v26 = 0LL;
    NetioExtendNetBuffer(a4, a5);
    if ( *(char *)(*(_QWORD *)(a1 + 32) + 40LL) < 0 )
    {
      BufferSize = 64;
      v48 = NetioAllocateMdl(&BufferSize);
      *v26 = v48;
      if ( v48 )
      {
        v48->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v49 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v49;
        *(_DWORD *)(a4 + 92) |= 0x80u;
      }
    }
    v39 = *(_WORD *)(a1 + 776);
    if ( v39 )
    {
      if ( (v39 & 1) != 0 )
      {
        ++***(_QWORD ***)(a1 + 928);
      }
    }
  }
  else if ( (v17 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
  {
    v46 = *(_DWORD *)(a1 + 160);
    if ( !v46 )
    {
      v46 = (*(_DWORD *)(a1 + 120) >> 18) & 1;
    }
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 136) - v46 < 0 )
    {
      *(_BYTE *)(v20 + 13) |= 1u;
      ++*(_DWORD *)a3;
      *(_DWORD *)(a1 + 124) |= 4u;
    }
  }
  return 0LL;
}
