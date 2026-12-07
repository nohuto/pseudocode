/*
 * XREFs of MiPrefetchVirtualMemory
 * Callers:
 *     MiBuildForkPte
 *     MiInPageSingleKernelStack
 *     MiPrefetchDriverPages
 *     MiPrefetchRestOfCluster
 *     MmCopyMemory
 *     MmPrefetchVirtualMemory
 *     NtSetInformationVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     MiAdvanceFaultList
 *     MiDereferenceInPageAutoBoostLock
 *     MiFreePageChain
 *     MiGetInPageAutoBoostLock
 *     MiGetLeafVa
 *     MiInitializeDemandCoalesceContext
 *     MiIssueHardFaultIo
 *     MiLeapPrefetch
 *     MiPfCompletePrefetchIos
 *     MiPfIssueCoalesceCandidates
 *     MiPrefetchPreallocatePages
 *     MiReleaseNonPagedResources
 *     MiVaIsUltra
 *     MmAccessFault
 */

__int64 __fastcall MiPrefetchVirtualMemory(unsigned __int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  __int64 v4; // r14
  int v7; // edx
  struct _KTHREAD *CurrentThread; // r12
  _KPROCESS *Process; // rdi
  int v10; // ebx
  void *v11; // r11
  ULONG_PTR *v12; // r13
  unsigned __int64 v13; // rsi
  int v14; // r15d
  _QWORD *v15; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // rdi
  unsigned __int64 LeafVa; // rcx
  unsigned __int64 v19; // r11
  unsigned int v20; // eax
  ULONG_PTR v21; // rsi
  int i; // r8d
  unsigned int j; // edx
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rcx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r14
  int v28; // r8d
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  __int64 *v31; // rax
  int v32; // ecx
  ULONG_PTR *v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  struct _KTHREAD *v36; // rax
  int v37; // edi
  int v38; // eax
  int v40; // eax
  unsigned int v41; // esi
  __int64 v42; // r14
  __int64 v43; // r15
  __int64 v44; // rdi
  __int64 v45; // rcx
  unsigned __int64 v46; // rcx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rax
  unsigned int v50; // edx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  __int64 *v53; // rax
  int v54; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v57; // [rsp+58h] [rbp-A8h]
  _QWORD *v58; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v59; // [rsp+68h] [rbp-98h]
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h]
  unsigned __int64 v62; // [rsp+80h] [rbp-80h]
  unsigned __int64 v63; // [rsp+88h] [rbp-78h]
  unsigned __int64 v64; // [rsp+90h] [rbp-70h]
  ULONG_PTR *v65; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR **v66; // [rsp+A0h] [rbp-60h]
  __int64 v67[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+C0h] [rbp-40h]
  __int128 v70; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v75; // [rsp+100h] [rbp+0h]
  char *v76; // [rsp+108h] [rbp+8h]
  __int128 v77; // [rsp+110h] [rbp+10h] BYREF
  __int128 v78; // [rsp+120h] [rbp+20h]
  __int128 v79; // [rsp+130h] [rbp+30h]
  _OWORD v80[4]; // [rsp+140h] [rbp+40h] BYREF

  v4 = a2;
  v73 = a2;
  memset_0(&v60, 0, 0x78uLL);
  memset(v80, 0, 60);
  CurrentThread = KeGetCurrentThread();
  if ( BYTE6(CurrentThread[1].Queue) >= 2u || (a4 & 0x80u) == 0 && stru_140E2F088.Parameter != (void *)-1LL )
  {
    return 3221225626LL;
  }
  Process = CurrentThread->ApcState.Process;
  v63 = 0LL;
  v64 = 0LL;
  v66 = &v65;
  v65 = (ULONG_PTR *)&v65;
  v67[1] = (__int64)v67;
  v67[0] = (__int64)v67;
  v69 = a4;
  LOWORD(v60) = 1;
  v61 = v4;
  v62 = a1;
  v68 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v10 = a4 & 0x10000;
  if ( v10 )
  {
    MiInitializeDemandCoalesceContext((char *)v80, 512LL, 1uLL, 0);
  }
  v11 = a3;
  if ( a3 == (_DWORD *)1 )
  {
    v12 = &MiSystemPartition;
    LOBYTE(v7) = 0;
  }
  else
  {
    v7 = a3[46];
    if ( (v7 & 0xF) != 0 )
    {
      return 3221225485LL;
    }
    v12 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  }
  ++BYTE6(CurrentThread[1].Queue);
  v13 = 0LL;
  v14 = 0;
  v54 = 0;
  --CurrentThread->KernelApcDisable;
  v56 = 0;
  v57 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  LOBYTE(v7) = v7 & 0xF;
  v74 = v7;
  v75 = 0xFFFFF6C000000000uLL;
  v76 = (char *)&v60 + 1;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_10:
        if ( v63 >= v62 )
        {
          goto LABEL_65;
        }
        if ( (v69 & 0x20000) != 0 && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
        {
          v14 = -1073741749;
          goto LABEL_65;
        }
        v15 = (_QWORD *)(v4 + 16 * v63);
        v16 = v15[1];
        if ( v64 >= ((unsigned __int64)(*(_DWORD *)v15 & 0xFFF) + v16 + 4095) >> 12 )
        {
          goto LABEL_88;
        }
        if ( !v16 )
        {
          v63 = v62;
          v64 = 0LL;
          goto LABEL_65;
        }
        v17 = *v15 + (v64 << 12);
        if ( v17 < qword_140E2E200 || v17 > qword_140E2E210 )
        {
          break;
        }
        v34 = ((unsigned __int64)(*(_DWORD *)(v61 + 16 * v63) & 0xFFF) + *(_QWORD *)(v61 + 16 * v63 + 8) + 4095LL) >> 12;
        if ( ++v64 == v34 )
        {
          v35 = v63 + 1;
          v63 = v35;
          v64 = 0LL;
          if ( v35 < v62 && !*(_QWORD *)(v61 + 16 * v35 + 8) )
          {
            v63 = v62;
          }
        }
      }
      if ( v17 < 0xFFFF800000000000uLL || !MiVaIsUltra(*v15 + (v64 << 12)) )
      {
        break;
      }
