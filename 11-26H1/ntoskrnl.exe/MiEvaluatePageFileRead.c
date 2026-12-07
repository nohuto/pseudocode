/*
 * XREFs of MiEvaluatePageFileRead
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiCheckAndSkipVirtualizationFaultIo
 *     MiGetSystemRegionType
 *     MiKernelStackVaToStackNode
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReadPteShadow
 *     MiSharedVaToPartition
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiEvaluatePageFileRead(__int64 a1, __int64 a2)
{
  __int64 *v2; // r9
  unsigned __int64 v4; // r11
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned __int64 PteShadow; // rbx
  __int64 v9; // r10
  unsigned __int64 v10; // rdi
  ULONG_PTR *v11; // r13
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  int v14; // r15d
  int v15; // r14d
  int SystemRegionType; // ecx
  _BYTE *v17; // r14
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  ULONG_PTR *v24; // rax
  _BYTE *v25; // r15
  _QWORD *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  _BYTE *v29; // [rsp+60h] [rbp+8h]
  unsigned __int64 v30; // [rsp+68h] [rbp+10h]
  __int64 v31; // [rsp+70h] [rbp+18h]

  v2 = *(__int64 **)a1;
  v4 = *(_QWORD *)a2;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a2 + 16);
  PteShadow = **(_QWORD **)a1;
  v9 = *(_QWORD *)(a2 + 56);
  v30 = *(_QWORD *)a2;
  if ( *(_QWORD *)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v2, PteShadow);
  }
  *(_QWORD *)(a1 + 8) = PteShadow;
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    if ( v6 )
    {
      MiUnlockProtoPoolPage(v6, 0x11u);
    }
    return 3221225633LL;
  }
  if ( (PteShadow & 0x800) != 0 )
  {
    if ( !qword_140E2DB00 || (PteShadow & 0x10) != 0 )
    {
      v21 = PteShadow;
    }
    else
    {
      v21 = PteShadow & qword_140E2DB08;
    }
    v22 = 48 * ((v21 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v10 = *(_QWORD *)(v22 + 16);
    v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v22 + 40) >> 43) & 0x3FFLL));
    *(_DWORD *)(a1 + 48) |= 0x10u;
    *(_QWORD *)(a1 + 184) = v22;
  }
  else
  {
    v10 = PteShadow;
    if ( v6 )
    {
      v24 = MiSharedVaToPartition(v9, v4, v2);
      v4 = v30;
      v11 = v24;
    }
    else
    {
      v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v9 + 174));
    }
  }
  v29 = 0LL;
  v12 = v7 & 1;
  v13 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v31 = v12;
  if ( (v7 & 1) != 0 )
  {
    if ( *(_BYTE *)v13 == 5 )
    {
      if ( (unsigned int)MiCheckAndSkipVirtualizationFaultIo(v7 & 0xFFFFFFFFFFFFFFFEuLL, v4, (__int64)v11, v10) )
      {
        if ( v6 )
        {
          MiUnlockProtoPoolPage(v6, 0x11u);
        }
        return 3221225495LL;
      }
      if ( (*(_DWORD *)(v13 + 56) & 0x20) != 0 )
      {
        *(_DWORD *)(a1 + 48) = *(_DWORD *)(a1 + 48) & 0xFFFFFF3F | 0x40;
      }
      v29 = 0LL;
    }
    else
    {
      v25 = (_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *v25 == 2 )
      {
        v29 = v25;
        v13 = (unsigned __int64)v25;
      }
      else if ( v12 && *(_BYTE *)v13 == 1 )
      {
        if ( (PteShadow & 0x800) != 0 )
        {
          return 0LL;
        }
        v29 = (_BYTE *)v13;
        if ( (PteShadow & 8) == 0 )
        {
          return 0LL;
        }
        v27 = *(_QWORD *)(v13 + 112);
        v14 = 0;
        *(_DWORD *)(a1 + 48) |= 0x20u;
        *(_QWORD *)(a1 + 176) = v27;
        goto LABEL_8;
      }
    }
  }
  v14 = 2;
LABEL_8:
  if ( (*(_BYTE *)(a2 + 69) & 0x10) == 0 )
  {
    v15 = *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v15 | 1;
    SystemRegionType = MiGetSystemRegionType(v30);
    if ( v31 && *(_BYTE *)v13 == 4 )
    {
      *(_DWORD *)(a1 + 56) = v15 | 0x81;
      v17 = (_BYTE *)v13;
      v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                         + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 544LL) + 1198LL));
    }
    else
    {
      if ( ((PteShadow >> 5) & 0x1F) != 0x1F )
      {
        if ( SystemRegionType == 11 )
        {
          *(_DWORD *)(a1 + 56) = v15 | 0x81;
        }
        v17 = v29;
LABEL_14:
        v18 = v30;
        if ( v30 < 0x7FFFFFFF0000LL && !*(_QWORD *)(a2 + 88) )
        {
          MiLockVadTree(1);
          *(_QWORD *)(a2 + 88) = MiLocateAddress(v30);
          MiUnlockVadTree(1, 0x11u);
          v18 = v30;
        }
        v19 = *(_QWORD *)(a2 + 88);
        if ( !v19 )
        {
          goto LABEL_18;
        }
        if ( v18 >= 0x7FFFFFFF0000LL )
        {
          goto LABEL_18;
        }
        v23 = *(_DWORD *)(v19 + 48);
        if ( (v23 & 0x1C) != 0 )
        {
          goto LABEL_18;
        }
        if ( (v23 & 0x80000) != 0 )
        {
          if ( (v23 & 0x4000000) == 0 )
          {
LABEL_18:
            *(_QWORD *)(a1 + 24) = v17;
            *(_QWORD *)(a1 + 32) = v11;
            *(_QWORD *)(a1 + 40) = v10;
            *(_QWORD *)(a1 + 8) = PteShadow;
            *(_DWORD *)(a1 + 52) = v14;
            return 0LL;
          }
        }
        else if ( (v23 & 0x800000) == 0 )
        {
          goto LABEL_18;
        }
        *(_DWORD *)(a1 + 48) = *(_DWORD *)(a1 + 48) & 0xFFFFFF3F | 0x80;
        goto LABEL_18;
      }
      *(_DWORD *)(a1 + 56) = v15 | 0x81;
      v26 = MiKernelStackVaToStackNode(v30, 1);
      if ( v26 )
      {
        v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v26 + 20));
        if ( v11 != &MiSystemPartition )
        {
          v28 = *(_DWORD *)(a1 + 48);
          v17 = v29;
          if ( (v28 & 0x20) != 0 && *v29 == 1 )
          {
            *(_DWORD *)(a1 + 48) = v28 | 0x100;
          }
          goto LABEL_47;
        }
      }
      else
      {
        v11 = &MiSystemPartition;
      }
      v17 = v29;
    }
LABEL_47:
    v14 |= 8u;
    goto LABEL_14;
  }
  if ( v6 )
  {
    MiUnlockProtoPoolPage(v6, 0x11u);
  }
  return 3221226548LL;
}
