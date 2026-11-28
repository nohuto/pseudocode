/*
 * XREFs of IPSecPlumbSa @ 0x1402836F0
 * Callers:
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecRefItomIf @ 0x14012F728 (IPSecRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x140131FA0 (IPSecReleaseLockItomIf.c)
 *     ReferenceInit @ 0x140156CD8 (ReferenceInit.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecFillConfInfoV1 @ 0x1402745F0 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x14027484C (IPSecFillAuthInfoV2.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x140274928 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecPlumbSa(volatile signed __int32 *a1, volatile signed __int32 *a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 *v4; // rsi
  _QWORD *v5; // r12
  unsigned __int32 *v6; // rdi
  volatile signed __int32 *v7; // r13
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rax
  PVOID *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r8d
  char v20; // al
  bool v21; // cf
  __int64 v22; // rax
  unsigned int v23; // eax
  bool v24; // zf
  unsigned __int32 v25; // eax
  char v26; // al
  __int64 v27; // r10
  unsigned int v28; // r12d
  unsigned int v29; // r13d
  __int64 v30; // r9
  __int64 v31; // rsi
  unsigned __int32 *v32; // r8
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // r15
  unsigned int v38; // eax
  int v39; // ecx
  char *v40; // rcx
  size_t v41; // rbx
  const void *v42; // rdx
  __int64 v43; // rdx
  int v44; // eax
  unsigned __int32 v45; // edx
  __int128 v46; // xmm1
  _DWORD *v47; // r13
  unsigned int v48; // ebx
  __int64 v49; // r12
  __int64 v50; // r10
  __int64 v51; // r9
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rsi
  unsigned __int32 v57; // eax
  __int64 v58; // r8
  __int64 v59; // r9
  unsigned int v60; // r15d
  unsigned int v61; // eax
  __int64 v62; // r11
  unsigned __int32 v63; // eax
  __int64 v64; // r9
  __int64 v65; // r11
  unsigned int v66; // esi
  __int64 v67; // rcx
  int v68; // ecx
  char v69; // al
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  volatile signed __int32 *v73; // rdx
  __int64 v74; // rcx
  __int64 *v76; // r15
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 **v79; // rax
  __int64 v80; // rcx
  __int64 v81; // [rsp+20h] [rbp-79h]
  unsigned __int32 *v82; // [rsp+30h] [rbp-69h]
  __int64 *v83; // [rsp+38h] [rbp-61h]
  unsigned __int32 *v84; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v85; // [rsp+48h] [rbp-51h] BYREF
  _QWORD *v86; // [rsp+50h] [rbp-49h]
  _DWORD *v87; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int32 *v88; // [rsp+60h] [rbp-39h]
  unsigned __int32 *v89; // [rsp+68h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92[3]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 *v93; // [rsp+100h] [rbp+67h] BYREF
  volatile signed __int32 *v94; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v95; // [rsp+118h] [rbp+7Fh]

  v94 = a2;
  v3 = a3;
  v4 = 0LL;
  v5 = 0LL;
  v85 = 0LL;
  v6 = 0LL;
  v87 = 0LL;
  v7 = a2;
  v84 = 0LL;
  v83 = 0LL;
  v93 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = (__int64)a1;
  ReferenceAdd((__int64)a1, a1);
  _InterlockedIncrement(v7 + 21);
  if ( *((_DWORD *)v7 + 20) != 2 || *((_DWORD *)v7 + 21) <= *((_DWORD *)v7 + 29) )
  {
    v11 = WfpPoolAllocNonPaged(40LL, 0x4F6F7449u, (__int64 *)&v87);
    v10 = v11;
    if ( v11 )
    {
      WfpReportErrorIPSec(v11, (int)"IPSecAllocateOffloadSaParams", 1165);
      v5 = v87;
      goto LABEL_95;
    }
    v5 = v87;
    v86 = v87;
    ReferenceInit(v87);
    IPSecRefItomIf(v12, (__int64)v7);
    v5[2] = v7;
    v10 = WfpPoolAllocNonPaged(v3, 0x536F7449u, (__int64 *)&v84);
    if ( !v10 )
    {
      v10 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, (__int64 *)&v85);
      if ( !v10 )
      {
        memset(&v91, 0, sizeof(v91));
        v13 = WfpPoolAllocNonPaged(24LL, 0x654C5349u, (__int64 *)&v93);
        v10 = v13;
        if ( v13 )
        {
          WfpReportErrorIPSec(v13, (int)"IPsecInsertInSaList", 2151);
          v4 = v85;
          v6 = v84;
          v76 = v93;
          goto LABEL_96;
        }
        IPSecAcquireLockItomIf((__int64)v7, &v91);
        v14 = v93;
        v83 = v93;
        *v93 = v8;
        v15 = (PVOID *)*((_QWORD *)v7 + 5);
        if ( *v15 != v7 + 8 )
          goto LABEL_114;
        v16 = v14 + 1;
        *v16 = v7 + 8;
        v16[1] = v15;
        *v15 = v16;
        *((_QWORD *)v7 + 5) = v16;
        IPSecReleaseLockItomIf((__int64)v15, &v91);
        ReferenceAdd(v17, (volatile signed __int32 *)v8);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 496), &LockHandle);
        v18 = 1072LL;
        v6 = v84;
        if ( *((_DWORD *)v7 + 20) == 1 )
        {
          v19 = *(__int16 *)(v8 + 184);
          if ( *(_DWORD *)(v8 + 120) == 4 )
          {
            if ( *(_WORD *)(v8 + 1078) || *(_WORD *)(v8 + 1076) )
            {
              if ( (unsigned int)v3 < 0xC8 )
                goto LABEL_78;
              *v84 = _byteswap_ulong(*(_DWORD *)(v8 + 1068));
              v6[2] = _byteswap_ulong(*(_DWORD *)(v8 + 1072));
              v6[1] = -1;
              v6[3] = -1;
              *((_QWORD *)v6 + 2) = 0LL;
              v6[44] = 1;
              *((_WORD *)v6 + 90) = -27631;
              *((_QWORD *)v6 + 23) = 0LL;
              v20 = *(_DWORD *)(v8 + 504) & 2;
              v89 = 0LL;
              v21 = v20 != 0;
              LOBYTE(v93) = 1;
              v22 = 49LL;
              v88 = v6;
LABEL_22:
              LODWORD(v95) = v19;
              v27 = (__int64)&v6[v22];
              v82 = &v6[v22];
              v28 = 0;
              v29 = 0;
              *((_WORD *)v6 + 16) |= 2 - v21;
              *((_WORD *)v6 + 17) = v19;
              if ( (__int16)v19 > 0 )
              {
                while ( 1 )
                {
                  v30 = *(_QWORD *)(v8 + 192);
                  v31 = 11LL * v29;
                  v32 = &v6[v31 + 9];
                  v33 = *(_DWORD *)(v30 + 16LL * v29);
                  v6[v31 + 10] = *(_DWORD *)(v30 + 16LL * v29 + 4);
                  v34 = v33 - 1;
                  if ( !v34 )
                    break;
                  v35 = v34 - 1;
                  if ( !v35 )
                  {
                    v43 = *(_QWORD *)(v30 + 16LL * v29 + 8);
                    v6[v31 + 9] = 2;
                    if ( *(_BYTE *)v43 )
                    {
                      if ( *(_BYTE *)v43 != 1 )
                      {
                        v44 = 3;
LABEL_42:
                        v6[v31 + 11] = v44;
                        v6[v31 + 13] = 0;
                        v41 = *(unsigned __int16 *)(v43 + 8);
                        v6[v31 + 12] = v41;
                        v40 = (char *)(v27 + v28);
                        v42 = *(const void **)(v43 + 16);
                        goto LABEL_43;
                      }
                      goto LABEL_40;
                    }
                    goto LABEL_41;
                  }
                  v36 = (unsigned int)(v35 - 1);
                  if ( !(_DWORD)v36 )
                  {
                    v28 = IPSecFillConfInfoV1(v36, *(_QWORD *)(v30 + 16LL * v29 + 8), v32, v30, v28, v27);
                    goto LABEL_44;
                  }
                  if ( (_DWORD)v36 == 1 )
                  {
                    v37 = *(_QWORD *)(v30 + 16LL * v29 + 8);
                    v38 = IPSecFillConfInfoV1(v36, v37 + 48, v32, v30, v28, v27);
                    v6[v31 + 9] = 2;
                    v28 = v38;
                    if ( *(_BYTE *)v37 )
                    {
                      if ( *(_BYTE *)v37 == 1 )
                        v39 = 2;
                      else
                        v39 = 3;
                    }
                    else
                    {
                      v39 = 1;
                    }
                    v6[v31 + 11] = v39;
                    v40 = (char *)v82 + v38;
                    v6[v31 + 13] = 0;
                    v41 = *(unsigned __int16 *)(v37 + 8);
                    v6[v31 + 12] = v41;
                    v42 = *(const void **)(v37 + 16);
LABEL_43:
                    memmove(v40, v42, v41);
                    v28 += v41;
LABEL_44:
                    v27 = (__int64)v82;
                  }
                  if ( (int)++v29 >= (int)v95 )
                    goto LABEL_46;
                }
                v43 = *(_QWORD *)(v30 + 16LL * v29 + 8);
                v6[v31 + 9] = 1;
                if ( *(_BYTE *)v43 )
                {
                  if ( *(_BYTE *)v43 != 1 )
                  {
                    v44 = 3;
                    goto LABEL_42;
                  }
LABEL_40:
                  v44 = 2;
                  goto LABEL_42;
                }
LABEL_41:
                v44 = 1;
                goto LABEL_42;
              }
LABEL_46:
              v7 = v94;
              if ( (_BYTE)v93 )
                v88[48] = v28;
              else
                v89[44] = v28;
              goto LABEL_77;
            }
          }
          else
          {
            v18 = 1084LL;
          }
          if ( (unsigned int)v3 < 0xB8 )
            goto LABEL_78;
          v23 = *(_DWORD *)(v8 + 1068);
          v24 = (*(_DWORD *)(v8 + 504) & 0x100) == 0;
          v88 = 0LL;
          v89 = v84;
          v25 = _byteswap_ulong(v23);
          if ( v24 )
          {
            *v84 = v25;
            v6[2] = _byteswap_ulong(*(_DWORD *)(v8 + v18));
          }
          else
          {
            v84[6] = v25;
            v6[7] = _byteswap_ulong(*(_DWORD *)(v8 + v18));
          }
          v6[1] = -1;
          v6[3] = -1;
          *((_QWORD *)v6 + 2) = 0LL;
          v26 = *(_DWORD *)(v8 + 504) & 2;
          LOBYTE(v93) = 0;
          v21 = v26 != 0;
          v22 = 45LL;
          goto LABEL_22;
        }
        *v84 = 11141504;
        if ( *(_DWORD *)(v8 + 120) != 4 )
          v18 = 1084LL;
        v45 = *(_DWORD *)(v8 + 184);
        v6[1] = v45;
        if ( (*(_DWORD *)(v8 + 504) & 2) != 0 )
          v6[2] |= 1u;
        if ( *(_DWORD *)(v8 + 120) == 4 )
        {
          v6[3] = _byteswap_ulong(*(_DWORD *)(v8 + 1068));
          v6[4] = _byteswap_ulong(*(_DWORD *)(v18 + v8));
        }
        else
        {
          *(_OWORD *)(v6 + 3) = *(_OWORD *)(v8 + 1068);
          v46 = *(_OWORD *)(v18 + v8);
          v6[2] |= 0x10u;
          *(_OWORD *)(v6 + 7) = v46;
        }
        if ( *(_DWORD *)(v8 + 120) == 4 && (*(_WORD *)(v8 + 1078) || *(_WORD *)(v8 + 1076)) )
          v6[14] = 1;
        *((_QWORD *)v6 + 6) = 0LL;
        v6[39] = v3 - 176;
        v47 = v6 + 44;
        v48 = 0;
        LODWORD(v93) = (__int16)v45;
        v49 = 0LL;
        v6[40] = 176;
        if ( (__int16)v45 <= 0 )
        {
LABEL_76:
          v7 = v94;
LABEL_77:
          v5 = v86;
LABEL_78:
          v4 = v85;
          v68 = *((_DWORD *)v7 + 20);
          *((_DWORD *)v85 + 6) = gIPSecIfdbEpoch;
          v69 = 0;
          *v4 = v8;
          v4[4] = (__int64)v5;
          *((_DWORD *)v4 + 2) = v68;
          if ( *(_DWORD *)(v8 + 120) == 4 && (*(_WORD *)(v8 + 1078) || *(_WORD *)(v8 + 1076)) )
            v69 = 1;
          *((_BYTE *)v5 + 32) = v69;
          v70 = v4[4];
          *(_DWORD *)(v70 + 28) = *(_DWORD *)(v8 + 120);
          v4[2] = (__int64)v6;
          v71 = *(_DWORD *)(v8 + 868);
          if ( !v71 || v71 == 3 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              LODWORD(v81) = *((_DWORD *)v7 + 14);
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
                *(_DWORD *)(v8 + 216),
                v81);
            }
            IPSecTraceSa(v8);
            v10 = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, (__int64)v4);
            if ( !v10 )
            {
              *(_DWORD *)(v8 + 868) = 1;
              *(_QWORD *)(v8 + 872) = *((_QWORD *)v7 + 6);
              ReferenceAdd(v72, (volatile signed __int32 *)v5);
              ReferenceAdd(v74, v73);
              *(_QWORD *)(v8 + 896) = v5;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            v10 = WfpReportSysErrorAsNtStatus(v70, (int)"IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_95;
        }
        while ( 1 )
        {
          v50 = *(_QWORD *)(v8 + 192);
          v51 = 12 * v49;
          v95 = (__int64)&v6[12 * v49 + 15];
          v52 = *(_DWORD *)(v50 + 16LL * (unsigned int)v49);
          v6[12 * v49 + 17] = *(_DWORD *)(v50 + 16LL * (unsigned int)v49 + 4);
          v53 = v52 - 1;
          if ( !v53 )
            break;
          v54 = v53 - 1;
          if ( !v54 )
          {
            v67 = 2LL;
LABEL_73:
            v61 = IPSecFillAuthInfoV2(
                    v67,
                    *(_QWORD *)(v50 + 16LL * (unsigned int)v49 + 8),
                    (__int64)&v6[12 * v49 + 15],
                    v51 * 4,
                    v48,
                    (__int64)(v6 + 44));
LABEL_74:
            v48 = v61;
            goto LABEL_75;
          }
          v55 = v54 - 1;
          if ( !v55 )
          {
            v62 = *(_QWORD *)(v50 + 16LL * (unsigned int)v49 + 8);
            v6[v51 + 16] = 2;
            v63 = IPSecMapEncryptionAlgoToOffloadIdsV2(*(_BYTE *)(v62 + 1));
            *(unsigned __int32 *)((char *)v6 + v64 + 88) = v63;
            v66 = *(unsigned __int16 *)(v65 + 8);
            *(unsigned __int32 *)((char *)v6 + v64 + 92) = v66;
            if ( (_WORD)v66 )
            {
              *(unsigned __int32 *)((char *)v6 + v64 + 96) = v48;
              memmove((char *)v47 + v48, *(const void **)(v65 + 16), v66);
            }
            v48 += v66;
            goto LABEL_75;
          }
          if ( v55 == 1 )
          {
            v56 = *(_QWORD *)(v50 + 16LL * (unsigned int)v49 + 8);
            v6[v51 + 16] = 2;
            v57 = IPSecMapEncryptionAlgoToOffloadIdsV2(*(_BYTE *)(v56 + 49));
            *(unsigned __int32 *)((char *)v6 + v59 + 88) = v57;
            v60 = *(unsigned __int16 *)(v56 + 56);
            *(unsigned __int32 *)((char *)v6 + v59 + 92) = v60;
            if ( (_WORD)v60 )
            {
              *(unsigned __int32 *)((char *)v6 + v59 + 96) = v48;
              memmove((char *)v47 + v48, *(const void **)(v56 + 64), v60);
              v58 = v95;
            }
            v61 = IPSecFillAuthInfoV2(2LL, v56, v58, v59, v60 + v48, (__int64)(v6 + 44));
            goto LABEL_74;
          }
LABEL_75:
          v49 = (unsigned int)(v49 + 1);
          if ( (int)v49 >= (int)v93 )
            goto LABEL_76;
        }
        v67 = 1LL;
        goto LABEL_73;
      }
      v4 = v85;
    }
    WfpReportErrorIPSec(v10, (int)"IPSecAllocateOffloadSaAdd", 1209);
    v6 = v84;
    goto LABEL_95;
  }
  v10 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecPlumbSa", -1073741670);
LABEL_95:
  v76 = v83;
LABEL_96:
  _InterlockedDecrement(v7 + 21);
  if ( !(unsigned int)ReferenceRemove(18LL, (volatile signed __int32 *)v8) )
  {
    IPSecDestroySa(v8);
    v8 = 0LL;
  }
  if ( !v76 )
    goto LABEL_103;
  v94 = (volatile signed __int32 *)v76;
  memset(v92, 0, 24);
  IPSecAcquireLockItomIf((__int64)v7, v92);
  v78 = v76[1];
  if ( *(__int64 **)(v78 + 8) != v76 + 1 || (v79 = (__int64 **)v76[2], *v79 != v76 + 1) )
LABEL_114:
    __fastfail(3u);
  *v79 = (__int64 *)v78;
  *(_QWORD *)(v78 + 8) = v79;
  WfpNamedPoolFree(0x654C5349u, (PVOID *)&v94);
  IPSecReleaseLockItomIf(v80, v92);
  if ( !(unsigned int)ReferenceRemove(21LL, (volatile signed __int32 *)v8) )
    IPSecDestroySa(v8);
LABEL_103:
  if ( v5 )
  {
    if ( v5[2] )
    {
      IPSecDeRefItomIf(v77, (__int64)(v5 + 2));
      v5[2] = 0LL;
    }
    WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v87);
  }
  if ( v6 )
    WfpNamedPoolFree(0x536F7449u, (PVOID *)&v84);
  if ( v4 )
    WfpNamedPoolFree(0x436F7449u, (PVOID *)&v85);
  if ( v10 )
    WfpReportErrorIPSec(v10, (int)"IPSecPlumbSa", 837);
  return v10;
}
