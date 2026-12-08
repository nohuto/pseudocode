/*
 * XREFs of MiOutSwapWorkingSetPte
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureDirtyBitToPfn
 *     MiGetWsleContents
 *     MiInsertPageInList
 *     MiLockTransitionLeafPageEx
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReservePageFileSpaceForPage
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiOutSwapWorkingSetPte(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  __int64 v7; // r12
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rbx
  char v10; // si
  __int64 v11; // rax
  int v12; // r8d
  unsigned __int64 v13; // rdx
  _KPROCESS *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  char v17; // cl
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // rax
  _QWORD *v24; // rbx
  _KPROCESS *v25; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // rdx
  _KPROCESS *Process; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  volatile signed __int32 *v32; // r13
  unsigned __int64 v33; // r9
  __int64 *v34; // rdx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  char v37; // si
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 *v40; // r10
  __int64 v41; // r14
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r12
  __int64 v45; // r13
  __int64 v46; // rdx
  unsigned __int64 updated; // rax
  bool v48; // zf
  int v49; // eax
  ULONG_PTR v50; // rcx
  ULONG_PTR v51; // r8
  ULONG_PTR v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v55; // [rsp+28h] [rbp-50h]
  __int64 *v56; // [rsp+30h] [rbp-48h]
  __int64 v57; // [rsp+38h] [rbp-40h]
  __int64 v58; // [rsp+80h] [rbp+8h]
  unsigned __int64 v59; // [rsp+80h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v60; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+20h]

  if ( a3 )
  {
    return 0LL;
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 184);
  v55 = 0LL;
  v7 = *(_QWORD *)(v6 + 24);
  v57 = *(_QWORD *)(v6 + 16);
  v8 = 0xFFFFF6FB7DBED7F8uLL;
  v58 = v7;
  while ( 1 )
  {
    v9 = *(_QWORD *)a2;
    v10 = 0;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v9 & 1) != 0
      && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
    {
      v25 = MiPteHasShadow();
      if ( v25 )
      {
        KernelWaitTime = v25[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v27 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
          if ( (v27 & 0x20) != 0 )
          {
            v9 |= 0x20uLL;
          }
          if ( (v27 & 0x42) != 0 )
          {
            v9 |= 0x42uLL;
          }
        }
      }
    }
    v54 = v9;
    if ( (v9 & 1) != 0 )
    {
      v21 = (v9 >> 12) & 0xFFFFFFFFFFLL;
      if ( v21 > qword_140E2DB60 )
      {
        return 0LL;
      }
      v22 = 6 * v21;
      if ( (*(_QWORD *)(48 * v21 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
      {
        return 0LL;
      }
      v23 = *(_QWORD *)(48 * v21 - 0x220000000000LL + 40);
      BugCheckParameter2 = 8 * v22 - 0x220000000000LL;
      if ( v23 >= 0 )
      {
        if ( (*(_QWORD *)(8 * v22 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) != a2 )
        {
          return 0LL;
        }
        v60.Value = 0;
        v32 = (volatile signed __int32 *)(8 * v22 - 0x21FFFFFFFFE8LL);
        while ( _interlockedbittestandset64(v32, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v60);
          }
          while ( *(__int64 *)(8 * v22 - 0x21FFFFFFFFE8LL) < 0 );
        }
        v33 = 0xFFFFDE0000000022uLL;
        if ( (*(_BYTE *)(8 * v22 - 0x21FFFFFFFFDELL) & 8) != 0 )
        {
          goto LABEL_97;
        }
        v34 = (__int64 *)(8 * v22 - 0x21FFFFFFFFF0LL);
        v35 = (unsigned __int64)*(unsigned int *)v34 >> 2;
        v56 = v34;
        if ( (v35 & 1) != 0 )
        {
          v4 = *(_QWORD *)(8 * v22 - 0x21FFFFFFFFF0LL);
          v55 = v4;
          *(_QWORD *)(8 * v22 - 0x21FFFFFFFFF0LL) &= ~4uLL;
        }
        if ( !*(_DWORD *)(v6 + 144) )
        {
          v36 = *(unsigned int *)(8 * v22 - 0x21FFFFFFFFE0LL);
          if ( (_WORD)v36 != 1 )
          {
            goto LABEL_97;
          }
          if ( (*(_DWORD *)(v57 + 184) & 0xF) == 0 )
          {
            if ( (MiGetWsleContents(v36, (__int64)(a2 << 25) >> 16) & 0xF) == 8 )
            {
              goto LABEL_97;
            }
            v34 = v56;
          }
        }
        v37 = 1;
        if ( (v9 & 0x40) == 0 && (v9 & 2) == 0 && (*(_BYTE *)(v33 + 8 * v22) & 0x10) == 0 )
        {
          if ( (*(_DWORD *)v34 & 8LL) == 0 )
          {
            goto LABEL_97;
          }
          v37 = 3;
        }
        v5 = MiCaptureDirtyBitToPfn(BugCheckParameter2);
        if ( (*(_DWORD *)(8 * v22 - 0x21FFFFFFFFE0LL) & 0xC00000) != 0x400000 )
        {
          if ( (*(_DWORD *)(8 * v22 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0x800000 )
          {
            v37 |= 4u;
          }
          else if ( (*(_DWORD *)(8 * v22 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0 )
          {
            v37 |= 8u;
          }
        }
        if ( *(_DWORD *)(v6 + 32) == -1 )
        {
          *(_QWORD *)(8 * v22 - 0x21FFFFFFFFF0LL) = MiTransferSoftwarePte(
                                                      *v56,
                                                      *(_QWORD *)(v58 + 8LL * *(unsigned int *)(v58 + 1316) + 22304),
                                                      2u,
                                                      0);
        }
        _InterlockedAnd64((volatile signed __int64 *)v32, 0x7FFFFFFFFFFFFFFFuLL);
        v38 = *(unsigned int *)(v6 + 32);
        v10 = v37 & 0xFE;
        v24 = *(_QWORD **)v6;
        if ( (_DWORD)v38 != -1 )
        {
          if ( (unsigned int)v38 >= 5 )
          {
            goto LABEL_80;
          }
          v44 = 16 * v38;
          if ( !*(_DWORD *)(16 * v38 + v6 + 48) )
          {
            goto LABEL_80;
          }
          v45 = v44 + v6;
          MiReservePageFileSpaceForPage((_WORD *)v58, a2, 0x80u, (__int64 *)(v44 + v6 + 40));
          v46 = *(_QWORD *)(v44 + v6 + 40);
          if ( qword_140E2DB00 && (v46 & 0x10) == 0 )
          {
            HIDWORD(v46) &= HIDWORD(qword_140E2DB08);
          }
          updated = MiUpdatePageFileHighInPte(*(_QWORD *)(v45 + 40), HIDWORD(v46) + 1);
          v48 = (*(_DWORD *)(v44 + v6 + 48))-- == 1;
          *(_QWORD *)(v45 + 40) = updated;
          if ( v48 )
          {
            ++*(_DWORD *)(v6 + 32);
          }
          v10 |= 0x10u;
        }
      }
      else
      {
        v24 = *(_QWORD **)(v6 + 8);
        if ( !v24 )
        {
          return 0LL;
        }
      }
      v39 = v24[2];
      if ( v39 < v24[1] )
      {
        v40 = (__int64 *)(*v24 + 16 * v39);
        v41 = (__int64)(a2 << 25) >> 16;
        if ( !v39 || (v42 = (__int64)(v40 - 2), v43 = *(v40 - 1), v43 + *(v40 - 2) != v41) )
        {
          v42 = *v24 + 16 * v39;
          v24[2] = v39 + 1;
          v43 = 0LL;
          *v40 = v41;
        }
        *(_QWORD *)(v42 + 8) = v43 + 4096;
        ++v24[3];
        if ( (v10 & 2) != 0 )
        {
          ++*(_QWORD *)(v6 + 136);
        }
        if ( (v10 & 4) != 0 )
        {
          ++*(_QWORD *)(v6 + 120);
          v7 = v58;
          goto LABEL_16;
        }
        if ( (v10 & 8) != 0 )
        {
          ++*(_QWORD *)(v6 + 128);
        }
      }
LABEL_80:
      v7 = v58;
      goto LABEL_16;
    }
    if ( (v9 & 0x400) != 0 )
    {
      return 0LL;
    }
    if ( (v9 & 0x800) == 0 )
    {
      break;
    }
    v52 = MiLockTransitionLeafPageEx(a2, 0LL, 0);
    BugCheckParameter2 = v52;
    v51 = v52;
    v8 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v52 )
    {
      if ( (*(_BYTE *)(v52 + 34) & 0x28) != 0 )
      {
        goto LABEL_98;
      }
      v53 = *(_QWORD *)(v52 + 16);
      if ( (v53 & 4) == 0 )
      {
        goto LABEL_98;
      }
      v49 = *(_DWORD *)(v52 + 32);
      v4 = v53;
      v55 = v53;
      if ( (_WORD)v49 || (BYTE2(v49) & 7) != 3 )
      {
        *(_QWORD *)(v51 + 16) &= ~4uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_80;
      }
      MiUnlinkPageFromListEx(v51, 0);
      v50 = BugCheckParameter2;
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
      MiInsertPageInList(v50, 8u);
LABEL_97:
      v51 = BugCheckParameter2;
LABEL_98:
      _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_80;
    }
  }
  if ( (v9 & 4) == 0 )
  {
    return 0LL;
  }
  v11 = v54;
  v4 = v9;
  v55 = v9;
  if ( (unsigned __int64)&v54 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)&v54 <= v8
    && (v54 & 1) != 0
    && ((v54 & 0x20) == 0 || (v54 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      v29 = Process[2].KernelWaitTime;
      if ( v29 )
      {
        v30 = *(_QWORD *)(v29 + 8 * (((unsigned __int64)&v54 >> 3) & 0x1FF));
        if ( (v30 & 0x20) != 0 )
        {
          v11 = v54 | 0x20;
        }
        if ( (v30 & 0x42) != 0 )
        {
          v11 |= 0x42uLL;
        }
      }
    }
  }
  v12 = 0;
  v54 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
  v13 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
  v59 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= v8 )
  {
    if ( MiPteHasShadow() )
    {
      v12 = 1;
      if ( !HIBYTE(word_140E2DD04) )
      {
        v31 = v59;
        if ( (v59 & 1) != 0 )
        {
LABEL_53:
          v13 = v31 | 0x8000000000000000uLL;
        }
      }
    }
    else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
    {
      v31 = v59;
      if ( (v59 & 1) != 0 )
      {
        goto LABEL_53;
      }
    }
  }
  *(_QWORD *)a2 = v13;
  if ( v12 )
  {
    v14 = MiPteHasShadow();
    if ( v14 )
    {
      v16 = v14[2].KernelWaitTime;
      if ( v16 )
      {
        v17 = v15;
        v18 = (a2 >> 3) & 0x1FF;
        v19 = v15 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (v17 & 1) == 0 )
        {
          v19 = 0LL;
        }
        *(_QWORD *)(v16 + 8 * v18) = v19;
      }
    }
  }
LABEL_16:
  if ( v4 )
  {
    if ( (v4 & 8) != 0 )
    {
      v55 &= ~8uLL;
      v4 = v55;
    }
    MiReleasePageFileInfo(v7, v4, 1);
  }
  if ( v5 )
  {
    MiReleasePageFileInfo(v7, v5, 1);
  }
  return 0LL;
}
