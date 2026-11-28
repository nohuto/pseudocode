/*
 * XREFs of HidpInterruptReadComplete @ 0x1C00019A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     HidpSubmitInterruptRead @ 0x1C0002240 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000616C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     memmove @ 0x1C0007940 (memmove.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000E5F0 (TraceLoggingInterruptReadCompleteFailed.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C000E718 (WPP_RECORDER_SF_DqD.c)
 *     WPP_RECORDER_SF_Lc @ 0x1C000E808 (WPP_RECORDER_SF_Lc.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F6FC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F7C0 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000F8F4 (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // r10
  unsigned int v5; // r9d
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r15
  bool v9; // zf
  __int64 v10; // r15
  bool v11; // al
  int v12; // r11d
  unsigned __int8 *v13; // r13
  _BYTE *v14; // rax
  unsigned __int8 v15; // di
  _BYTE *v16; // r9
  int v17; // eax
  _BYTE *v18; // rbx
  int v19; // esi
  _DWORD *v20; // r11
  char *v21; // r12
  unsigned int v22; // r10d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  __int64 v25; // r12
  __int64 v26; // r9
  __int64 v27; // rbp
  unsigned int v28; // edx
  _QWORD *v29; // rcx
  char *v30; // rbx
  char *v31; // rbx
  signed __int32 v32; // eax
  int v33; // ecx
  USHORT v34; // dx
  CHAR *v35; // rcx
  struct _HIDP_PREPARSED_DATA *v36; // r8
  char v37; // r14
  unsigned int v38; // r15d
  KSPIN_LOCK *v39; // rbx
  unsigned __int8 *v40; // rdi
  KIRQL v41; // al
  __int64 **v42; // rdx
  __int64 ***v43; // rcx
  int v44; // r8d
  int v45; // r9d
  char *v46; // r13
  char *v47; // rsi
  KIRQL v48; // bp
  int v49; // eax
  __int64 v50; // r8
  __int64 *v51; // rbp
  __int64 **v52; // rcx
  __int64 *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  PVOID v57; // r15
  __int64 v58; // rsi
  int v59; // r12d
  unsigned int v60; // r14d
  __int64 v61; // r9
  unsigned int v62; // edx
  __int64 v63; // rbx
  __int64 v64; // r9
  __int64 v65; // rdi
  unsigned int v66; // r8d
  unsigned int v67; // edx
  _DWORD *v68; // r9
  unsigned int v69; // r10d
  char *v70; // rbx
  unsigned int v71; // r8d
  int v72; // edx
  unsigned int v73; // ebx
  __int64 *v74; // rcx
  int v75; // ecx
  __int64 *v77; // rax
  _DWORD *PoolWithTag; // rax
  _DWORD *v79; // rbx
  void *v80; // rdx
  __int64 *v81; // rcx
  __int64 **v82; // rdx
  __int64 v83; // rdi
  KIRQL v84; // al
  volatile __int64 *v85; // rdx
  __int64 *v86; // rax
  __int64 v87; // rdx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-B8h]
  char v89; // [rsp+40h] [rbp-98h]
  KIRQL v90; // [rsp+41h] [rbp-97h]
  KIRQL v91; // [rsp+42h] [rbp-96h]
  int v92; // [rsp+44h] [rbp-94h]
  int v93; // [rsp+48h] [rbp-90h]
  char v94[4]; // [rsp+4Ch] [rbp-8Ch] BYREF
  ULONG OutputBuffer; // [rsp+50h] [rbp-88h] BYREF
  __int64 v96; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h]
  __int64 *v98; // [rsp+68h] [rbp-70h] BYREF
  __int64 **v99; // [rsp+70h] [rbp-68h]
  unsigned int v100; // [rsp+78h] [rbp-60h]
  int v101; // [rsp+7Ch] [rbp-5Ch]
  unsigned __int8 *v102; // [rsp+80h] [rbp-58h]
  char *v103; // [rsp+88h] [rbp-50h]
  char *v104; // [rsp+90h] [rbp-48h]
  KSPIN_LOCK *v105; // [rsp+98h] [rbp-40h]
  bool v108; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      20,
      (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids);
    v4 = a2;
  }
  v5 = *(_DWORD *)(v3 + 160);
  v6 = 0;
  if ( !v5 )
    goto LABEL_170;
  v7 = *(_QWORD *)(v3 + 168);
  while ( *(_QWORD *)(224LL * v6 + v7 + 8) != v4 )
  {
    if ( ++v6 >= v5 )
      goto LABEL_170;
  }
  v8 = 224LL * v6;
  v9 = v7 + v8 == 0;
  v10 = v7 + v8;
  v96 = v10;
  if ( v9 )
  {
LABEL_170:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 592), v6, 5, 21, (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids);
    TraceLoggingInterruptReadCompleteFailed(v3);
  }
  else
  {
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 4), 3, 1) != 1;
    v108 = v11;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v12 = *(_DWORD *)(v4 + 56);
      v13 = *(unsigned __int8 **)(v4 + 112);
      v102 = v13;
      v92 = v12;
      if ( v12 > 0 )
      {
        while ( 1 )
        {
          v14 = *(_BYTE **)(v3 + 104);
          if ( *v14 )
          {
            v15 = *v13++;
            --v12;
            v102 = v13;
            v92 = v12;
          }
          else
          {
            v15 = 0;
          }
          v16 = v14;
          if ( !v14 )
            goto LABEL_129;
          v7 = *(unsigned int *)(v3 + 112);
          v17 = 0;
          if ( !(_DWORD)v7 )
            goto LABEL_129;
          while ( (unsigned __int8)v16[8 * v17] != v15 )
          {
            if ( ++v17 >= (unsigned int)v7 )
              goto LABEL_129;
          }
          v18 = &v16[8 * v17];
          if ( !v18 )
          {
LABEL_129:
            TraceLoggingGetReportIdentifierFailed(v3, v15, v7, v16);
            goto LABEL_103;
          }
          v19 = *((unsigned __int16 *)v18 + 1);
          if ( v15 )
            --v19;
          v101 = v19;
          if ( v19 <= 0 )
            break;
          if ( v19 > v12 )
            goto LABEL_165;
          v20 = *(_DWORD **)(v3 + 80);
          v21 = 0LL;
          v22 = (unsigned __int8)v18[1];
          v103 = 0LL;
          if ( !v20 )
            goto LABEL_130;
          if ( v20 == MmBadPointer )
            goto LABEL_130;
          v23 = *(_DWORD *)(v3 + 96);
          v24 = 0;
          if ( !v23 )
            goto LABEL_130;
          while ( v20[78 * v24] != v22 )
          {
            if ( ++v24 >= v23 )
              goto LABEL_130;
          }
          v25 = 78LL * v24;
          v9 = &v20[v25] == 0LL;
          v21 = (char *)&v20[v25];
          v103 = v21;
          if ( v9 )
LABEL_130:
            TraceLoggingGetClassCollectionFailed(v3, v22);
          v26 = *(_QWORD *)(v3 + 88);
          v27 = 0LL;
          if ( !v26 )
            goto LABEL_131;
          v7 = *(unsigned int *)(v3 + 96);
          v28 = 0;
          if ( !(_DWORD)v7 )
            goto LABEL_131;
          while ( *(unsigned __int8 *)(v26 + 40LL * v28 + 4) != (unsigned __int8)v18[1] )
          {
            if ( ++v28 >= (unsigned int)v7 )
              goto LABEL_131;
          }
          v27 = v26 + 40LL * v28;
          if ( !v27 )
LABEL_131:
            TraceLoggingGetCollectionDescFailed(v3, (unsigned __int8)v18[1]);
          if ( !v21 || !v27 )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_(
                *(_QWORD *)(v3 + 592),
                5,
                5,
                24,
                (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids);
            goto LABEL_103;
          }
          v29 = *(_QWORD **)(v3 + 216);
          if ( !v29
            || v29 == MmBadPointer
            || (v30 = (char *)v29[*((unsigned int *)v21 + 1)]) == 0LL
            || v30 == MmBadPointer )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_(
                *(_QWORD *)(v3 + 592),
                5,
                5,
                23,
                (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids);
          }
          else
          {
            v31 = v30 + 32;
            if ( v31 && v31 != MmBadPointer )
            {
              v32 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 512), 0, 0);
              v33 = *((_DWORD *)v31 + 1);
              if ( v33 == 3 || v32 == 1 )
              {
                **((_BYTE **)v21 + 34) = v15;
                memmove((void *)(*((_QWORD *)v21 + 34) + 1LL), v13, v19);
                v34 = *(_WORD *)(v27 + 20);
                v35 = (CHAR *)*((_QWORD *)v21 + 34);
                v36 = (struct _HIDP_PREPARSED_DATA *)*((_QWORD *)v21 + 33);
                OutputBuffer = 0;
                if ( HidP_SysPowerEvent(v35, v34, v36, &OutputBuffer) >= 0 && OutputBuffer )
                {
                  v83 = 0LL;
                  v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 36);
                  v85 = (volatile __int64 *)*((_QWORD *)v21 + 35);
                  if ( v85 && v85 != MmBadPointer )
                  {
                    v83 = *((_QWORD *)v21 + 35);
                    if ( !_InterlockedExchange64(v85 + 13, 0LL) )
                      v83 = 0LL;
                    *((_QWORD *)v21 + 35) = MmBadPointer;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v21 + 36, v84);
                  if ( v83 )
                  {
                    **(_DWORD **)(v83 + 24) = OutputBuffer;
                    *(_QWORD *)(v83 + 56) = 4LL;
                    *(_DWORD *)(v83 + 48) = 0;
                    IofCompleteRequest((PIRP)v83, 0);
                  }
                }
                v37 = v31[161];
                v38 = *(unsigned __int16 *)(v27 + 20);
                v39 = (KSPIN_LOCK *)(v21 + 32);
                v40 = (unsigned __int8 *)*((_QWORD *)v21 + 34);
                v99 = &v98;
                v98 = (__int64 *)&v98;
                v89 = v37;
                v100 = v38;
                Src = v40;
                v105 = (KSPIN_LOCK *)(v21 + 32);
                v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v21 + 4);
                v46 = (char *)*((_QWORD *)v21 + 2);
                v47 = v21 + 16;
                v91 = v41;
                v48 = v41;
                v49 = *((_DWORD *)v21 + 74);
                v93 = v49;
                v104 = v21 + 16;
                if ( v46 != v21 + 16 )
                {
                  do
                  {
                    if ( !v49 || v46[62] )
                    {
                      if ( !v37 || *((_DWORD *)v46 + 17) == MEMORY[0xFFFFF780000002D8] )
                      {
                        v90 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v46 + 2);
                        v51 = 0LL;
                        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                          WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            5,
                            15,
                            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
                        v52 = (__int64 **)(v46 - 32);
                        while ( *v52 != (__int64 *)v52 )
                        {
                          v53 = *v52;
                          v54 = **v52;
                          if ( (__int64 **)(*v52)[1] != v52 || *(__int64 **)(v54 + 8) != v53 )
                            __fastfail(3u);
                          v51 = v53 - 21;
                          *v52 = (__int64 *)v54;
                          *(_QWORD *)(v54 + 8) = v52;
                          if ( _InterlockedExchange64(v53 - 8, 0LL) )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)v21 + 2);
                            if ( v53 != (__int64 *)168 )
                              break;
                          }
                          else
                          {
                            v51 = 0LL;
                            v53[1] = (__int64)v53;
                            *v53 = (__int64)v53;
                          }
                        }
                        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                          WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            5,
                            16,
                            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
                        if ( v51 )
                        {
                          v55 = v51[1];
                          v56 = v51[23];
                          if ( v55
                            && ((*(_BYTE *)(v55 + 10) & 5) == 0
                              ? (v57 = MmMapLockedPagesSpecifyCache((PMDL)v55, 0, MmCached, 0LL, 0, 0x40000010u))
                              : (v57 = *(PVOID *)(v55 + 24)),
                                v57) )
                          {
                            v58 = *((_QWORD *)v46 - 5);
                            v59 = -1073741668;
                            v60 = *(_DWORD *)(v56 + 8);
                            v61 = *(_QWORD *)(v58 + 104);
                            if ( !v61 )
                              goto LABEL_146;
                            v50 = *(unsigned int *)(v58 + 112);
                            v62 = 0;
                            if ( !(_DWORD)v50 )
                              goto LABEL_146;
                            while ( *(unsigned __int8 *)(v61 + 8LL * v62) != *v40 )
                            {
                              if ( ++v62 >= (unsigned int)v50 )
                                goto LABEL_146;
                            }
                            v63 = v61 + 8LL * v62;
                            if ( v63 )
                            {
                              v64 = *(_QWORD *)(v58 + 88);
                              v65 = 0LL;
                              if ( !v64 )
                                goto LABEL_147;
                              v66 = *(_DWORD *)(v58 + 96);
                              v67 = 0;
                              if ( !v66 )
                                goto LABEL_147;
                              while ( *(unsigned __int8 *)(v64 + 40LL * v67 + 4) != *(unsigned __int8 *)(v63 + 1) )
                              {
                                if ( ++v67 >= v66 )
                                  goto LABEL_147;
                              }
                              v65 = v64 + 40LL * v67;
                              if ( !v65 )
LABEL_147:
                                TraceLoggingGetCollectionDescFailed(v58, *(unsigned __int8 *)(v63 + 1));
                              v68 = *(_DWORD **)(v58 + 80);
                              v69 = *(unsigned __int8 *)(v63 + 1);
                              v70 = 0LL;
                              if ( !v68 )
                                goto LABEL_148;
                              if ( v68 == MmBadPointer )
                                goto LABEL_148;
                              v71 = *(_DWORD *)(v58 + 96);
                              v72 = 0;
                              if ( !v71 )
                                goto LABEL_148;
                              while ( v68[78 * v72] != v69 )
                              {
                                if ( ++v72 >= v71 )
                                  goto LABEL_148;
                              }
                              v70 = (char *)&v68[78 * v72];
                              if ( !v70 )
LABEL_148:
                                TraceLoggingGetClassCollectionFailed(v58, v69);
                              if ( v65 && v70 )
                              {
                                v73 = *(unsigned __int16 *)(v65 + 20);
                                v40 = (unsigned __int8 *)Src;
                                if ( v60 < v73 )
                                {
                                  v59 = -1073741306;
                                }
                                else
                                {
                                  memmove(v57, Src, v73);
                                  v59 = 0;
                                }
                                v60 = v73;
                              }
                              else
                              {
                                v40 = (unsigned __int8 *)Src;
                              }
                            }
                            else
                            {
LABEL_146:
                              TraceLoggingGetReportIdentifierFailed(*((_QWORD *)v46 - 5), *v40, v50, v61);
                            }
                            v51[7] = v60;
                            *((_DWORD *)v51 + 12) = v59;
                            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                              WPP_RECORDER_SF_qd(
                                WPP_MAIN_CB.Dpc.DeferredContext,
                                5,
                                5,
                                18,
                                (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
                                (char)v51,
                                v59);
                            v47 = v104;
                            v37 = v89;
                            v21 = v103;
                          }
                          else
                          {
                            *((_DWORD *)v51 + 12) = -1073741592;
                          }
                        }
                        else
                        {
                          PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v38 + 20, 0x43646948u);
                          v79 = PoolWithTag;
                          if ( PoolWithTag )
                          {
                            memset(PoolWithTag, 0, v38 + 20);
                            v40 = (unsigned __int8 *)Src;
                            v80 = Src;
                            v79[4] = v38;
                            memmove(v79 + 5, v80, v38);
                            v81 = 0LL;
                            if ( *((_DWORD *)v46 + 8) >= *((_DWORD *)v46 + 9) )
                            {
                              v81 = (__int64 *)*((_QWORD *)v46 - 2);
                              v86 = (__int64 *)(v46 - 16);
                              v87 = *v81;
                              if ( (char *)v81[1] != v46 - 16 || *(__int64 **)(v87 + 8) != v81 )
                                __fastfail(3u);
                              *v86 = v87;
                              *(_QWORD *)(v87 + 8) = v86;
                              --*((_DWORD *)v46 + 8);
                            }
                            v82 = (__int64 **)*((_QWORD *)v46 - 1);
                            *(_QWORD *)v79 = v46 - 16;
                            *((_QWORD *)v79 + 1) = v82;
                            if ( *v82 != (__int64 *)(v46 - 16) )
                              __fastfail(3u);
                            *v82 = (__int64 *)v79;
                            *((_QWORD *)v46 - 1) = v79;
                            ++*((_DWORD *)v46 + 8);
                            if ( v81 )
                              ExFreePoolWithTag(v81, 0);
                          }
                          else
                          {
                            v40 = (unsigned __int8 *)Src;
                          }
                        }
                        KeReleaseSpinLock((PKSPIN_LOCK)v46 + 2, v90);
                        if ( v51 )
                        {
                          v43 = (__int64 ***)v99;
                          v51[22] = (__int64)v99;
                          v51[21] = (__int64)&v98;
                          v42 = &v98;
                          if ( *v43 != &v98 )
                            __fastfail(3u);
                          *v43 = (__int64 **)(v51 + 21);
                          v99 = (__int64 **)(v51 + 21);
                        }
                        v38 = v100;
                      }
                      v49 = v93;
                    }
                    v46 = *(char **)v46;
                  }
                  while ( v46 != v47 );
                  v39 = v105;
                  v48 = v91;
                }
                if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                  WPP_RECORDER_SF_DqD(
                    (_DWORD)v43,
                    (_DWORD)v42,
                    v44,
                    v45,
                    BugCheckOnFailure[0],
                    *(_DWORD *)v21,
                    (char)v40,
                    v38);
                KeReleaseSpinLock(v39, v48);
                while ( 1 )
                {
                  v74 = v98;
                  if ( v98 == (__int64 *)&v98 )
                    break;
                  v77 = (__int64 *)*v98;
                  if ( (__int64 **)v98[1] != &v98 || (__int64 *)v77[1] != v98 )
                    __fastfail(3u);
                  v98 = (__int64 *)*v98;
                  v77[1] = (__int64)&v98;
                  IofCompleteRequest((PIRP)(v74 - 21), 6);
                }
                v19 = v101;
                v3 = a3;
                v13 = v102;
              }
              else
              {
                WPP_RECORDER_SF_Lc(*(_QWORD *)(v3 + 592), (_DWORD)MmBadPointer, v7, v26, BugCheckOnFailure[0], v33, v32);
              }
            }
          }
          v12 = v92 - v19;
          v13 += v19;
          v92 = v12;
          v102 = v13;
          if ( v12 <= 0 )
            goto LABEL_103;
        }
        if ( v19 <= v12 )
          goto LABEL_103;
LABEL_165:
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_d(
            *(_QWORD *)(v3 + 592),
            5,
            5,
            25,
            (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
            v19);
LABEL_103:
        v10 = v96;
        v4 = a2;
        v11 = v108;
      }
      *(_QWORD *)(v10 + 216) = -10000000LL;
    }
    if ( v11 )
    {
      if ( *(_DWORD *)(v10 + 24) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(v3 + 592),
            5,
            5,
            26,
            (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
            *(_QWORD *)v3,
            v4);
        KeSetEvent((PRKEVENT)(v10 + 56), 0, 0);
      }
      else
      {
        v75 = *(_DWORD *)(v4 + 48);
        if ( v75 < 0 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(v3 + 592),
              5,
              5,
              28,
              (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
              *(_QWORD *)v3,
              v4,
              v75);
          KeSetTimer((PKTIMER)(v10 + 88), *(LARGE_INTEGER *)(v10 + 216), (PKDPC)(v10 + 152));
        }
        else
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(v3 + 592),
              5,
              5,
              27,
              (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
              *(_QWORD *)v3,
              v4);
          HidpSubmitInterruptRead(v3, v10, v94);
        }
      }
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      29,
      (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids);
  return 3221225494LL;
}
