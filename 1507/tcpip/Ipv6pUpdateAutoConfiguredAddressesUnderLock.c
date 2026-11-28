/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C017B6B8 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C017B740 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C0087DE8 (IppStartUnicastAddressTimer.c)
 *     CopyPrefix @ 0x1C008A1A0 (CopyPrefix.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A5E48 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppIsInterfaceAoacDormant @ 0x1C01560F0 (IppIsInterfaceAoacDormant.c)
 *     Template_qsqqbqqqqqqqq @ 0x1C0160E30 (Template_qsqqbqqqqqqqq.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  PRTL_AVL_TABLE *v7; // r15
  const void *v8; // r12
  unsigned int v9; // ebx
  unsigned __int8 v10; // di
  char *v11; // r13
  PRTL_AVL_TABLE *v12; // rax
  char v13; // al
  char *v14; // r9
  char v15; // cl
  char *v16; // r10
  bool v17; // zf
  unsigned int v18; // edx
  _BYTE *v19; // r9
  char v20; // al
  PRTL_AVL_TABLE **v21; // r14
  int v22; // ecx
  unsigned int *v23; // r10
  unsigned int v24; // r15d
  unsigned int *v25; // rdi
  unsigned int v26; // r13d
  int v27; // edx
  unsigned __int64 v28; // r12
  int v29; // r8d
  unsigned int v30; // eax
  PRTL_AVL_TABLE *v31; // rsi
  _RTL_BALANCED_LINKS *v32; // r15
  PRTL_AVL_TABLE **v33; // rbx
  PRTL_AVL_TABLE v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // r9
  int v37; // edx
  unsigned int v38; // r13d
  int v39; // r8d
  int v40; // edx
  _BYTE *v41; // r13
  __int64 v42; // r8
  unsigned int v43; // ecx
  int v44; // edx
  unsigned int v45; // edi
  PRTL_AVL_TABLE v46; // rsi
  int v47; // eax
  PRTL_AVL_TABLE **v48; // rcx
  __int64 **v49; // rsi
  PRTL_AVL_TABLE *v50; // rax
  unsigned int v51; // ecx
  unsigned int v52; // r8d
  __int16 v53; // cx
  unsigned int v54; // eax
  unsigned int v55; // edx
  int v56; // eax
  int v57; // edx
  int v58; // ecx
  PRTL_AVL_TABLE **v59; // rbx
  int v60; // r9d
  __int64 AllocateRoutine_low; // rdi
  unsigned int FreeRoutine; // esi
  PRTL_AVL_TABLE *v63; // rbx
  PRTL_AVL_TABLE *v64; // r9
  int v65; // ecx
  _RTL_BALANCED_LINKS *RightChild; // r10
  char v67; // r11
  int Parent_high; // ebx
  int *v69; // rcx
  __int64 v70; // rsi
  _RTL_AVL_TABLE *v71; // rcx
  PRTL_AVL_TABLE *v72; // rax
  __int64 v73; // r10
  int v74; // r15d
  char v75; // r11
  __int64 v76; // r12
  int v77; // ecx
  unsigned int *v78; // rax
  __int64 v79; // r9
  __int64 **v80; // rax
  PRTL_AVL_TABLE *v81; // r8
  PRTL_BALANCED_LINKS *v82; // rax
  PRTL_AVL_TABLE *v83; // rcx
  char v87; // [rsp+88h] [rbp-78h]
  char v90; // [rsp+A8h] [rbp-58h]
  char v91; // [rsp+A8h] [rbp-58h]
  char v92[4]; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int *v93; // [rsp+B0h] [rbp-50h]
  _BYTE *v94; // [rsp+B8h] [rbp-48h]
  PRTL_AVL_TABLE **v95; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v96; // [rsp+C8h] [rbp-38h]
  int v97; // [rsp+D0h] [rbp-30h]
  _RTL_BALANCED_LINKS *v98; // [rsp+D8h] [rbp-28h]
  unsigned int v99; // [rsp+E0h] [rbp-20h]
  __int64 **v100; // [rsp+E8h] [rbp-18h]
  _DWORD *v101; // [rsp+F0h] [rbp-10h]
  __int64 v102; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v103; // [rsp+100h] [rbp+0h] BYREF
  __int64 v104; // [rsp+108h] [rbp+8h] BYREF
  ULONG RestartKey[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v106; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v107[16]; // [rsp+140h] [rbp+40h] BYREF

  v7 = (PRTL_AVL_TABLE *)a1;
  v8 = Src;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v99 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 11LL);
  v87 = 1;
  memset(RestartKey, 0, sizeof(RestartKey));
  v12 = v7 + 74;
  while ( 1 )
  {
    if ( v12[1] )
    {
      v48 = *(PRTL_AVL_TABLE ***)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v48 = (PRTL_AVL_TABLE **)*v12;
      if ( v48 == (PRTL_AVL_TABLE **)v12 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v48 = 0LL;
      }
      else
      {
        v12 = *v48;
        *(_QWORD *)&RestartKey[2] = *v48;
      }
      goto LABEL_61;
    }
    AllocateRoutine_low = LODWORD((*v12)->AllocateRoutine);
    FreeRoutine = (unsigned int)(*v12)->FreeRoutine;
    v12 = (PRTL_AVL_TABLE *)RtlEnumerateGenericTableLikeADirectory(
                              *v12,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&RestartKey[2],
                              RestartKey,
                              (char *)&RestartKey[4] - AllocateRoutine_low);
    v63 = v12;
    if ( !v12 )
      break;
    LOBYTE(v12) = (unsigned __int8)memmove(&RestartKey[4], (char *)v12 + AllocateRoutine_low, FreeRoutine);
    v10 = a3;
    v48 = (PRTL_AVL_TABLE **)(v63 - 4);
    v9 = a4;
LABEL_61:
    if ( !v48 )
      break;
    v21 = v48 - 9;
    v95 = v48 - 9;
    v17 = *((_DWORD *)v48 + 8) == 0;
    v101 = v48 + 4;
    v12 = v7 + 74;
    if ( !v17 )
    {
      v49 = (__int64 **)(v21 + 2);
      v18 = v10;
      v50 = v21[2];
      v14 = v11;
      v100 = (__int64 **)(v21 + 2);
      v16 = (char *)*v50;
      if ( v10 <= 8u )
      {
LABEL_4:
        if ( !v18 || (v12 = v7 + 74, (unsigned __int8)*v16 >> (8 - v18) == (unsigned __int8)*v14 >> (8 - v18)) )
        {
          v19 = (char *)v21 + 60;
          v20 = *((_DWORD *)v21 + 15) & 0xF0;
          v94 = (char *)v21 + 60;
          if ( v20 == 64 )
          {
            v21 = v95;
            v22 = *((_DWORD *)v95 + 37);
            v23 = (unsigned int *)v95 + 35;
            v24 = *((_DWORD *)v95 + 35);
            v25 = (unsigned int *)(v95 + 18);
            v26 = *((_DWORD *)v95 + 36);
            v90 = v22;
            v93 = (unsigned int *)v95 + 35;
            v27 = -1;
            v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v96 = v28;
            if ( v26 == -1 )
            {
              v29 = -1;
            }
            else if ( (int)v28 - v22 >= v26 )
            {
              v29 = 0;
            }
            else
            {
              v29 = v26 - (v28 - v22);
            }
            *v25 = v29;
            if ( v24 != -1 )
            {
              if ( (int)v28 - v22 >= v24 )
                v27 = 0;
              else
                v27 = v24 - (v28 - v22);
            }
            *v23 = v27;
            *((_DWORD *)v21 + 37) = v28;
            if ( (dword_1C01C6D34 & 2) != 0 )
            {
              v64 = v21[1];
              v65 = 0;
              RightChild = (*v64)[1].BalancedRoot.RightChild;
              if ( RightChild == (_RTL_BALANCED_LINKS *)&Ipv4Global )
              {
                v67 = 4;
                Parent_high = 0;
                v69 = (int *)**v49;
                v70 = 0LL;
                v65 = *v69;
              }
              else
              {
                v67 = 6;
                Parent_high = HIWORD(RightChild->RightChild->Parent);
                v70 = **v49;
              }
              if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v64 + 396) & 2) != 0) )
                Template_qsqqbqqqqqqqq(
                  v65,
                  v27,
                  v29,
                  *((_DWORD *)v64 + 2),
                  (__int64)RightChild->LeftChild,
                  Parent_high,
                  v65,
                  v70,
                  v67,
                  v28,
                  v90,
                  v24,
                  v26,
                  v28,
                  v27,
                  v29);
              v23 = v93;
              v19 = v94;
              v9 = a4;
            }
            if ( v9 > 0x3840 || v9 > *v23 || a6 )
            {
              *v23 = v9;
            }
            else if ( *v23 > 0x3840 )
            {
              *v23 = 14400;
            }
            v17 = *v19 == 69;
            *v25 = a5;
            if ( v17 )
            {
              v51 = v28 - *((_DWORD *)v21 + 38);
              v52 = dword_1C01B83E8;
              if ( *v23 > dword_1C01B83E4 || v51 > dword_1C01B83E4 - *v23 )
              {
                if ( dword_1C01B83E4 <= v51 )
                  *v23 = 0;
                else
                  *v23 = dword_1C01B83E4 - v51;
              }
              if ( a5 > v52 || v51 > v52 - a5 )
              {
                if ( v52 <= v51 )
                  *v25 = 0;
                else
                  *v25 = v52 - v51;
              }
            }
            v30 = *v25;
            v31 = v21[1];
            if ( *v23 < *v25 )
              v30 = *v23;
            *v25 = v30;
            v32 = (*v31)[1].BalancedRoot.RightChild;
            v98 = v32;
            if ( *((_WORD *)v21 + 68) )
              goto LABEL_52;
            v33 = v21 + 14;
            if ( *v33 != (PRTL_AVL_TABLE *)v33 )
            {
              v34 = v31[87];
              *((_DWORD *)v21 + 33) = 0;
              if ( *((_DWORD *)v21 + 32) )
              {
                RtlCleanupTimerWheelEntry(v34, v21 + 14, v92);
              }
              else
              {
                v71 = (_RTL_AVL_TABLE *)*v33;
                v72 = v21[15];
                if ( (*v33)[1] != (PRTL_AVL_TABLE)v33 || *v72 != (PRTL_AVL_TABLE)v33 )
                  __fastfail(3u);
                *v72 = v71;
                v71->BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)v72;
              }
              *v33 = 0LL;
              v21[15] = 0LL;
              v21[16] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v21 + 14, 0LL, 0LL);
              v23 = v93;
            }
            v35 = *v25;
            v36 = 0xFFFFFFFFLL;
            v37 = *((_DWORD *)v21 + 37);
            v38 = *v23;
            v97 = v37;
            v91 = v35;
            if ( v35 == -1 )
            {
              v39 = -1;
            }
            else if ( (int)v28 - v37 >= v35 )
            {
              v39 = 0;
            }
            else
            {
              v39 = v35 - (v28 - v37);
            }
            *v25 = v39;
            if ( v38 == -1 )
            {
              v40 = -1;
            }
            else if ( (int)v28 - v37 >= v38 )
            {
              v40 = 0;
            }
            else
            {
              v40 = v38 - (v28 - v37);
            }
            *v23 = v40;
            *((_DWORD *)v21 + 37) = v28;
            if ( (dword_1C01C6D34 & 2) != 0 )
            {
              v36 = (__int64)v21[1];
              v73 = *(_QWORD *)(*(_QWORD *)v36 + 120LL);
              if ( (int *)v73 == &Ipv4Global )
              {
                v74 = 0;
                v75 = 4;
                v76 = 0LL;
                v77 = *(_DWORD *)**v100;
              }
              else
              {
                v75 = 6;
                v74 = *(unsigned __int16 *)(*(_QWORD *)(v73 + 16) + 6LL);
                v77 = 0;
                v76 = **v100;
              }
              if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v36 + 396) & 2) != 0) )
                Template_qsqqbqqqqqqqq(
                  v77,
                  v97,
                  v39,
                  *(_DWORD *)(v36 + 8),
                  *(_QWORD *)(v73 + 8),
                  v74,
                  v77,
                  v76,
                  v75,
                  v96,
                  v97,
                  v38,
                  v91,
                  v96,
                  v40,
                  v39);
              LODWORD(v28) = v96;
              v32 = v98;
            }
            v41 = v94;
            if ( (*v94 == 68 && !*v25 || *v94 == 69 && *v25 <= LODWORD(v32[543].RightChild))
              && (unsigned __int8)IppIsInterfaceAoacDormant(v31) )
            {
              *((_BYTE *)v31 + 396) |= 0x10u;
              v78 = v93;
              v79 = 7200LL;
              *v25 += 7200;
              *v78 += 7200;
LABEL_133:
              IppStartUnicastAddressTimer(v31, v21, (unsigned int)v28, v79);
              goto LABEL_51;
            }
            if ( *v41 == 69 )
            {
              v53 = *((_WORD *)v21 + 28);
              if ( (v53 & 4) == 0 )
              {
                v54 = *v25;
                v55 = (unsigned int)v32[543].RightChild;
                if ( *v25 > v55 )
                {
                  if ( v54 == -1 )
                  {
LABEL_51:
                    v9 = a4;
LABEL_52:
                    v7 = (PRTL_AVL_TABLE *)a1;
                    v11 = a2;
                    v8 = Src;
                    v10 = a3;
                    goto LABEL_53;
                  }
                  v46 = v31[87];
                  v56 = v54 - v55;
                  v57 = *((_DWORD *)v21 + 32);
                  v42 = 1LL;
                  v45 = v56 + v28;
                  if ( !(v56 + (_DWORD)v28) )
                    v45 = 1;
                  v58 = v45;
                  if ( !v45 )
                    v58 = 1;
                  *((_DWORD *)v21 + 33) = v58;
                  if ( !v57 || v58 - v57 < 0 )
                  {
                    if ( !v56 )
                    {
                      *((_DWORD *)v21 + 32) = 0;
                      v82 = &v46->RestartKey
                          + 2 * (unsigned __int16)(*(_WORD *)&v46->BalancedRoot.Balance + 1)
                          + (unsigned __int16)(*(_WORD *)&v46->BalancedRoot.Balance + 1);
                      v83 = (PRTL_AVL_TABLE *)v82[1];
                      *v33 = (PRTL_AVL_TABLE *)v82;
                      v21[15] = v83;
                      if ( *v83 != (PRTL_AVL_TABLE)v82 )
                        __fastfail(3u);
LABEL_140:
                      *v83 = (PRTL_AVL_TABLE)v33;
                      v82[1] = (PRTL_BALANCED_LINKS)v33;
                      goto LABEL_51;
                    }
                    goto LABEL_45;
                  }
                  goto LABEL_48;
                }
                v80 = v100;
                v81 = v21[20];
                *((_WORD *)v21 + 28) = v53 | 4;
                if ( (int)IppCreateLocalTemporaryAddress(**v80, (_DWORD)v31, (_DWORD)v81, v36, (__int64)&v104) >= 0 )
                  IppDereferenceLocalAddress(v104);
              }
            }
            if ( !*v25 )
            {
              if ( *v101 == 4 )
              {
                *v101 = 3;
                IppNotifyAddressChange(v21, 0LL);
                _InterlockedAdd((volatile signed __int32 *)&(*v31)->BalancedRoot.Parent + 1, 1u);
                v21 = v95;
              }
              v79 = *v93;
              if ( !(_DWORD)v79 )
              {
                IppRemoveLocalAddressUnderLock(v21, 0LL);
                goto LABEL_51;
              }
              if ( (_DWORD)v79 == -1 )
                goto LABEL_51;
              goto LABEL_133;
            }
            if ( *v101 == 3 )
            {
              *v101 = 4;
              IppNotifyAddressChange(v21, 0LL);
              v42 = 1LL;
              _InterlockedAdd((volatile signed __int32 *)&(*v31)->BalancedRoot.Parent + 1, 1u);
              v21 = v95;
            }
            else
            {
              v42 = 1LL;
            }
            v43 = *v25;
            if ( *v25 == -1 )
              goto LABEL_51;
            v44 = *((_DWORD *)v33 + 4);
            v45 = v43 + v28;
            v46 = v31[87];
            if ( !(v43 + (_DWORD)v28) )
              v45 = 1;
            v47 = v45;
            if ( !v45 )
              v47 = 1;
            *((_DWORD *)v33 + 5) = v47;
            if ( !v44 || v47 - v44 < 0 )
            {
              if ( !v43 )
              {
                *((_DWORD *)v33 + 4) = 0;
                v82 = &v46->RestartKey
                    + 2 * (unsigned __int16)(*(_WORD *)&v46->BalancedRoot.Balance + 1)
                    + (unsigned __int16)(*(_WORD *)&v46->BalancedRoot.Balance + 1);
                v83 = (PRTL_AVL_TABLE *)v82[1];
                *v33 = (PRTL_AVL_TABLE *)v82;
                v33[1] = v83;
                if ( *v83 != (PRTL_AVL_TABLE)v82 )
                  __fastfail(3u);
                goto LABEL_140;
              }
LABEL_45:
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(v46) )
                RtlResumeTimerWheel(v46, (unsigned int)v28);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v46, v33) )
                goto LABEL_49;
            }
