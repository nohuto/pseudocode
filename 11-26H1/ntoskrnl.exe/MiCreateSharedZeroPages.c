/*
 * XREFs of MiCreateSharedZeroPages
 * Callers:
 *     MiResolveDemandZeroFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     KeYieldProcessorEx
 *     MiAdvanceFaultList
 *     MiArePageContentsZero
 *     MiAssignDefaultChannel
 *     MiBadShareCount
 *     MiGetClusterPage
 *     MiGetPageChain
 *     MiInitializePfn
 *     MiIsAddressGlobal
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiReleaseFreshPage
 *     MiSharedVaToPartition
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiCreateSharedZeroPages(__int64 a1, __int64 *a2)
{
  unsigned __int64 *v2; // r12
  __int64 v3; // r13
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // r14
  unsigned __int64 v9; // r9
  __int64 *v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG_PTR *v14; // rax
  int v15; // edx
  int v16; // ecx
  ULONG_PTR *p_Count; // r8
  int v18; // r15d
  unsigned int v19; // ebx
  int v20; // ebx
  ULONG_PTR v21; // xmm6_8
  _QWORD *v22; // rdx
  __int64 v23; // xmm7_8
  int v24; // r15d
  unsigned int IdealGlobalNode; // r9d
  __int64 v26; // r10
  char *v27; // r12
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int8 v30; // al
  unsigned int *v31; // r10
  int v32; // r11d
  char v33; // r9
  int v34; // r9d
  _QWORD *v35; // r12
  __int64 v36; // rdi
  _QWORD *v37; // r15
  __int16 v38; // r13
  ULONG_PTR v39; // rdi
  ULONG_PTR v40; // rbx
  __int64 v41; // r14
  unsigned __int64 v42; // rdx
  ULONG_PTR v43; // rcx
  __int64 v44; // rdx
  ULONG_PTR v45; // r12
  unsigned int v46; // eax
  int ClusterPage; // eax
  __int64 v48; // rbx
  unsigned __int64 v49; // rcx
  __int64 v50; // rdx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  __int64 v56; // rcx
  _EX_RUNDOWN_REF *v57; // rcx
  __int64 v58; // [rsp+40h] [rbp-C0h]
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v60; // [rsp+50h] [rbp-B0h]
  __int128 v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-98h]
  _QWORD *v63; // [rsp+70h] [rbp-90h]
  ULONG_PTR v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  __int128 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+98h] [rbp-68h]
  _EX_RUNDOWN_REF *v68; // [rsp+A0h] [rbp-60h]
  _QWORD v69[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v70; // [rsp+C8h] [rbp-38h]
  unsigned int v71; // [rsp+CCh] [rbp-34h]
  int v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D4h] [rbp-2Ch]
  unsigned int *p_PageColor; // [rsp+D8h] [rbp-28h]
  int v75; // [rsp+E0h] [rbp-20h]
  int v76; // [rsp+E4h] [rbp-1Ch]
  __int64 v77; // [rsp+E8h] [rbp-18h]
  __int64 v78; // [rsp+F0h] [rbp-10h]
  __int64 *v79; // [rsp+F8h] [rbp-8h]
  char *v80; // [rsp+100h] [rbp+0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+108h] [rbp+8h]
  __int64 v82; // [rsp+118h] [rbp+18h]
  int v83; // [rsp+190h] [rbp+90h]
  int v84; // [rsp+190h] [rbp+90h]
  ULONG_PTR BugCheckParameter4; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int64 v87; // [rsp+1A8h] [rbp+A8h]

  v2 = *(unsigned __int64 **)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 8);
  BugCheckParameter4 = (ULONG_PTR)v2;
  v62 = 0LL;
  v6 = *v2;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = v7;
  v87 = v7;
  v61 = 0LL;
  if ( v8 )
  {
    v46 = *(_DWORD *)(v8 + 48);
    if ( (v46 & 0x80000) == 0 && MiVadPageSizes[(v46 >> 17) & 3] == 16 )
    {
      ClusterPage = MiGetClusterPage(
                      v8,
                      v7,
                      (*(_BYTE *)(v3 + 69) & 1) != 0,
                      *a2,
                      *(_DWORD *)(a1 + 32),
                      *(_DWORD *)(a1 + 36),
                      *(_QWORD *)(v3 + 96),
                      (__int64 *)&v61);
      v9 = v7;
      if ( v62 )
      {
        if ( v62 == 1 )
        {
          *a2 = 1LL;
          if ( ClusterPage )
          {
            *(_DWORD *)a1 |= 0x10u;
          }
        }
        else
        {
          v9 = v7 & 0xFFFFFFFFFFFF0000uLL;
          *a2 = 16LL;
          v2 -= (unsigned __int16)v7 >> 12;
          v87 = v7 & 0xFFFFFFFFFFFF0000uLL;
          BugCheckParameter4 = (ULONG_PTR)v2;
          *(_QWORD *)(a1 + 16) = v7 & 0xFFFFFFFFFFFF0000uLL;
        }
      }
      else
      {
        *a2 = 1LL;
      }
    }
  }
  if ( v62 )
  {
    v37 = (_QWORD *)v61;
  }
  else
  {
    v10 = *(__int64 **)(a1 + 24);
    v11 = v6 >> 5;
    v12 = v11 & 0x1F;
    v13 = *v10;
    if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (v13 & 1) != 0
      && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
    {
      MiPteHasShadow();
    }
    v14 = MiSharedVaToPartition(*(_QWORD *)(v3 + 56), v9, *(__int64 **)(a1 + 24));
    v15 = 9;
    v16 = *(_DWORD *)a1 & 0xC0000;
    v68 = (_EX_RUNDOWN_REF *)v14;
    v83 = 9;
    p_Count = v14;
    if ( v16 == 0x80000 )
    {
      if ( (*((_DWORD *)v14 + 1) & 8) != 0 )
      {
        v15 = 2;
      }
      v83 = v15;
    }
    if ( (v11 & 0x1F) != 0 )
    {
      v18 = 1;
      if ( v12 != 31 )
      {
        v19 = v12 >> 3;
        if ( v19 == 3 )
        {
          if ( (v11 & 7) != 0 )
          {
            v18 = 2;
          }
        }
        else
        {
          v18 = v19 != 1;
        }
      }
    }
    else
    {
      v18 = 3;
    }
    v20 = *(_DWORD *)(a1 + 40);
    v21 = 0LL;
    v59 = 0LL;
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v22 = (_QWORD *)*a2;
    v73 = 0;
    v23 = 0LL;
    v76 = 0;
    v82 = 0LL;
    v24 = v18 << 18;
    v60 = v22;
    v58 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v63 = (_QWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v64 = 0LL;
    while ( 1 )
    {
      IdealGlobalNode = v20 - 1;
      v26 = *(_QWORD *)(v3 + 56);
      v69[0] = p_Count;
      v27 = (char *)v22 - v67;
      v69[1] = v26;
      v70 = v20;
      v65 = *(_QWORD *)(v3 + 96);
      v69[2] = v87;
      if ( v20 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        if ( v26 && (*(_DWORD *)(v26 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
        {
          IdealGlobalNode = CurrentThread->ApcState.Process->IdealGlobalNode;
          CurrentPrcb = KeGetCurrentPrcb();
        }
        else
        {
          CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[CurrentThread->IdealProcessor];
          IdealGlobalNode = CurrentPrcb->NodeColor;
        }
      }
      v30 = MiAssignDefaultChannel(IdealGlobalNode);
      v34 = (v30 & 1 | (2 * (v33 & 0x3F | 0x180))) << 8;
      if ( !v31 || (v31[46] & 0xF) != 0 )
      {
        p_PageColor = &CurrentPrcb->PageColor;
      }
      else
      {
        p_PageColor = v31;
      }
      v72 = 57;
      v77 = -1LL;
      v75 = v34 | v24;
      v59 = 0LL;
      v79 = &v59;
      v78 = v65;
      v82 = 0LL;
      v71 = v83 | v32 & 0xFFFFFFF0;
      v80 = v27;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      MiGetPageChain((__int64)v69);
      v35 = (_QWORD *)v64;
      if ( v82 )
      {
        if ( v64 )
        {
          v36 = v82 + v58;
          *v63 = BugCheckParameter2[0];
          *((_QWORD *)&v66 + 1) = BugCheckParameter2[1];
          v23 = v36;
          v21 = v66;
          v63 = (_QWORD *)BugCheckParameter2[1];
          v58 = v36;
          v67 = v36;
        }
        else
        {
          v21 = BugCheckParameter2[0];
          v23 = v82;
          v67 = v82;
          v36 = v82;
          v35 = (_QWORD *)BugCheckParameter2[0];
          v63 = (_QWORD *)_mm_srli_si128(*(__m128i *)BugCheckParameter2, 8).m128i_u64[0];
          v66 = *(_OWORD *)BugCheckParameter2;
          v58 = v82;
          v64 = BugCheckParameter2[0];
        }
      }
      else
      {
        v36 = v58;
      }
      if ( v67 || v83 == 9 )
      {
        break;
      }
      v53 = v59;
      p_Count = &v68->Count;
      if ( v59 )
      {
        if ( v68 != *((_EX_RUNDOWN_REF **)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v3 + 56) + 174LL)) )
        {
          v57 = v68 + 2769;
          *(_QWORD *)(v3 + 136) = v68;
          ExAcquireRundownProtection_0(v57);
          v53 = v59;
        }
        *(_QWORD *)(v3 + 144) = v60;
        *(_QWORD *)(v3 + 128) = v53;
        break;
      }
      v22 = v60;
      v83 = 9;
    }
    if ( v67 )
    {
      v37 = (_QWORD *)v61;
      if ( (_QWORD)v61 )
      {
        v62 += v36;
        **((_QWORD **)&v61 + 1) = v35;
      }
      else
      {
        v62 = v23;
        v37 = (_QWORD *)v21;
      }
    }
    else
    {
      while ( 1 )
      {
        v56 = (__int64)v35;
        if ( !v35 )
        {
          break;
        }
        v35 = (_QWORD *)*v35;
        MiReleaseFreshPage(v56);
      }
      v37 = (_QWORD *)v61;
    }
    if ( !v62 )
    {
      return 3221225495LL;
    }
    v2 = (unsigned __int64 *)BugCheckParameter4;
  }
  v38 = 8466;
  v60 = *(_QWORD **)(a1 + 48);
  *a2 = v62;
  if ( v8 && (*(unsigned int *)(v8 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 34) << 32)) == 0x7FFFFFFFELL )
  {
    v38 = 8530;
  }
  v87 &= 0xFFFFFFFFFFFFF000uLL;
  v84 = 0;
  v65 = 0LL;
  while ( 1 )
  {
    v39 = (ULONG_PTR)v37;
    if ( v37 )
    {
      v37 = (_QWORD *)*v37;
    }
    v40 = (__int64)(v39 + 0x220000000000LL) / 48;
    if ( (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
    {
      MiArePageContentsZero(v40, 1LL);
    }
    v41 = (*v2 >> 5) & 0x1F;
    if ( (_DWORD)v41 == 24 )
    {
      v41 = 1LL;
    }
    if ( (*(_DWORD *)a1 & 2) != 0 || (((_DWORD)v41 - 4) & 0xFFFFFFFD) != 0 )
    {
      v38 |= 0x20u;
    }
    MiInitializePfn(v39, (ULONG_PTR)v2, v41, v38);
    v42 = ((v40 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v41] & 0xFFF0000000000E7FuLL;
    v43 = BugCheckParameter4;
    if ( BugCheckParameter4 < 0xFFFFF68000000000uLL || BugCheckParameter4 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v44 = v42 | 0x121;
    }
    else
    {
      v48 = v42 | 0x21;
      if ( BugCheckParameter4 >= 0xFFFFF6FB40000000uLL && BugCheckParameter4 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        v48 = BugCheckParameter4 == 0xFFFFF6FB7DBEDF68uLL
            ? v42 | 0x8000000000000021uLL
            : v42 & 0x7FFFFFFFFFFFFFDELL | 0x21;
        v52 = MiUserPdeOrAbove(BugCheckParameter4);
        v43 = BugCheckParameter4;
        if ( v52 )
        {
          v48 |= 4uLL;
        }
      }
      v49 = (__int64)((v43 << 25) - v65) >> 16;
      v50 = v48 | 4;
      if ( v49 >= 0x7FFFFFFF0000LL )
      {
        v50 = v48;
      }
      if ( (unsigned int)MiIsAddressGlobal(v49, v50) )
      {
        v44 |= 0x100uLL;
      }
    }
    if ( (v41 & 5) == 4 && (int)v41 < 0 )
    {
      v44 |= 0x42uLL;
    }
    v45 = BugCheckParameter4;
    *(_QWORD *)BugCheckParameter4 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v44 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&BugCheckParameter4);
        }
        while ( *(__int64 *)(v39 + 24) < 0 );
      }
      if ( (*(_BYTE *)(v39 + 34) & 7) != 6 )
      {
        MiBadShareCount(v39);
      }
      v54 = *(_QWORD *)(v39 + 24);
      *(_QWORD *)(v39 + 24) = ((v54 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v54 ^ ((v54 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
      if ( (v54 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
      {
        MiPfnShareCountIsZero(v39, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v60 )
    {
      if ( *(_BYTE *)v60 == 1 )
      {
        v55 = v60[3];
        if ( v55 < v60[2] && v87 == *(_QWORD *)(v60[1] + 16 * v55) + (v60[4] << 12) )
        {
          MiAdvanceFaultList(v60);
        }
      }
    }
    v2 = (unsigned __int64 *)(v45 + 8);
    BugCheckParameter4 = (ULONG_PTR)v2;
    if ( (unsigned int)++v84 >= (unsigned __int64)*a2 )
    {
      break;
    }
    v87 += 4096LL;
  }
  return 273LL;
}
