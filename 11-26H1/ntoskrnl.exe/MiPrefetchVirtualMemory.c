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
  _DWORD *v11; // r11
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
  struct _KLOCK_ENTRIES *v37; // r9
  int v38; // edi
  int v39; // eax
  int v41; // eax
  unsigned int v42; // esi
  __int64 v43; // r14
  __int64 v44; // r15
  __int64 v45; // rdi
  __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  unsigned int v51; // edx
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 *v54; // rax
  int v55; // [rsp+40h] [rbp-C0h]
  int v57; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v58; // [rsp+58h] [rbp-A8h]
  _QWORD *v59; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v60; // [rsp+68h] [rbp-98h]
  __int64 v61; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-88h]
  unsigned __int64 v63; // [rsp+80h] [rbp-80h]
  unsigned __int64 v64; // [rsp+88h] [rbp-78h]
  unsigned __int64 v65; // [rsp+90h] [rbp-70h]
  ULONG_PTR *v66; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR **v67; // [rsp+A0h] [rbp-60h]
  __int64 v68[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v69; // [rsp+B8h] [rbp-48h]
  int v70; // [rsp+C0h] [rbp-40h]
  __int128 v71; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-28h]
  struct _KTHREAD *v73; // [rsp+E0h] [rbp-20h]
  __int64 v74; // [rsp+F0h] [rbp-10h]
  int v75; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v76; // [rsp+100h] [rbp+0h]
  ULONG_PTR v77; // [rsp+108h] [rbp+8h]
  __int128 v78; // [rsp+110h] [rbp+10h] BYREF
  __int128 v79; // [rsp+120h] [rbp+20h]
  __int128 v80; // [rsp+130h] [rbp+30h]
  _OWORD v81[4]; // [rsp+140h] [rbp+40h] BYREF

  v4 = a2;
  v74 = a2;
  memset_0(&v61, 0, 0x78uLL);
  memset(v81, 0, 60);
  CurrentThread = KeGetCurrentThread();
  if ( BYTE6(CurrentThread[1].Queue) >= 2u || (a4 & 0x80u) == 0 && stru_140E2F088.Parameter != (void *)-1LL )
  {
    return 3221225626LL;
  }
  Process = CurrentThread->ApcState.Process;
  v64 = 0LL;
  v65 = 0LL;
  v67 = &v66;
  v66 = (ULONG_PTR *)&v66;
  v68[1] = (__int64)v68;
  v68[0] = (__int64)v68;
  v70 = a4;
  LOWORD(v61) = 1;
  v62 = v4;
  v63 = a1;
  v69 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v10 = a4 & 0x10000;
  if ( v10 )
  {
    MiInitializeDemandCoalesceContext((char *)v81, 512LL, 1uLL, 0);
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
  v55 = 0;
  --CurrentThread->KernelApcDisable;
  v57 = 0;
  v58 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  LOBYTE(v7) = v7 & 0xF;
  v75 = v7;
  v76 = 0xFFFFF6C000000000uLL;
  v77 = (ULONG_PTR)&v61 + 1;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_10:
        if ( v64 >= v63 )
        {
          goto LABEL_65;
        }
        if ( (v70 & 0x20000) != 0 && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
        {
          v14 = -1073741749;
          goto LABEL_65;
        }
        v15 = (_QWORD *)(v4 + 16 * v64);
        v16 = v15[1];
        if ( v65 >= ((unsigned __int64)(*(_DWORD *)v15 & 0xFFF) + v16 + 4095) >> 12 )
        {
          goto LABEL_88;
        }
        if ( !v16 )
        {
          v64 = v63;
          v65 = 0LL;
          goto LABEL_65;
        }
        v17 = *v15 + (v65 << 12);
        if ( v17 < qword_140E2E200 || v17 > qword_140E2E210 )
        {
          break;
        }
        v34 = ((unsigned __int64)(*(_DWORD *)(v62 + 16 * v64) & 0xFFF) + *(_QWORD *)(v62 + 16 * v64 + 8) + 4095LL) >> 12;
        if ( ++v65 == v34 )
        {
          v35 = v64 + 1;
          v64 = v35;
          v65 = 0LL;
          if ( v35 < v63 && !*(_QWORD *)(v62 + 16 * v35 + 8) )
          {
            v64 = v63;
          }
        }
      }
      if ( v17 < 0xFFFF800000000000uLL || !MiVaIsUltra(*v15 + (v65 << 12)) )
      {
        break;
      }
LABEL_88:
      MiAdvanceFaultList(&v61);
      v11 = a3;
    }
    LeafVa = v17;
    if ( v17 >= 0xFFFFF68000000000uLL && v17 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v17 >= v76 )
      {
        goto LABEL_88;
      }
      LeafVa = MiGetLeafVa(v17);
    }
    if ( LeafVa >= 0xFFFF800000000000uLL )
    {
      if ( v11 != (_DWORD *)1 )
      {
        goto LABEL_88;
      }
    }
    else if ( v11 == (_DWORD *)1 || (_BYTE)v75 )
    {
      goto LABEL_88;
    }
    if ( (v70 & 0x80) == 0 )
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
                v13 = v58;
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
        v38 = v55;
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
      MiPrefetchPreallocatePages((__int64)&v78, &v61, v12, (__int64)v11, v15, v17, (__int64)v81);
    }
    if ( !v13 )
    {
      v36 = (struct _KTHREAD *)MiGetInPageAutoBoostLock();
      v73 = v36;
      if ( !v36 )
      {
        goto LABEL_133;
      }
      v58 = KeAbPreAcquire((__int64)v36, 0LL, 0LL, v37);
      if ( !v58 )
      {
        if ( v73 )
        {
          MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v73->Header.Lock);
          v73 = 0LL;
        }
LABEL_133:
        v58 = 1LL;
        goto LABEL_37;
      }
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v58 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v58 + 10) = 1;
      }
    }
