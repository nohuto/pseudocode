/*
 * XREFs of IPSecPlumbSa
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeRefItomIf
 *     IPSecDestroySa
 *     IPSecFillAuthInfoV2
 *     IPSecFillConfInfoV1
 *     IPSecMapEncryptionAlgoToOffloadIdsV2
 *     IPSecRefItomIf
 *     IPSecReleaseLockItomIf
 *     IPSecTraceSa
 *     memmove
 *     ReferenceAdd
 *     ReferenceInit
 *     ReferenceRemove
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecPlumbSa(volatile signed __int32 *a1, volatile signed __int32 *a2, unsigned int a3)
{
  SIZE_T v3; // r15
  volatile signed __int32 **v4; // rsi
  PVOID v5; // r12
  unsigned __int32 *v6; // rdi
  volatile signed __int32 *v7; // r13
  volatile signed __int32 *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  volatile signed __int32 **v14; // rax
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int32 v19; // edx
  int v20; // r8d
  char v21; // al
  bool v22; // cf
  __int64 v23; // rax
  unsigned int v24; // eax
  bool v25; // zf
  unsigned __int32 v26; // eax
  char v27; // al
  __int64 v28; // r10
  unsigned int v29; // r12d
  unsigned int v30; // r13d
  __int64 v31; // r9
  __int64 v32; // rsi
  unsigned __int32 *v33; // r8
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // r15
  unsigned int v39; // eax
  int v40; // ecx
  char *v41; // rcx
  size_t v42; // rbx
  const void *v43; // rdx
  __int64 v44; // rdx
  int v45; // eax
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
  int v67; // ecx
  int v68; // ecx
  char v69; // al
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  volatile signed __int32 *v73; // rdx
  __int64 v74; // rcx
  volatile signed __int32 *v76; // r15
  __int64 v77; // rcx
  __int64 v78; // r8
  volatile signed __int32 **v79; // rax
  __int64 v80; // rcx
  __int64 v81; // [rsp+20h] [rbp-79h]
  unsigned __int32 *v82; // [rsp+30h] [rbp-69h]
  volatile signed __int32 **v83; // [rsp+38h] [rbp-61h]
  unsigned __int32 *v84; // [rsp+40h] [rbp-59h] BYREF
  volatile signed __int32 **v85; // [rsp+48h] [rbp-51h] BYREF
  PVOID v86; // [rsp+50h] [rbp-49h]
  _DWORD *v87; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int32 *v88; // [rsp+60h] [rbp-39h]
  unsigned __int32 *v89; // [rsp+68h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v91; // [rsp+88h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v92[3]; // [rsp+A0h] [rbp+7h] BYREF
  volatile signed __int32 **v93; // [rsp+100h] [rbp+67h] BYREF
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
  v8 = a1;
  ReferenceAdd((__int64)a1, a1);
  _InterlockedIncrement(v7 + 21);
  if ( *((_DWORD *)v7 + 20) != 2 || *((_DWORD *)v7 + 21) <= *((_DWORD *)v7 + 29) )
  {
    v11 = WfpPoolAllocNonPaged(0x28uLL, 'OotI', &v87);
    v10 = v11;
    if ( v11 )
    {
      WfpReportErrorIPSec(v11, "IPSecAllocateOffloadSaParams", 1165LL);
      v5 = v87;
      goto LABEL_95;
    }
    v5 = v87;
    v86 = v87;
    ReferenceInit(v87);
    IPSecRefItomIf(v12, (__int64)v7);
    *((_QWORD *)v5 + 2) = v7;
    v10 = WfpPoolAllocNonPaged(v3, 'SotI', &v84);
    if ( !v10 )
    {
      v10 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v85);
      if ( !v10 )
      {
        memset(&v91, 0, sizeof(v91));
        v13 = WfpPoolAllocNonPaged(0x18uLL, 'eLSI', &v93);
        v10 = v13;
        if ( v13 )
        {
          WfpReportErrorIPSec(v13, "IPsecInsertInSaList", 2151LL);
          v4 = v85;
          v6 = v84;
          v76 = (volatile signed __int32 *)v93;
          goto LABEL_96;
        }
        IPSecAcquireLockItomIf((__int64)v7, &v91);
        v14 = v93;
        v83 = v93;
        *v93 = v8;
        v15 = (volatile signed __int32 **)*((_QWORD *)v7 + 5);
        if ( *v15 != v7 + 8 )
        {
          goto LABEL_114;
        }
        v16 = (volatile signed __int32 *)(v14 + 1);
        *(_QWORD *)v16 = v7 + 8;
        *((_QWORD *)v16 + 1) = v15;
        *v15 = v16;
        *((_QWORD *)v7 + 5) = v16;
        IPSecReleaseLockItomIf((__int64)v15, &v91);
        ReferenceAdd(v17, v8);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 62, &LockHandle);
        v18 = 268LL;
        v6 = v84;
        v19 = 1084;
        if ( *((_DWORD *)v7 + 20) == 1 )
        {
          v20 = *((__int16 *)v8 + 92);
          if ( *((_DWORD *)v8 + 30) == 4 )
          {
            if ( *((_WORD *)v8 + 539) || *((_WORD *)v8 + 538) )
            {
              if ( (unsigned int)v3 < 0xC8 )
              {
                goto LABEL_78;
              }
              *v84 = _byteswap_ulong(*((_DWORD *)v8 + 267));
              v6[2] = _byteswap_ulong(*((_DWORD *)v8 + 268));
              v6[1] = -1;
              v6[3] = -1;
              *((_QWORD *)v6 + 2) = 0LL;
              v6[44] = 1;
              *((_WORD *)v6 + 90) = -27631;
              *((_QWORD *)v6 + 23) = 0LL;
              v21 = v8[126] & 2;
              v89 = 0LL;
              v22 = v21 != 0;
              LOBYTE(v93) = 1;
              v23 = 49LL;
              v88 = v6;
LABEL_22:
              LODWORD(v95) = v20;
              v28 = (__int64)&v6[v23];
              v19 = (unsigned int)v6;
              v82 = &v6[v23];
              v29 = 0;
              v30 = 0;
              *((_WORD *)v6 + 16) |= 2 - v22;
              *((_WORD *)v6 + 17) = v20;
              if ( (__int16)v20 > 0 )
              {
                while ( 1 )
                {
                  v31 = *((_QWORD *)v8 + 24);
                  v32 = 11LL * v30;
                  v19 = 2 * v30;
                  v33 = &v6[v32 + 9];
                  v34 = *(_DWORD *)(v31 + 16LL * v30);
                  v6[v32 + 10] = *(_DWORD *)(v31 + 16LL * v30 + 4);
                  v35 = v34 - 1;
                  if ( !v35 )
                  {
                    break;
                  }
                  v36 = v35 - 1;
                  if ( !v36 )
                  {
                    v44 = *(_QWORD *)(v31 + 16LL * v30 + 8);
                    v6[v32 + 9] = 2;
                    if ( *(_BYTE *)v44 )
                    {
                      if ( *(_BYTE *)v44 != 1 )
                      {
                        v45 = 3;
LABEL_42:
                        v6[v32 + 11] = v45;
                        v6[v32 + 13] = 0;
                        v42 = *(unsigned __int16 *)(v44 + 8);
                        v6[v32 + 12] = v42;
                        v41 = (char *)(v28 + v29);
                        v43 = *(const void **)(v44 + 16);
                        goto LABEL_43;
                      }
                      goto LABEL_40;
                    }
                    goto LABEL_41;
                  }
                  v37 = (unsigned int)(v36 - 1);
                  if ( !(_DWORD)v37 )
                  {
                    v29 = IPSecFillConfInfoV1(v37, *(_QWORD *)(v31 + 16LL * v30 + 8), v33, v31, v29, v28);
                    goto LABEL_44;
                  }
                  if ( (_DWORD)v37 == 1 )
                  {
                    v38 = *(_QWORD *)(v31 + 16LL * v30 + 8);
                    v39 = IPSecFillConfInfoV1(v37, v38 + 48, v33, v31, v29, v28);
                    v6[v32 + 9] = 2;
                    v29 = v39;
                    if ( *(_BYTE *)v38 )
                    {
                      if ( *(_BYTE *)v38 == 1 )
                      {
                        v40 = 2;
                      }
                      else
                      {
                        v40 = 3;
                      }
                    }
                    else
                    {
                      v40 = 1;
                    }
                    v6[v32 + 11] = v40;
                    v41 = (char *)v82 + v39;
                    v6[v32 + 13] = 0;
                    v42 = *(unsigned __int16 *)(v38 + 8);
                    v6[v32 + 12] = v42;
                    v43 = *(const void **)(v38 + 16);
LABEL_43:
                    memmove(v41, v43, v42);
                    v29 += v42;
LABEL_44:
                    v28 = (__int64)v82;
                  }
                  if ( (int)++v30 >= (int)v95 )
                  {
                    goto LABEL_46;
                  }
                }
                v44 = *(_QWORD *)(v31 + 16LL * v30 + 8);
                v6[v32 + 9] = 1;
                if ( *(_BYTE *)v44 )
                {
                  if ( *(_BYTE *)v44 != 1 )
                  {
                    v45 = 3;
                    goto LABEL_42;
                  }
LABEL_40:
                  v45 = 2;
                  goto LABEL_42;
                }
LABEL_41:
                v45 = 1;
                goto LABEL_42;
              }
LABEL_46:
              v7 = v94;
              if ( (_BYTE)v93 )
              {
                v88[48] = v29;
              }
              else
              {
                v89[44] = v29;
              }
              goto LABEL_77;
            }
          }
          else
          {
            v18 = 271LL;
          }
          if ( (unsigned int)v3 < 0xB8 )
          {
            goto LABEL_78;
          }
          v24 = *((_DWORD *)v8 + 267);
          v25 = (v8[126] & 0x100) == 0;
          v88 = 0LL;
          v89 = v84;
          v26 = _byteswap_ulong(v24);
          if ( v25 )
          {
            *v84 = v26;
            v6[2] = _byteswap_ulong(v8[v18]);
          }
          else
          {
            v84[6] = v26;
            v6[7] = _byteswap_ulong(v8[v18]);
          }
          v6[1] = -1;
          v6[3] = -1;
          *((_QWORD *)v6 + 2) = 0LL;
          v27 = v8[126] & 2;
          LOBYTE(v93) = 0;
          v22 = v27 != 0;
          v23 = 45LL;
          goto LABEL_22;
        }
        *v84 = 11141504;
        if ( *((_DWORD *)v8 + 30) != 4 )
        {
          v18 = 271LL;
        }
        v19 = *((_DWORD *)v8 + 46);
        v6[1] = v19;
        if ( (v8[126] & 2) != 0 )
        {
          v6[2] |= 1u;
        }
        if ( *((_DWORD *)v8 + 30) == 4 )
        {
          v6[3] = _byteswap_ulong(*((_DWORD *)v8 + 267));
          v6[4] = _byteswap_ulong(v8[v18]);
        }
        else
        {
          *(_OWORD *)(v6 + 3) = *(_OWORD *)(v8 + 267);
          v46 = *(_OWORD *)&v8[v18];
          v6[2] |= 0x10u;
          *(_OWORD *)(v6 + 7) = v46;
        }
        if ( *((_DWORD *)v8 + 30) == 4 && (*((_WORD *)v8 + 539) || *((_WORD *)v8 + 538)) )
        {
          v6[14] = 1;
        }
        *((_QWORD *)v6 + 6) = 0LL;
        v6[39] = v3 - 176;
        v47 = v6 + 44;
        v48 = 0;
        LODWORD(v93) = (__int16)v19;
        v49 = 0LL;
        v6[40] = 176;
        if ( (__int16)v19 <= 0 )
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
          v4[4] = (volatile signed __int32 *)v5;
          *((_DWORD *)v4 + 2) = v68;
          if ( *((_DWORD *)v8 + 30) == 4 && (*((_WORD *)v8 + 539) || *((_WORD *)v8 + 538)) )
          {
            v69 = 1;
          }
          *((_BYTE *)v5 + 32) = v69;
          v70 = (__int64)v4[4];
          *(_DWORD *)(v70 + 28) = *((_DWORD *)v8 + 30);
          v4[2] = (volatile signed __int32 *)v6;
          v71 = *((_DWORD *)v8 + 217);
          if ( !v71 || v71 == 3 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
            {
              LODWORD(v81) = *((_DWORD *)v7 + 14);
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xDu,
                (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
                *((_DWORD *)v8 + 54),
                v81);
            }
            IPSecTraceSa((__int64)v8, v19);
            v10 = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, (__int64)v4);
            if ( !v10 )
            {
              *((_DWORD *)v8 + 217) = 1;
              *((_QWORD *)v8 + 109) = *((_QWORD *)v7 + 6);
              ReferenceAdd(v72, (volatile signed __int32 *)v5);
              ReferenceAdd(v74, v73);
              *((_QWORD *)v8 + 112) = v5;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            v10 = WfpReportSysErrorAsNtStatus(v70, "IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_95;
        }
        while ( 1 )
        {
          v50 = *((_QWORD *)v8 + 24);
          v51 = 12 * v49;
          v19 = 2 * v49;
          v95 = (__int64)&v6[12 * v49 + 15];
          v52 = *(_DWORD *)(v50 + 16LL * (unsigned int)v49);
          v6[12 * v49 + 17] = *(_DWORD *)(v50 + 16LL * (unsigned int)v49 + 4);
          v53 = v52 - 1;
          if ( !v53 )
          {
            break;
          }
          v54 = v53 - 1;
          if ( !v54 )
          {
            v67 = 2;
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
            v61 = IPSecFillAuthInfoV2(2, v56, v58, v59, v60 + v48, (__int64)(v6 + 44));
            goto LABEL_74;
          }
LABEL_75:
          v49 = (unsigned int)(v49 + 1);
          if ( (int)v49 >= (int)v93 )
          {
            goto LABEL_76;
          }
        }
        v67 = 1;
        goto LABEL_73;
      }
      v4 = v85;
    }
    WfpReportErrorIPSec(v10, "IPSecAllocateOffloadSaAdd", 1209LL);
    v6 = v84;
    goto LABEL_95;
  }
  v10 = WfpReportSysErrorAsNtStatus(v9, "IPSecPlumbSa", -1073741670);
LABEL_95:
  v76 = (volatile signed __int32 *)v83;
LABEL_96:
  _InterlockedDecrement(v7 + 21);
  if ( !(unsigned int)ReferenceRemove(18LL, v8) )
  {
    IPSecDestroySa((__int64)v8);
    v8 = 0LL;
  }
  if ( !v76 )
  {
    goto LABEL_103;
  }
  v94 = v76;
  memset(v92, 0, 24);
  IPSecAcquireLockItomIf((__int64)v7, v92);
  v78 = *((_QWORD *)v76 + 1);
  if ( *(volatile signed __int32 **)(v78 + 8) != v76 + 2
    || (v79 = (volatile signed __int32 **)*((_QWORD *)v76 + 2), *v79 != v76 + 2) )
  {
LABEL_114:
    __fastfail(3u);
  }
  *v79 = (volatile signed __int32 *)v78;
  *(_QWORD *)(v78 + 8) = v79;
  WfpNamedPoolFree('eLSI', (PVOID *)&v94);
  IPSecReleaseLockItomIf(v80, v92);
  if ( !(unsigned int)ReferenceRemove(21LL, v8) )
  {
    IPSecDestroySa((__int64)v8);
  }
LABEL_103:
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 2) )
    {
      IPSecDeRefItomIf(v77, (PVOID *)v5 + 2);
      *((_QWORD *)v5 + 2) = 0LL;
    }
    WfpNamedPoolFree('OotI', (PVOID *)&v87);
  }
  if ( v6 )
  {
    WfpNamedPoolFree('SotI', (PVOID *)&v84);
  }
  if ( v4 )
  {
    WfpNamedPoolFree('CotI', (PVOID *)&v85);
  }
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecPlumbSa", 837LL);
  }
  return v10;
}