LABEL_48:
            v45 = 0;
LABEL_49:
            if ( v45 )
              IppTimerUpdateNextExpirationTick((unsigned int)v28, v45, v42, v36);
            goto LABEL_51;
          }
LABEL_53:
          v12 = v7 + 74;
          if ( *v94 == 68 )
          {
            v12 = v7 + 74;
            if ( *((_DWORD *)v21 + 35) )
            {
              v87 = 0;
              memmove((char *)v21 + 172, v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
              v12 = v7 + 74;
            }
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v13 = *v14++;
          v15 = *v16++;
          v17 = v15 == v13;
          v12 = v7 + 74;
          if ( !v17 )
            break;
          v18 -= 8;
          if ( v18 <= 8 )
            goto LABEL_4;
        }
      }
    }
  }
  if ( v87 )
  {
    if ( a4 )
    {
      v106 = *(_OWORD *)v11;
      memmove(&v107[-(v99 >> 3)], v7 + 65, v99 >> 3);
      LODWORD(v12) = IppFindOrCreateLocalAddress(
                       (*v7)[1].BalancedRoot.RightChild,
                       (unsigned int)&v106,
                       1,
                       (_DWORD)v7,
                       68,
                       a5,
                       a4,
                       a3,
                       0,
                       0LL,
                       0,
                       0LL,
                       (__int64)&v95);
      if ( (int)v12 >= 0 )
      {
        v59 = v95;
        memmove((char *)v95 + 172, v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
        IppDereferenceLocalAddress(v59);
        if ( ((_BYTE)v7[49] & 2) != 0 )
        {
          CopyPrefix(v107, v11, a3, 16LL);
          if ( (int)IppFindOrCreateLocalAddress(
                      (*v7)[1].BalancedRoot.RightChild,
                      (unsigned int)v107,
                      2,
                      (_DWORD)v7,
                      68,
                      -1,
                      -1,
                      8 * (unsigned int)HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v103) >= 0 )
            IppDereferenceLocalAddress(v103);
        }
        if ( *v11 != -2 || (LOBYTE(v12) = v11[1] & 0xC0, (_BYTE)v12 != 0xC0) )
        {
          LODWORD(v12) = IppCreateLocalTemporaryAddress((_DWORD)v11, (_DWORD)v7, (_DWORD)v59, v60, (__int64)&v102);
          if ( (int)v12 >= 0 )
          {
            memmove((void *)(v102 + 172), v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
            LOBYTE(v12) = IppDereferenceLocalAddress(v102);
          }
        }
      }
    }
  }
  return (char)v12;
}