LABEL_37:
    v26 = v64;
    v27 = v65;
    v28 = MmAccessFault(0LL, v17, 0, v77);
    if ( BYTE1(v61) == 2 )
    {
      if ( (v70 & 0x80) == 0 )
      {
        goto LABEL_64;
      }
LABEL_82:
      BYTE1(v61) = 0;
      goto LABEL_43;
    }
    if ( BYTE1(v61) == 1 )
    {
      goto LABEL_82;
    }
    if ( v64 == v26 && v65 == v27 )
    {
      v29 = ((unsigned __int64)(*(_DWORD *)(v62 + 16 * v64) & 0xFFF) + *(_QWORD *)(v62 + 16 * v64 + 8) + 4095LL) >> 12;
      if ( ++v65 == v29 )
      {
        v30 = v64 + 1;
        v64 = v30;
        v65 = 0LL;
        if ( v30 < v63 && !*(_QWORD *)(v62 + 16 * v30 + 8) )
        {
          v64 = v63;
        }
      }
    }
LABEL_43:
    if ( v28 < 0 )
    {
      v55 = v28;
      v38 = v28;
      if ( v28 != -1073741819 || v64 == v63 || !(unsigned int)MiLeapPrefetch(&v61, 0LL) )
      {
        break;
      }
    }
    if ( v69 >= 0x200000 )
    {
      v42 = 0;
      v60 = (__int64 *)&v59;
      v43 = 0LL;
      v44 = 0LL;
      v59 = &v59;
      while ( 1 )
      {
        v45 = v68[0];
        if ( (__int64 *)v68[0] == v68 )
        {
          break;
        }
        if ( *(_DWORD *)(v68[0] + 184) >= 0x100000u && v59 == &v59 )
        {
          v48 = *(_QWORD *)v68[0];
          if ( *(_QWORD *)(*(_QWORD *)v68[0] + 8LL) != v68[0]
            || (v49 = *(_QWORD **)(v68[0] + 8), *v49 != v68[0])
            || (*v49 = v48,
                *(_QWORD *)(v48 + 8) = v49,
                v69 -= *(unsigned int *)(v45 + 184),
                MiIssueHardFaultIo(v45, 0, 0LL),
                v50 = v67,
                *v67 != (ULONG_PTR *)&v66) )
          {
LABEL_118:
            __fastfail(3u);
          }
          *(_QWORD *)(v45 + 8) = v67;
          *(_QWORD *)v45 = &v66;
          *v50 = v45;
          v67 = (ULONG_PTR **)v45;
        }
        else
        {
          if ( v59 == &v59 )
          {
            if ( v69 < 0x100000 )
            {
              goto LABEL_101;
            }
            v43 = *(_QWORD *)(v68[0] + 96);
            if ( (*(_DWORD *)(v68[0] + 188) & 0x400000) != 0 )
            {
              v44 = *(_QWORD *)(*(_QWORD *)(v68[0] + 192) + 24LL);
            }
            else
            {
              v44 = *(_QWORD *)(v68[0] + 200);
            }
          }
          if ( v43 <= *(_QWORD *)(v68[0] + 96)
            && ((*(_DWORD *)(v68[0] + 188) & 0x400000) == 0
              ? (v46 = *(_QWORD *)(v68[0] + 200))
              : (v46 = *(_QWORD *)(*(_QWORD *)(v68[0] + 192) + 24LL)),
                v44 == v46
             && (v47 = *(_QWORD *)(v68[0] + 96) - v43, v47 <= 0x20000)
             && (v51 = v47 + *(_DWORD *)(v68[0] + 184), v51 + v42 <= 0x100000)) )
          {
            v52 = *(_QWORD *)v68[0];
            if ( *(_QWORD *)(*(_QWORD *)v68[0] + 8LL) != v68[0] )
            {
              goto LABEL_118;
            }
            v53 = *(_QWORD **)(v68[0] + 8);
            if ( *v53 != v68[0] )
            {
              goto LABEL_118;
            }
            *v53 = v52;
            *(_QWORD *)(v52 + 8) = v53;
            v54 = v60;
            if ( (_QWORD **)*v60 != &v59 )
            {
              goto LABEL_118;
            }
            *(_QWORD *)(v45 + 8) = v60;
            *(_QWORD *)v45 = &v59;
            v42 += v51;
            *v54 = v45;
            v43 += v51;
            v60 = (__int64 *)v45;
            v69 -= *(unsigned int *)(v45 + 184);
          }
          else
          {
            if ( (int)MiPfIssueCoalesceCandidates((__int64)&v59, v42, (__int64)&v66) < 0 )
            {
              goto LABEL_101;
            }
            v42 = 0;
          }
        }
      }
      if ( v59 != &v59 )
      {
        MiPfIssueCoalesceCandidates((__int64)&v59, v42, (__int64)&v66);
      }
LABEL_101:
      v14 = v57;
    }
    v4 = v74;
    v13 = v58;
    v11 = a3;
    if ( (v70 & 0x400) != 0 )
    {
      v31 = (__int64 *)v68[0];
      v32 = 0;
      if ( (__int64 *)v68[0] == v68 )
      {
LABEL_47:
        v33 = v66;
        if ( v66 != (ULONG_PTR *)&v66 )
        {
          while ( v32 != 3 )
          {
            v33 = (ULONG_PTR *)*v33;
            ++v32;
            if ( v33 == (ULONG_PTR *)&v66 )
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
          if ( v31 == v68 )
          {
            goto LABEL_47;
          }
        }
LABEL_93:
        v41 = MiPfCompletePrefetchIos((ULONG_PTR *)&v66, v68, a3);
        if ( v41 < 0 )
        {
          if ( v14 >= 0 )
          {
            v14 = v41;
          }
          v57 = v14;
        }
        v13 = v58;
        v69 = 0LL;
        if ( v58 > 1 )
        {
          KeAbPostReleaseEx(v73, v58);
          v13 = 0LL;
          v58 = 0LL;
          MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v73->Header.Lock);
          v73 = 0LL;
        }
        v4 = v74;
        v11 = a3;
      }
    }
  }
  v11 = a3;
LABEL_66:
  if ( v10 )
  {
    MiFreePageChain((__int64)&v71);
    if ( (_DWORD)v79 )
    {
      MiReleaseNonPagedResources((__int64)v12, 0x200uLL);
    }
    v11 = a3;
  }
  v39 = MiPfCompletePrefetchIos((ULONG_PTR *)&v66, v68, v11);
  if ( v39 < 0 )
  {
    if ( v14 >= 0 )
    {
      v14 = v39;
    }
  }
  else if ( v14 >= 0 && v38 < 0 && (v70 & 0x8000) != 0 )
  {
    v14 = v38;
  }
  if ( v58 > 1 )
  {
    KeAbPostReleaseEx(v73, v58);
    MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v73->Header.Lock);
    v73 = 0LL;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  --BYTE6(CurrentThread[1].Queue);
  return (unsigned int)v14;
}
