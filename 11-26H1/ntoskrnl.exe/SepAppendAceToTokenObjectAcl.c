/*
 * XREFs of SepAppendAceToTokenObjectAcl
 * Callers:
 *     NtCreateLowBoxToken
 *     PsImpersonateClient
 *     SeCopyClientToken
 *     SepCreateAppContainerToken
 *     SepCreateClientSecurityEx
 *     SepFinalizeTokenAcls
 *     SeSubProcessToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     MmIsKernelAddress
 *     ObpReferenceSecurityDescriptorSlow
 *     RtlFindAceBySid
 *     RtlGetAce
 *     RtlLengthSid
 *     RtlValidAcl
 */

__int64 __fastcall SepAppendAceToTokenObjectAcl(__int64 a1, int a2, _WORD *a3)
{
  struct _KLOCK_ENTRIES *AceCount; // r9
  __int64 v6; // rax
  ULONG_PTR v7; // rbx
  signed __int64 v8; // r13
  char v9; // dl
  signed __int64 v10; // rax
  unsigned __int64 v11; // r13
  unsigned int v12; // edx
  int v13; // r14d
  __int16 v14; // ax
  __int64 v15; // rax
  ACL *v16; // rsi
  int AclRevision; // r15d
  ACL *v18; // r8
  unsigned int v19; // edx
  ACL *v20; // rcx
  ACL *v21; // r13
  int AclSize; // r13d
  unsigned int v23; // ebx
  ULONG v24; // r12d
  SIZE_T v25; // r14
  ACL *v26; // rdi
  ACL *v27; // r14
  unsigned int v28; // r8d
  ACL *v29; // rcx
  ACL *v30; // rdx
  ACL *v31; // r10
  __int64 v32; // r8
  _BYTE *v33; // r9
  char *v34; // rcx
  __int16 v35; // r12
  char *v36; // r11
  __int64 i; // r10
  unsigned int v38; // eax
  __int64 v39; // rdx
  unsigned __int8 *v40; // rsi
  UCHAR v41; // al
  bool v42; // cc
  UCHAR v43; // bl
  unsigned int v44; // ecx
  ACL *v45; // rdx
  ACL *v46; // rcx
  __int64 v47; // r8
  int v48; // eax
  __int64 v49; // rcx
  char v50; // dl
  unsigned __int8 v51; // dl
  __int64 v52; // rax
  signed __int64 v53; // rax
  signed __int64 v54; // rtt
  unsigned __int8 v56; // al
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 v58; // rsi
  volatile signed __int32 *v59; // rdi
  AutoBoost *v60; // rax
  void *v61; // rdx
  AutoBoost *v62; // rbx
  signed __int64 v63; // rax
  signed __int64 v64; // rax
  __int64 *v65; // rdx
  __int64 *v66; // rbx
  UCHAR v67; // al
  __int64 v68; // rcx
  __int64 v69; // [rsp+30h] [rbp-69h]
  __int64 v70; // [rsp+40h] [rbp-59h]
  char v71; // [rsp+50h] [rbp-49h]
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-45h] BYREF
  int v73; // [rsp+60h] [rbp-39h] BYREF
  PVOID Pool2; // [rsp+68h] [rbp-31h]
  PVOID Ace; // [rsp+70h] [rbp-29h] BYREF
  void *Address; // [rsp+78h] [rbp-21h]
  __int64 v77; // [rsp+80h] [rbp-19h]
  unsigned __int64 v78; // [rsp+88h] [rbp-11h]
  __int128 v79; // [rsp+90h] [rbp-9h] BYREF
  __int128 v80; // [rsp+A0h] [rbp+7h]
  ACL *v81; // [rsp+B0h] [rbp+17h]

  v77 = a1;
  v81 = 0LL;
  Address = a3;
  v78 = (unsigned __int64)(a1 - 48) >> 8;
  v6 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8));
  v79 = 0LL;
  NumberOfBytes = 0LL;
  v80 = 0LL;
  v7 = ObTypeIndexTable[v6];
  v73 = a2;
  Ace = 0LL;
  if ( *(__int64 (__fastcall **)(__int64, int, ULONG *, struct _KLOCK_ENTRIES *, ULONG *, __int64 *, int, __int64))(v7 + 152) == SeDefaultObjectMethod )
  {
    _m_prefetchw((const void *)(a1 - 8));
    v8 = *(_QWORD *)(a1 - 8);
    v9 = v8;
    if ( (v8 & 0xF) != 0 )
    {
      do
      {
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v8 - 1, v8);
        if ( v8 == v10 )
        {
          break;
        }
        v8 = v10;
        v9 = v10;
      }
      while ( (v10 & 0xF) != 0 );
    }
    v11 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    v12 = v9 & 0xF;
    Pool2 = (PVOID)v11;
    if ( v12 <= 1 )
    {
      if ( !v11 )
      {
        goto LABEL_6;
      }
      v11 = ObpReferenceSecurityDescriptorSlow(a1 - 48, v12, v11);
      Pool2 = (PVOID)v11;
    }
    if ( v11 )
    {
LABEL_15:
      v71 = 0;
      v13 = 0;
      goto LABEL_16;
    }