LABEL_88:
      MiAdvanceFaultList(&v60);
      v11 = a3;
    }
    LeafVa = v17;
    if ( v17 >= 0xFFFFF68000000000uLL && v17 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v17 >= v75 )
      {
        goto LABEL_88;
      }
      LeafVa = MiGetLeafVa(v17);
    }
    if ( LeafVa >= 0xFFFF800000000000uLL )
    {
      if ( v11 != (void *)1 )
      {
        goto LABEL_88;
      }
    }
    else if ( v11 == (void *)1 || (_BYTE)v74 )
    {
      goto LABEL_88;
    }
    if ( (v69 & 0x80) == 0 )
    {
      v19 = v12[2808];
      if ( v19 < 0x120 )
      {
        v20 = 0;
        v21 = v12[2];
        while ( v20 < (unsigned __int16)KeNumberNodes )
        {
          for ( i = 0; i <= 1; ++i )
          {
            for ( j = 0; j < dword_140E2DB4C; ++j )
            {
              v19 += *(unsigned __int16 *)(*(_QWORD *)(v21 + 8LL * i + 13856) + 16LL * j);
              if ( v19 >= 0x120 )
              {
                v13 = v57;
                goto LABEL_31;
              }
            }
          }
          v21 += 56320LL;
          ++v20;
        }
LABEL_64:
        v11 = a3;
LABEL_65:
        v37 = v54;
        goto LABEL_66;
      }
LABEL_31:
      v24 = v12[2931];
      v25 = v12[2888];
      if ( v25 >= v24 )
      {
        goto LABEL_64;
      }
      v11 = a3;
      if ( v24 - v25 < 0x1080 || (__int64)v12[2816] < 288 )
      {
        goto LABEL_65;
      }
    }
    if ( v10 )
    {
      MiPrefetchPreallocatePages((__int64)&v77, &v60, v12, (__int64)v11, v15, v17, (__int64)v80);
    }
    if ( !v13 )
    {
      v36 = (struct _KTHREAD *)MiGetInPageAutoBoostLock();
      v72 = v36;
      if ( !v36 )
      {
        goto LABEL_133;
      }
      v57 = KeAbPreAcquire(v36, 0LL);
      if ( !v57 )
      {
        if ( v72 )
        {
          MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v72->Header.Lock);
          v72 = 0LL;
        }
LABEL_133:
        v57 = 1LL;
        goto LABEL_37;
      }
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v57 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v57 + 10) = 1;
      }
    }
