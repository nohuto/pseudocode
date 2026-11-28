/*
 * XREFs of IppReceivePackets @ 0x14005C4E0
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     IpFlcReceivePackets @ 0x14005C4C0 (IpFlcReceivePackets.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppInspectInjectReceive @ 0x14005D0B0 (IppInspectInjectReceive.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 *     IppBatchDpcRecvWorker @ 0x140191BDC (IppBatchDpcRecvWorker.c)
 *     FlsReceiveCalloutRoutine @ 0x1401B21C0 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppReceivePackets(__int64 a1, _QWORD *a2, bool a3, char a4)
{
  __int64 *v4; // rax
  _QWORD *v5; // r13
  KIRQL v6; // dl
  int v8; // edi
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int LockArray_high; // ecx
  _QWORD *v13; // r12
  __int64 v14; // rbx
  __int64 v15; // r15
  int v16; // r14d
  int *v17; // rbx
  int v18; // eax
  __int64 *v19; // rbx
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rbx
  _QWORD *v24; // rsi
  __int64 v25; // rdi
  _QWORD *v26; // rax
  char v27; // r14
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // al
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  __int64 v33; // r14
  _OWORD *v34; // r9
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  _QWORD *v38; // rdi
  unsigned __int16 v39; // dx
  _DWORD *v40; // r15
  __int64 v41; // r14
  __int64 v42; // rdx
  _QWORD *v43; // rdi
  char *v44; // rax
  _QWORD *v45; // rcx
  KIRQL v46; // al
  bool v47; // zf
  _DWORD *v48; // rcx
  _QWORD *v49; // rdi
  _QWORD *v50; // rsi
  int v51; // r15d
  unsigned int v52; // eax
  __int64 v53; // r12
  __int64 v54; // rax
  __int64 v55; // rbx
  int *v56; // rbx
  int v57; // eax
  _QWORD *v58; // rcx
  _QWORD *v59; // r14
  int v60; // r13d
  __int64 v61; // rdx
  bool v62; // [rsp+50h] [rbp-B0h]
  KIRQL v63; // [rsp+51h] [rbp-AFh]
  bool v64; // [rsp+52h] [rbp-AEh]
  char v65; // [rsp+53h] [rbp-ADh]
  bool v66; // [rsp+54h] [rbp-ACh]
  char v67; // [rsp+55h] [rbp-ABh]
  int v68; // [rsp+58h] [rbp-A8h]
  int v69; // [rsp+5Ch] [rbp-A4h]
  unsigned int v70; // [rsp+60h] [rbp-A0h]
  __int128 v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v72; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+80h] [rbp-80h]
  __int128 v74; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v75; // [rsp+98h] [rbp-68h]
  int v76; // [rsp+A0h] [rbp-60h]
  int v77; // [rsp+A4h] [rbp-5Ch]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  _QWORD *v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h]
  _QWORD *v81; // [rsp+C0h] [rbp-40h]
  __int128 v82; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v83; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v84; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v86; // [rsp+100h] [rbp+0h]
  __int64 v87; // [rsp+108h] [rbp+8h]
  __int64 v88; // [rsp+110h] [rbp+10h]
  int v89[2]; // [rsp+118h] [rbp+18h]
  _QWORD *v90; // [rsp+120h] [rbp+20h]
  __int64 v91; // [rsp+128h] [rbp+28h]
  _OWORD v92[61]; // [rsp+130h] [rbp+30h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  v85 = 0LL;
  v71 = 0LL;
  v5 = a2;
  v81 = a2;
  v6 = 0;
  v73 = a1;
  v82 = 0LL;
  v83 = 0LL;
  v8 = a4 & 2;
  v84 = 0LL;
  v10 = *v4;
  v66 = v8 != 0;
  v62 = a3;
  v63 = 0;
  v72 = v4;
  v11 = *(_QWORD *)(v10 + 40);
  v78 = v11;
  v80 = v10;
  if ( !a3 )
  {
    v46 = KfRaiseIrql(2u);
    v47 = v46 == 2;
    v63 = v46;
    v6 = v46;
    v4 = v72;
    a3 = v47;
    v62 = v47;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v70 = LockArray_high;
  v13 = (_QWORD *)(*(_QWORD *)(v11 + 20264) + ((unsigned __int64)LockArray_high << 8));
  v47 = (v4[49] & 1) == 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * LockArray_high);
  v88 = v14;
  if ( !v47 || (v15 = *((_QWORD *)qword_1402309F0 + LockArray_high), v87 = v15, *(_DWORD *)(v15 + 21508) == 3) )
  {
    if ( !a3 )
    {
      KeLowerIrql(v6);
      a3 = v62;
    }
    v49 = v5;
    if ( v5 )
    {
      v59 = v5;
      v60 = v73;
      do
      {
        v61 = v59[1];
        ++*(_QWORD *)(v14 + 48);
        ++*v13;
        *(_QWORD *)(v14 + 56) += *(unsigned int *)(v61 + 24);
        v13[1] += *(unsigned int *)(v61 + 24);
        IppDiscardReceivedPackets(v11, 10, 0, v60, (__int64)v49, 3, -536854215);
        *((_DWORD *)v59 + 35) = -1073741285;
        v59 = (_QWORD *)*v49;
        v49 = v59;
      }
      while ( v59 );
      v5 = v81;
      a3 = v62;
    }
    NetioDereferenceNetBufferListChain(v5, a3);
    return;
  }
  v16 = a4 & 1;
  v76 = v16;
  v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v18 = *v17;
  if ( *v17 )
  {
    if ( v18 == 1 )
    {
      ++v17[32];
    }
    else if ( v18 == 2 )
    {
      ++v17[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v17 + 2)) )
    {
      *((_QWORD *)v17 + 1) = MEMORY[0xFFFFF78000000008];
      *v17 = 2;
      *((_OWORD *)v17 + 1) = 0LL;
      *((_OWORD *)v17 + 2) = 0LL;
      *((_OWORD *)v17 + 3) = 0LL;
      *((_OWORD *)v17 + 4) = 0LL;
      *((_OWORD *)v17 + 5) = 0LL;
      *((_OWORD *)v17 + 6) = 0LL;
    }
    else
    {
      *v17 = 1;
      *((_OWORD *)v17 + 2) = 0LL;
      *((_OWORD *)v17 + 3) = 0LL;
      *((_OWORD *)v17 + 4) = 0LL;
      *((_OWORD *)v17 + 5) = 0LL;
      *((_OWORD *)v17 + 6) = 0LL;
      *((_OWORD *)v17 + 7) = 0LL;
      v17[32] = 1;
    }
    v17[28] = 1;
  }
  ++*(_DWORD *)(v15 + 21508);
  v65 = (_BYTE)v16 << 7;
  v67 = v8 != 0 ? 0x10 : 0;
  while ( 2 )
  {
    v19 = v72;
    while ( 2 )
    {
      *(_QWORD *)&v71 = 0LL;
      *((_QWORD *)&v71 + 1) = &v71;
      *((_QWORD *)&v82 + 1) = &v82;
      *((_QWORD *)&v83 + 1) = &v83;
      *((_QWORD *)&v84 + 1) = &v84;
      *(_QWORD *)&v82 = 0LL;
      *(_QWORD *)&v83 = 0LL;
      *(_QWORD *)&v84 = 0LL;
      v20 = v19[12];
      v68 = 0;
      v64 = v20
         && !*(_BYTE *)(v20 + 40)
         && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 16), 1u);
      v69 = *(_DWORD *)(v15 + 21504);
      v21 = 64 - 32 / (1 << (*(_DWORD *)(v15 + 21508) - 1));
      v77 = v21;
      do
      {
        v22 = *(unsigned int *)(v15 + 21504);
        if ( (_DWORD)v22 == v21 )
          break;
        v23 = v15 + 336 * v22;
        *(_DWORD *)(v15 + 21504) = v22 + 1;
        v24 = v5;
        memset((void *)v23, 0, 0x150uLL);
        v25 = v80;
        v26 = v5;
        v5 = (_QWORD *)*v5;
        v27 = v76;
        v79 = v26;
        *v26 = 0LL;
        v28 = v26[1];
        *(_QWORD *)(v23 + 8) = v26;
        *(_QWORD *)(v23 + 224) = v73;
        LOBYTE(v26) = *(_BYTE *)(v23 + 186) & 0x7F;
        *(_QWORD *)(v23 + 200) = v25;
        *(_BYTE *)(v23 + 186) = v65 | (unsigned __int8)v26;
        v85 = v24[18];
        if ( !v27 )
        {
          v29 = v88;
          ++*(_QWORD *)(v88 + 48);
          ++*v13;
          *(_QWORD *)(v29 + 56) += *(unsigned int *)(v28 + 24);
          v13[1] += *(unsigned int *)(v28 + 24);
        }
        v11 = v78;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(v78 + 88))(v23, &v85) < 0 )
        {
          **((_QWORD **)&v84 + 1) = v23;
          *((_QWORD *)&v84 + 1) = v23;
        }
        else
        {
          if ( !v64 || v27 )
            goto LABEL_20;
          LOBYTE(v75) = 0;
          v74 = 0LL;
          memset(v92, 0, 0x3C4uLL);
          v33 = v73;
          v34 = &v92[3];
          v35 = 0LL;
          v86 = *(_QWORD **)(v73 + 8);
          v36 = *v86;
          v81 = (_QWORD *)v86[12];
          v37 = *(_QWORD *)(v36 + 40);
          v38 = (_QWORD *)*v81;
          *(_QWORD *)&v92[6] = 0x800000000LL;
          *(_QWORD *)v89 = v37;
          v39 = -1;
          LODWORD(v92[0]) = 1918062665;
          *((_QWORD *)&v92[0] + 1) = v73;
          *(_QWORD *)&v92[1] = 0LL;
          *((_QWORD *)&v92[1] + 1) = &v92[3];
          *(_QWORD *)&v92[2] = 0x1000000000FFFFLL;
          BYTE8(v92[2]) = 0;
          HIDWORD(v92[2]) = 0;
          *(_QWORD *)&v92[3] = 0LL;
          *((_QWORD *)&v92[3] + 1) = v79;
          v92[4] = (unsigned __int64)v79;
          v92[5] = 0LL;
          if ( v38 != v81 )
          {
            v40 = v86;
            do
            {
              v41 = v38[2];
              v91 = v41;
              while ( 1 )
              {
                LOWORD(v92[2]) = ++v39;
                if ( v39 > (unsigned __int16)v35 )
                  break;
                v44 = (char *)v34 + 56 * v39;
                v45 = v44 + 8;
                if ( *((_QWORD *)v44 + 1) && (v44[52] & 4) == 0 && !*((_DWORD *)v44 + 12) )
                {
                  v74 = *(_OWORD *)v44;
                  v75 = (_QWORD *)*((_QWORD *)v44 + 2);
                  *v45 = 0LL;
                  *((_QWORD *)v44 + 2) = v45;
                  if ( *(_BYTE *)(v41 + 62) && (BYTE8(v92[2]) & 2) == 0 )
                  {
                    v50 = (_QWORD *)*((_QWORD *)&v74 + 1);
                    v51 = v89[0];
                    v75 = (_QWORD *)&v74 + 1;
                    *((_QWORD *)&v74 + 1) = 0LL;
                    do
                    {
                      v90 = v50;
                      v50 = (_QWORD *)*v50;
                      *v90 = 0LL;
                      if ( !(unsigned __int8)IppGroupFragmentsForIpsnpi(v51) )
                      {
                        v58 = v90;
                        *v75 = v90;
                        v75 = v58;
                      }
                    }
                    while ( v50 );
                    v41 = v91;
                    v40 = v86;
                  }
                  if ( *((_QWORD *)&v74 + 1) )
                    (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v41 + 80) + 16LL))(
                      *(_QWORD *)(v41 + 88),
                      v92,
                      **(unsigned int **)v40,
                      *(unsigned int *)(*(_QWORD *)v40 + 20LL),
                      v40[2],
                      v38[3],
                      &v74,
                      0);
                  LOWORD(v35) = WORD1(v92[2]);
                  v39 = v92[2];
                  v34 = (_OWORD *)*((_QWORD *)&v92[1] + 1);
                }
              }
              v35 = WORD2(v92[2]);
              v39 = -1;
              LOWORD(v92[2]) = -1;
              WORD1(v92[2]) = WORD2(v92[2]);
              if ( *(_BYTE *)(v41 + 62) )
                BYTE8(v92[2]) |= 2u;
              v38 = (_QWORD *)*v38;
            }
            while ( v38 != v81 );
            v15 = v87;
            v11 = v78;
            v33 = v73;
          }
          IppCompleteIpsReceiveContext(v92, &v79, v35);
          v43 = v79;
          if ( v79 )
          {
            if ( v79 == *(_QWORD **)(v23 + 8) && !*v79 )
            {
              v25 = v80;
LABEL_20:
              if ( (_QWORD)v71
                && memcmp(
                     *(const void **)(v71 + 248),
                     *(const void **)(v23 + 248),
                     *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL)) )
              {
                IppDispatchReceivePacketHelper(v11, v25, v72, &v71, v68, &v82, &v83);
                v68 = 0;
                *(_QWORD *)&v71 = 0LL;
                *((_QWORD *)&v71 + 1) = &v71;
              }
              v30 = *(_BYTE *)(v23 + 184);
              *(_BYTE *)(v23 + 16) ^= (*(_BYTE *)(v23 + 16) ^ v66) & 1;
              ++v68;
              *(_BYTE *)(v23 + 184) = v30 ^ (v30 ^ v67) & 0x10;
              **((_QWORD **)&v71 + 1) = v23;
              *((_QWORD *)&v71 + 1) = v23;
              goto LABEL_24;
            }
            LOBYTE(v42) = 1;
            *(_QWORD *)(v23 + 8) = 0LL;
            IppCompleteAndFreePacketList(v23, v42);
            --*(_DWORD *)(v15 + 21504);
            IppReceivePackets(v33, v43, v62, 1LL);
          }
          else
          {
            LOBYTE(v42) = 1;
            *(_QWORD *)(v23 + 8) = 0LL;
            IppCompleteAndFreePacketList(v23, v42);
            --*(_DWORD *)(v15 + 21504);
          }
        }
LABEL_24:
        v21 = v77;
      }
      while ( v5 );
      v19 = v72;
      if ( (_QWORD)v71 )
      {
        IppDispatchReceivePacketHelper(v11, v80, v72, &v71, v68, &v82, &v83);
        *(_QWORD *)&v71 = 0LL;
        *((_QWORD *)&v71 + 1) = &v71;
      }
      if ( (_QWORD)v82 )
        IppReceiveHeaderBatch(v11, &v82);
      if ( v64 )
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19[12] + 16), 1u);
      v31 = v83;
      if ( (_QWORD)v83 )
        IppFragmentPackets(v11);
      if ( (_QWORD)v84 )
      {
        LOBYTE(v31) = 1;
        IppCompleteAndFreePacketList(v84, v31);
      }
      *(_DWORD *)(v15 + 21504) = v69;
      if ( v62 )
      {
        if ( !v5 )
          goto LABEL_37;
        continue;
      }
      break;
    }
    if ( v5 )
    {
      IppDequeueForwardInjectedPacketsAtDpc(v70);
      --*(_DWORD *)(v15 + 21508);
      v48 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v48 == 1 )
      {
        v47 = v48[32]-- == 1;
        if ( v47 )
          goto LABEL_94;
      }
      else
      {
        if ( *v48 != 2 )
          goto LABEL_95;
        v47 = v48[28]-- == 1;
        if ( !v47 )
          goto LABEL_95;
LABEL_94:
        *v48 = 0;
      }
LABEL_95:
      KeLowerIrql(v63);
      v63 = KfRaiseIrql(2u);
      v56 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v57 = *v56;
      if ( *v56 )
      {
        if ( v57 == 1 )
        {
          ++v56[32];
        }
        else if ( v57 == 2 )
        {
          ++v56[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v56 + 2)) )
        {
          *((_QWORD *)v56 + 1) = MEMORY[0xFFFFF78000000008];
          *v56 = 2;
          *((_OWORD *)v56 + 1) = 0LL;
          *((_OWORD *)v56 + 2) = 0LL;
          *((_OWORD *)v56 + 3) = 0LL;
          *((_OWORD *)v56 + 4) = 0LL;
          *((_OWORD *)v56 + 5) = 0LL;
          *((_OWORD *)v56 + 6) = 0LL;
        }
        else
        {
          *v56 = 1;
          *((_OWORD *)v56 + 2) = 0LL;
          *((_OWORD *)v56 + 3) = 0LL;
          *((_OWORD *)v56 + 4) = 0LL;
          *((_OWORD *)v56 + 5) = 0LL;
          *((_OWORD *)v56 + 6) = 0LL;
          *((_OWORD *)v56 + 7) = 0LL;
          v56[32] = 1;
        }
        v56[28] = 1;
      }
      v52 = HIDWORD(KeGetPcr()[1].LockArray);
      v53 = v52;
      v70 = v52;
      v15 = *((_QWORD *)qword_1402309F0 + v52);
      v54 = v73;
      v87 = v15;
      ++*(_DWORD *)(v15 + 21508);
      v55 = *(_QWORD *)(*(_QWORD *)(v54 + 104) + 8 * v53);
      v13 = (_QWORD *)(*(_QWORD *)(v11 + 20264) + (v53 << 8));
      v88 = v55;
      continue;
    }
    break;
  }
LABEL_37:
  IppDequeueForwardInjectedPacketsAtDpc(v70);
  --*(_DWORD *)(v15 + 21508);
  v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v32 == 1 )
  {
    v47 = v32[32]-- == 1;
    if ( v47 )
      goto LABEL_39;
  }
  else if ( *v32 == 2 )
  {
    v47 = v32[28]-- == 1;
    if ( v47 )
LABEL_39:
      *v32 = 0;
  }
  if ( !v62 )
    KeLowerIrql(v63);
}