LABEL_6:
    if ( (*(_BYTE *)(v7 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0 )
    {
      KeBugCheckEx(0x189u, a1 - 48, v7, 1uLL, 0LL);
    }
    goto LABEL_15;
  }
  NumberOfBytes = (unsigned int)ObpDefaultSecurityDescriptorLength | 0x1BF00000000LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  v11 = (unsigned __int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v13 = guard_dispatch_icall_no_overrides(
          a1,
          1LL,
          (char *)&NumberOfBytes + 4,
          Pool2,
          &NumberOfBytes,
          a1 - 8,
          *(_DWORD *)(v7 + 100),
          v7 + 76,
          0);
  if ( v13 == -1073741789 )
  {
    ExFreePoolWithTag((PVOID)v11, 0);
    LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
    v11 = (unsigned __int64)Pool2;
    if ( Pool2 )
    {
      LOBYTE(v70) = 0;
      LODWORD(v69) = *(_DWORD *)(v7 + 100);
      v13 = guard_dispatch_icall_no_overrides(
              a1,
              1LL,
              (char *)&NumberOfBytes + 4,
              Pool2,
              &NumberOfBytes,
              a1 - 8,
              v69,
              v7 + 76,
              v70);
      goto LABEL_11;
    }
    return (unsigned int)-1073741670;
  }
LABEL_11:
  if ( v13 < 0 )
  {
LABEL_96:
    ExFreePoolWithTag((PVOID)v11, 0);
    return (unsigned int)v13;
  }
  v71 = 1;
LABEL_16:
  if ( !v11 )
  {
    return (unsigned int)v13;
  }
  v14 = *(_WORD *)(v11 + 2);
  if ( (v14 & 4) != 0 )
  {
    if ( v14 >= 0 )
    {
      v16 = *(ACL **)(v11 + 32);
    }
    else
    {
      v15 = *(unsigned int *)(v11 + 16);
      if ( !(_DWORD)v15 )
      {
        goto LABEL_66;
      }
      v16 = (ACL *)(v15 + v11);
    }
    if ( v16 && !RtlFindAceBySid(v16, a3, 0LL) )
    {
      AclRevision = v16->AclRevision;
      if ( (unsigned __int8)(AclRevision - 2) > 2u )
      {
LABEL_73:
        v13 = -1073741811;
      }
      else
      {
        v18 = v16 + 1;
        AceCount = (struct _KLOCK_ENTRIES *)v16->AceCount;
        v19 = 0;
        v20 = (ACL *)((char *)v16 + v16->AclSize);
        while ( v19 < (unsigned int)AceCount )
        {
          if ( v18 >= v20 )
          {
            goto LABEL_73;
          }
          ++v19;
          v18 = (ACL *)((char *)v18 + v18->AclSize);
        }
        v21 = 0LL;
        if ( v18 <= v20 )
        {
          v21 = v18;
        }
        if ( v21 )
        {
          AclSize = (_DWORD)v21 - (_DWORD)v16;
        }
        else
        {
          AclSize = v16->AclSize;
        }
        v23 = v16->AclRevision;
        v24 = AclSize + RtlLengthSid(a3) + 11;
        v25 = v24 & 0xFFFFFFFC;
        v26 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'cAeS');
        if ( v26 )
        {
          if ( (v24 & 0xFFFFFFF8) != 0 )
          {
            if ( (unsigned int)(AclRevision - 2) > 2 || (unsigned int)v25 > 0xFFFC )
            {
              goto LABEL_112;
            }
            memset_0(v26, 0, (unsigned int)v25);
            v26->AclRevision = AclRevision;
            *(_DWORD *)&v26->AceCount = 0;
            v26->Sbz1 = 0;
            v26->AclSize = v24 & 0xFFFC;
            v13 = RtlGetAce(v16, 0, &Ace);
            if ( v13 < 0 )
            {
              goto LABEL_65;
            }
            if ( !RtlValidAcl(v26) )
            {
LABEL_112:
              v13 = -1073741811;
LABEL_65:
              ExFreePoolWithTag(v26, 0);
              v11 = (unsigned __int64)Pool2;
              goto LABEL_66;
            }
            v27 = v26 + 1;
            v28 = 0;
            v29 = v26 + 1;
            v30 = (ACL *)((char *)v26 + v26->AclSize);
            while ( v28 < v26->AceCount )
            {
              if ( v29 >= v30 )
              {
                goto LABEL_112;
              }
              ++v28;
              v29 = (ACL *)((char *)v29 + v29->AclSize);
            }
            v31 = 0LL;
            if ( v29 <= v30 )
            {
              v31 = v29;
            }
            v32 = (unsigned int)(AclSize - 8);
            v33 = Ace;
            v34 = (char *)Ace;
            if ( (unsigned __int8)v23 <= v26->AclRevision )
            {
              LOBYTE(AclRevision) = v26->AclRevision;
            }
            v35 = 0;
            v36 = (char *)Ace + v32;
            while ( v34 < v36 )
            {
              v56 = *v34;
              if ( (unsigned __int8)*v34 > 3u )
              {
                if ( v56 <= 4u )
                {
                  if ( v23 < 3 )
                  {
                    v13 = -1073741811;
                    goto LABEL_65;
                  }
                }
                else if ( v56 <= 8u )
                {
                  if ( v23 < 4 )
                  {
                    v13 = -1073741811;
                    goto LABEL_65;
                  }
                }
                else if ( !*((_WORD *)v34 + 1) )
                {
                  goto LABEL_112;
                }
              }
              v34 += *((unsigned __int16 *)v34 + 1);
              ++v35;
            }
            if ( v34 > v36 )
            {
              goto LABEL_112;
            }
            if ( v31 && (ACL *)((char *)v31 + v32) <= v30 )
            {
              for ( i = (unsigned int)((_DWORD)v31 - (_DWORD)v27 - 1); (int)i >= 0; *(&v26[1].AclRevision + v68) = v67 )
              {
                v67 = *(&v26[1].AclRevision + i);
                v68 = (unsigned int)(AclSize + i - 8);
                i = (unsigned int)(i - 1);
              }
              v38 = 0;
              if ( AclSize != 8 )
              {
                do
                {
                  v39 = (int)v38++;
                  *(&v26[1].AclRevision + v39) = v33[v39];
                }
                while ( v38 < (unsigned int)v32 );
              }
              v40 = (unsigned __int8 *)Address;
              v26->AceCount += v35;
              v26->AclRevision = AclRevision;
              if ( MmIsKernelAddress(v40) && v40 && (*v40 & 0xF) == 1 && v40[1] <= 0xFu )
              {
                if ( (unsigned __int8)AclRevision > 4u )
                {
                  v13 = -1073741735;
                }
                else
                {
                  v41 = v23;
                  v42 = (unsigned __int8)AclRevision <= (unsigned __int8)v23;
                  v43 = AclRevision;
                  if ( v42 )
                  {
                    v43 = v41;
                  }
                  if ( RtlValidAcl(v26) )
                  {
                    v44 = 0;
                    v45 = (ACL *)((char *)v26 + v26->AclSize);
                    while ( v44 < v26->AceCount )
                    {
                      if ( v27 >= v45 )
                      {
                        goto LABEL_123;
                      }
                      ++v44;
                      v27 = (ACL *)((char *)v27 + v27->AclSize);
                    }
                    v46 = 0LL;
                    if ( v27 <= v45 )
                    {
                      v46 = v27;
                    }
                    if ( v46 && (v47 = (unsigned __int16)(4 * v40[1] + 16), (ACL *)((char *)v46 + v47) <= v45) )
                    {
                      v48 = v73;
                      v46->AclSize = v47;
                      *(_DWORD *)&v46->AceCount = v48;
                      *(_WORD *)&v46->AclRevision = 0;
                      memmove(&v46[1], v40, 4LL * v40[1] + 8);
                      ++v26->AceCount;
                      v49 = v77;
                      v50 = v78;
                      v26->AclRevision = v43;
                      v79 = 0LL;
                      v51 = ObHeaderCookie ^ *(_BYTE *)(v49 - 24) ^ v50;
                      WORD1(v79) = 4;
                      v73 = 4;
                      v80 = 0LL;
                      LOBYTE(v79) = 1;
                      v81 = v26;
                      v52 = ObTypeIndexTable[v51];
                      LOBYTE(v70) = KeGetCurrentThread()->PreviousMode;
                      LODWORD(v69) = *(_DWORD *)(v52 + 100);
                      v13 = guard_dispatch_icall_no_overrides(v49, 0LL, &v73, &v79, 0LL, v49 - 8, v69, v52 + 76, v70);
                    }
                    else
                    {
                      v13 = -1073741671;
                    }
                  }
                  else
                  {
LABEL_123:
                    v13 = -1073741705;
                  }
                }
              }
              else
              {
                v13 = -1073741704;
              }
              goto LABEL_65;
            }
          }
          v13 = -1073741789;
          goto LABEL_65;
        }
        v11 = (unsigned __int64)Pool2;
        v13 = -1073741670;
      }
    }
  }
LABEL_66:
  if ( v71 )
  {
    goto LABEL_96;
  }
  _m_prefetchw((const void *)(v11 - 24));
  v53 = *(_QWORD *)(v11 - 24);
  while ( v53 - 1 > 0 )
  {
    v54 = v53;
    v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 - 24), v53 - 1, v53);
    if ( v54 == v53 )
    {
      return (unsigned int)v13;
    }
  }
  if ( v53 != 1 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v58 = 16LL * (*(_DWORD *)(v11 - 16) & 0x3FF);
  v59 = (volatile signed __int32 *)(0x140000000LL + v58 + 16573504);
  --CurrentThread->KernelApcDisable;
  v60 = (AutoBoost *)KeAbPreAcquire((__int64)v59, 0LL, 0LL, AceCount);
  v62 = v60;
  if ( _interlockedbittestandset64(v59, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(0x140000000LL + v58 + 16573504),
      v60,
      (struct _KTHREAD *)(0x140000000LL + v58 + 16573504));
  }
  if ( v62 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v62, v61);
    }
    else
    {
      *((_BYTE *)v62 + 10) = 1;
    }
  }
  v63 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 - 24), 0xFFFFFFFFFFFFFFFFuLL);
  v42 = v63 <= 1;
  v64 = v63 - 1;
  if ( v42 )
  {
    if ( v64 )
    {
      __fastfail(0xEu);
    }
    v65 = &qword_140FCE448[v58 / 8];
    v66 = (__int64 *)(v11 - 32);
    if ( qword_140FCE448[v58 / 8] != v11 - 32 )
    {
      do
      {
        v65 = (__int64 *)*v65;
      }
      while ( (__int64 *)*v65 != v66 );
    }
    *v65 = *v66;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v59, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(0x140000000LL + v58 + 16573504));
    }
    KeAbPostRelease(0x140000000LL + v58 + 16573504);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag((PVOID)(v11 - 32), 'cSbO');
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v59, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(0x140000000LL + v58 + 16573504));
    }
    KeAbPostRelease(0x140000000LL + v58 + 16573504);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return (unsigned int)v13;
}