LABEL_37:
    v26 = v63;
    v27 = v64;
    v28 = MmAccessFault(0, v17);
    if ( BYTE1(v60) == 2 )
    {
      if ( (v69 & 0x80) == 0 )
      {
        goto LABEL_64;
      }
LABEL_82:
      BYTE1(v60) = 0;
      goto LABEL_43;
    }
    if ( BYTE1(v60) == 1 )
    {
      goto LABEL_82;
    }
    if ( v63 == v26 && v64 == v27 )
    {
      v29 = ((unsigned __int64)(*(_DWORD *)(v61 + 16 * v63) & 0xFFF) + *(_QWORD *)(v61 + 16 * v63 + 8) + 4095LL) >> 12;
      if ( ++v64 == v29 )
      {
        v30 = v63 + 1;
        v63 = v30;
        v64 = 0LL;
        if ( v30 < v62 && !*(_QWORD *)(v61 + 16 * v30 + 8) )
        {
          v63 = v62;
        }
      }
    }
LABEL_43:
    if ( v28 < 0 )
    {
      v54 = v28;
      v37 = v28;
      if ( v28 != -1073741819 || v63 == v62 || !(unsigned int)MiLeapPrefetch(&v60, 0LL) )
      {
        break;
      }
    }
    if ( v68 >= 0x200000 )
    {
      v41 = 0;
      v59 = (__int64 *)&v58;
      v42 = 0LL;
      v43 = 0LL;
      v58 = &v58;
      while ( 1 )
      {
        v44 = v67[0];
        if ( (__int64 *)v67[0] == v67 )
        {
          break;
        }
        if ( *(_DWORD *)(v67[0] + 184) >= 0x100000u && v58 == &v58 )
        {
          v47 = *(_QWORD *)v67[0];
          if ( *(_QWORD *)(*(_QWORD *)v67[0] + 8LL) != v67[0]
            || (v48 = *(_QWORD **)(v67[0] + 8), *v48 != v67[0])
            || (*v48 = v47,
                *(_QWORD *)(v47 + 8) = v48,
                v68 -= *(unsigned int *)(v44 + 184),
                MiIssueHardFaultIo(v44, 0, 0LL),
                v49 = v66,
                *v66 != (ULONG_PTR *)&v65) )
          {
LABEL_118:
            __fastfail(3u);
          }
          *(_QWORD *)(v44 + 8) = v66;
          *(_QWORD *)v44 = &v65;
          *v49 = v44;
          v66 = (ULONG_PTR **)v44;
        }
        else
        {
          if ( v58 == &v58 )
          {
            if ( v68 < 0x100000 )
            {
              goto LABEL_101;
            }
            v42 = *(_QWORD *)(v67[0] + 96);
            if ( (*(_DWORD *)(v67[0] + 188) & 0x400000) != 0 )
            {
              v43 = *(_QWORD *)(*(_QWORD *)(v67[0] + 192) + 24LL);
            }
            else
            {
              v43 = *(_QWORD *)(v67[0] + 200);
            }
          }
          if ( v42 <= *(_QWORD *)(v67[0] + 96)
            && ((*(_DWORD *)(v67[0] + 188) & 0x400000) == 0
              ? (v45 = *(_QWORD *)(v67[0] + 200))
              : (v45 = *(_QWORD *)(*(_QWORD *)(v67[0] + 192) + 24LL)),
                v43 == v45
             && (v46 = *(_QWORD *)(v67[0] + 96) - v42, v46 <= 0x20000)
             && (v50 = v46 + *(_DWORD *)(v67[0] + 184), v50 + v41 <= 0x100000)) )
          {
            v51 = *(_QWORD *)v67[0];
            if ( *(_QWORD *)(*(_QWORD *)v67[0] + 8LL) != v67[0] )
            {
              goto LABEL_118;
            }
            v52 = *(_QWORD **)(v67[0] + 8);
            if ( *v52 != v67[0] )
            {
              goto LABEL_118;
            }
            *v52 = v51;
            *(_QWORD *)(v51 + 8) = v52;
            v53 = v59;
            if ( (_QWORD **)*v59 != &v58 )
            {
              goto LABEL_118;
            }
            *(_QWORD *)(v44 + 8) = v59;
            *(_QWORD *)v44 = &v58;
            v41 += v50;
            *v53 = v44;
            v42 += v50;
            v59 = (__int64 *)v44;
            v68 -= *(unsigned int *)(v44 + 184);
          }
          else
          {
            if ( (int)MiPfIssueCoalesceCandidates((__int64)&v58, v41, (__int64)&v65) < 0 )
            {
              goto LABEL_101;
            }
            v41 = 0;
          }
        }
      }
      if ( v58 != &v58 )
      {
        MiPfIssueCoalesceCandidates((__int64)&v58, v41, (__int64)&v65);
      }
LABEL_101:
      v14 = v56;
    }
    v4 = v73;
    v13 = v57;
    v11 = a3;
    if ( (v69 & 0x400) != 0 )
    {
      v31 = (__int64 *)v67[0];
      v32 = 0;
      if ( (__int64 *)v67[0] == v67 )
      {
LABEL_47:
        v33 = v65;
        if ( v65 != (ULONG_PTR *)&v65 )
        {
          while ( v32 != 3 )
          {
            v33 = (ULONG_PTR *)*v33;
            ++v32;
            if ( v33 == (ULONG_PTR *)&v65 )
            {
              goto LABEL_10;
            }
          }
          goto LABEL_93;
        }
      }
      else
      {
        while ( v32 != 3 )
        {
          v31 = (__int64 *)*v31;
          ++v32;
          if ( v31 == v67 )
          {
            goto LABEL_47;
          }
        }
LABEL_93:
        v40 = MiPfCompletePrefetchIos((ULONG_PTR *)&v65, v67, a3);
        if ( v40 < 0 )
        {
          if ( v14 >= 0 )
          {
            v14 = v40;
          }
          v56 = v14;
        }
        v13 = v57;
        v68 = 0LL;
        if ( v57 > 1 )
        {
          KeAbPostReleaseEx(v72, v57);
          v13 = 0LL;
          v57 = 0LL;
          MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v72->Header.Lock);
          v72 = 0LL;
        }
        v4 = v73;
        v11 = a3;
      }
    }
  }
  v11 = a3;
LABEL_66:
  if ( v10 )
  {
    MiFreePageChain((__int64)&v70);
    if ( (_DWORD)v78 )
    {
      MiReleaseNonPagedResources((__int64)v12, 0x200uLL);
    }
    v11 = a3;
  }
  v38 = MiPfCompletePrefetchIos((ULONG_PTR *)&v65, v67, v11);
  if ( v38 < 0 )
  {
    if ( v14 >= 0 )
    {
      v14 = v38;
    }
  }
  else if ( v14 >= 0 && v37 < 0 && (v69 & 0x8000) != 0 )
  {
    v14 = v37;
  }
  if ( v57 > 1 )
  {
    KeAbPostReleaseEx(v72, v57);
    MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v72->Header.Lock);
    v72 = 0LL;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  --BYTE6(CurrentThread[1].Queue);
  return (unsigned int)v14;
}
