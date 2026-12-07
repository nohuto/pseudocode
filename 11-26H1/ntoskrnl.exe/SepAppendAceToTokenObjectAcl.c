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
  __int64 v5; // rax
  ULONG_PTR v6; // rbx
  signed __int64 v7; // r13
  char v8; // dl
  signed __int64 v9; // rax
  unsigned __int64 v10; // r13
  unsigned int v11; // edx
  int v12; // r14d
  __int16 v13; // ax
  __int64 v14; // rax
  ACL *v15; // rsi
  int AclRevision; // r15d
  ACL *v17; // r8
  unsigned int v18; // edx
  ACL *v19; // rcx
  ACL *v20; // r13
  int AclSize; // r13d
  unsigned int v22; // ebx
  ULONG v23; // r12d
  SIZE_T v24; // r14
  ACL *v25; // rdi
  ACL *v26; // r14
  unsigned int v27; // r8d
  ACL *v28; // rcx
  ACL *v29; // rdx
  ACL *v30; // r10
  __int64 v31; // r8
  _BYTE *v32; // r9
  char *v33; // rcx
  __int16 v34; // r12
  char *v35; // r11
  __int64 i; // r10
  unsigned int v37; // eax
  __int64 v38; // rdx
  unsigned __int8 *v39; // rsi
  UCHAR v40; // al
  bool v41; // cc
  UCHAR v42; // bl
  unsigned int v43; // ecx
  ACL *v44; // rdx
  ACL *v45; // rcx
  __int64 v46; // r8
  int v47; // eax
  __int64 v48; // rcx
  char v49; // dl
  unsigned __int8 v50; // dl
  __int64 v51; // rax
  signed __int64 v52; // rax
  signed __int64 v53; // rtt
  unsigned __int8 v55; // al
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 v57; // rsi
  struct _KTHREAD *v58; // rdi
  AutoBoost *v59; // rax
  void *v60; // rdx
  AutoBoost *v61; // rbx
  signed __int64 v62; // rax
  signed __int64 v63; // rax
  __int64 *v64; // rdx
  __int64 *v65; // rbx
  UCHAR v66; // al
  __int64 v67; // rcx
  __int64 v68; // [rsp+30h] [rbp-69h]
  __int64 v69; // [rsp+40h] [rbp-59h]
  char v70; // [rsp+50h] [rbp-49h]
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-45h] BYREF
  int v72; // [rsp+60h] [rbp-39h] BYREF
  PVOID Pool2; // [rsp+68h] [rbp-31h]
  PVOID Ace; // [rsp+70h] [rbp-29h] BYREF
  void *Address; // [rsp+78h] [rbp-21h]
  __int64 v76; // [rsp+80h] [rbp-19h]
  unsigned __int64 v77; // [rsp+88h] [rbp-11h]
  __int128 v78; // [rsp+90h] [rbp-9h] BYREF
  __int128 v79; // [rsp+A0h] [rbp+7h]
  ACL *v80; // [rsp+B0h] [rbp+17h]

  v76 = a1;
  v80 = 0LL;
  Address = a3;
  v77 = (unsigned __int64)(a1 - 48) >> 8;
  v5 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8));
  v78 = 0LL;
  NumberOfBytes = 0LL;
  v79 = 0LL;
  v6 = ObTypeIndexTable[v5];
  v72 = a2;
  Ace = 0LL;
  if ( *(_UNKNOWN **)(v6 + 152) == &SeDefaultObjectMethod )
  {
    _m_prefetchw((const void *)(a1 - 8));
    v7 = *(_QWORD *)(a1 - 8);
    v8 = v7;
    if ( (v7 & 0xF) != 0 )
    {
      do
      {
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v7 - 1, v7);
        if ( v7 == v9 )
        {
          break;
        }
        v7 = v9;
        v8 = v9;
      }
      while ( (v9 & 0xF) != 0 );
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
    v11 = v8 & 0xF;
    Pool2 = (PVOID)v10;
    if ( v11 <= 1 )
    {
      if ( !v10 )
      {
        goto LABEL_6;
      }
      v10 = ObpReferenceSecurityDescriptorSlow(a1 - 48, v11, v10);
      Pool2 = (PVOID)v10;
    }
    if ( v10 )
    {
LABEL_15:
      v70 = 0;
      v12 = 0;
      goto LABEL_16;
    }
LABEL_6:
    if ( (*(_BYTE *)(v6 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0 )
    {
      KeBugCheckEx(0x189u, a1 - 48, v6, 1uLL, 0LL);
    }
    goto LABEL_15;
  }
  NumberOfBytes = (unsigned int)ObpDefaultSecurityDescriptorLength | 0x1BF00000000LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  v10 = (unsigned __int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v12 = guard_dispatch_icall_no_overrides(
          a1,
          1LL,
          (char *)&NumberOfBytes + 4,
          Pool2,
          &NumberOfBytes,
          a1 - 8,
          *(_DWORD *)(v6 + 100),
          v6 + 76,
          0);
  if ( v12 == -1073741789 )
  {
    ExFreePoolWithTag((PVOID)v10, 0);
    LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
    v10 = (unsigned __int64)Pool2;
    if ( Pool2 )
    {
      LOBYTE(v69) = 0;
      LODWORD(v68) = *(_DWORD *)(v6 + 100);
      v12 = guard_dispatch_icall_no_overrides(
              a1,
              1LL,
              (char *)&NumberOfBytes + 4,
              Pool2,
              &NumberOfBytes,
              a1 - 8,
              v68,
              v6 + 76,
              v69);
      goto LABEL_11;
    }
    return (unsigned int)-1073741670;
  }
LABEL_11:
  if ( v12 < 0 )
  {
LABEL_96:
    ExFreePoolWithTag((PVOID)v10, 0);
    return (unsigned int)v12;
  }
  v70 = 1;
LABEL_16:
  if ( !v10 )
  {
    return (unsigned int)v12;
  }
  v13 = *(_WORD *)(v10 + 2);
  if ( (v13 & 4) != 0 )
  {
    if ( v13 >= 0 )
    {
      v15 = *(ACL **)(v10 + 32);
    }
    else
    {
      v14 = *(unsigned int *)(v10 + 16);
      if ( !(_DWORD)v14 )
      {
        goto LABEL_66;
      }
      v15 = (ACL *)(v14 + v10);
    }
    if ( v15 && !RtlFindAceBySid((__int64)v15, a3, 0LL) )
    {
      AclRevision = v15->AclRevision;
      if ( (unsigned __int8)(AclRevision - 2) > 2u )
      {
LABEL_73:
        v12 = -1073741811;
      }
      else
      {
        v17 = v15 + 1;
        v18 = 0;
        v19 = (ACL *)((char *)v15 + v15->AclSize);
        while ( v18 < v15->AceCount )
        {
          if ( v17 >= v19 )
          {
            goto LABEL_73;
          }
          ++v18;
          v17 = (ACL *)((char *)v17 + v17->AclSize);
        }
        v20 = 0LL;
        if ( v17 <= v19 )
        {
          v20 = v17;
        }
        if ( v20 )
        {
          AclSize = (_DWORD)v20 - (_DWORD)v15;
        }
        else
        {
          AclSize = v15->AclSize;
        }
        v22 = v15->AclRevision;
        v23 = AclSize + RtlLengthSid(a3) + 11;
        v24 = v23 & 0xFFFFFFFC;
        v25 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'cAeS');
        if ( v25 )
        {
          if ( (v23 & 0xFFFFFFF8) != 0 )
          {
            if ( (unsigned int)(AclRevision - 2) > 2 || (unsigned int)v24 > 0xFFFC )
            {
              goto LABEL_112;
            }
            memset_0(v25, 0, (unsigned int)v24);
            v25->AclRevision = AclRevision;
            *(_DWORD *)&v25->AceCount = 0;
            v25->Sbz1 = 0;
            v25->AclSize = v23 & 0xFFFC;
            v12 = RtlGetAce(v15, 0, &Ace);
            if ( v12 < 0 )
            {
              goto LABEL_65;
            }
            if ( !RtlValidAcl(v25) )
            {
LABEL_112:
              v12 = -1073741811;
LABEL_65:
              ExFreePoolWithTag(v25, 0);
              v10 = (unsigned __int64)Pool2;
              goto LABEL_66;
            }
            v26 = v25 + 1;
            v27 = 0;
            v28 = v25 + 1;
            v29 = (ACL *)((char *)v25 + v25->AclSize);
            while ( v27 < v25->AceCount )
            {
              if ( v28 >= v29 )
              {
                goto LABEL_112;
              }
              ++v27;
              v28 = (ACL *)((char *)v28 + v28->AclSize);
            }
            v30 = 0LL;
            if ( v28 <= v29 )
            {
              v30 = v28;
            }
            v31 = (unsigned int)(AclSize - 8);
            v32 = Ace;
            v33 = (char *)Ace;
            if ( (unsigned __int8)v22 <= v25->AclRevision )
            {
              LOBYTE(AclRevision) = v25->AclRevision;
            }
            v34 = 0;
            v35 = (char *)Ace + v31;
            while ( v33 < v35 )
            {
              v55 = *v33;
              if ( (unsigned __int8)*v33 > 3u )
              {
                if ( v55 <= 4u )
                {
                  if ( v22 < 3 )
                  {
                    v12 = -1073741811;
                    goto LABEL_65;
                  }
                }
                else if ( v55 <= 8u )
                {
                  if ( v22 < 4 )
                  {
                    v12 = -1073741811;
                    goto LABEL_65;
                  }
                }
                else if ( !*((_WORD *)v33 + 1) )
                {
                  goto LABEL_112;
                }
              }
              v33 += *((unsigned __int16 *)v33 + 1);
              ++v34;
            }
            if ( v33 > v35 )
            {
              goto LABEL_112;
            }
            if ( v30 && (ACL *)((char *)v30 + v31) <= v29 )
            {
              for ( i = (unsigned int)((_DWORD)v30 - (_DWORD)v26 - 1); (int)i >= 0; *(&v25[1].AclRevision + v67) = v66 )
              {
                v66 = *(&v25[1].AclRevision + i);
                v67 = (unsigned int)(AclSize + i - 8);
                i = (unsigned int)(i - 1);
              }
              v37 = 0;
              if ( AclSize != 8 )
              {
                do
                {
                  v38 = (int)v37++;
                  *(&v25[1].AclRevision + v38) = v32[v38];
                }
                while ( v37 < (unsigned int)v31 );
              }
              v39 = (unsigned __int8 *)Address;
              v25->AceCount += v34;
              v25->AclRevision = AclRevision;
              if ( MmIsKernelAddress(v39) && v39 && (*v39 & 0xF) == 1 && v39[1] <= 0xFu )
              {
                if ( (unsigned __int8)AclRevision > 4u )
                {
                  v12 = -1073741735;
                }
                else
                {
                  v40 = v22;
                  v41 = (unsigned __int8)AclRevision <= (unsigned __int8)v22;
                  v42 = AclRevision;
                  if ( v41 )
                  {
                    v42 = v40;
                  }
                  if ( RtlValidAcl(v25) )
                  {
                    v43 = 0;
                    v44 = (ACL *)((char *)v25 + v25->AclSize);
                    while ( v43 < v25->AceCount )
                    {
                      if ( v26 >= v44 )
                      {
                        goto LABEL_123;
                      }
                      ++v43;
                      v26 = (ACL *)((char *)v26 + v26->AclSize);
                    }
                    v45 = 0LL;
                    if ( v26 <= v44 )
                    {
                      v45 = v26;
                    }
                    if ( v45 && (v46 = (unsigned __int16)(4 * v39[1] + 16), (ACL *)((char *)v45 + v46) <= v44) )
                    {
                      v47 = v72;
                      v45->AclSize = v46;
                      *(_DWORD *)&v45->AceCount = v47;
                      *(_WORD *)&v45->AclRevision = 0;
                      memmove(&v45[1], v39, 4LL * v39[1] + 8);
                      ++v25->AceCount;
                      v48 = v76;
                      v49 = v77;
                      v25->AclRevision = v42;
                      v78 = 0LL;
                      v50 = ObHeaderCookie ^ *(_BYTE *)(v48 - 24) ^ v49;
                      WORD1(v78) = 4;
                      v72 = 4;
                      v79 = 0LL;
                      LOBYTE(v78) = 1;
                      v80 = v25;
                      v51 = ObTypeIndexTable[v50];
                      LOBYTE(v69) = KeGetCurrentThread()->PreviousMode;
                      LODWORD(v68) = *(_DWORD *)(v51 + 100);
                      v12 = guard_dispatch_icall_no_overrides(v48, 0LL, &v72, &v78, 0LL, v48 - 8, v68, v51 + 76, v69);
                    }
                    else
                    {
                      v12 = -1073741671;
                    }
                  }
                  else
                  {
LABEL_123:
                    v12 = -1073741705;
                  }
                }
              }
              else
              {
                v12 = -1073741704;
              }
              goto LABEL_65;
            }
          }
          v12 = -1073741789;
          goto LABEL_65;
        }
        v10 = (unsigned __int64)Pool2;
        v12 = -1073741670;
      }
    }
  }
LABEL_66:
  if ( v70 )
  {
    goto LABEL_96;
  }
  _m_prefetchw((const void *)(v10 - 24));
  v52 = *(_QWORD *)(v10 - 24);
  while ( v52 - 1 > 0 )
  {
    v53 = v52;
    v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 - 24), v52 - 1, v52);
    if ( v53 == v52 )
    {
      return (unsigned int)v12;
    }
  }
  if ( v52 != 1 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v57 = 16LL * (*(_DWORD *)(v10 - 16) & 0x3FF);
  v58 = (struct _KTHREAD *)(0x140000000LL + v57 + 16573504);
  --CurrentThread->KernelApcDisable;
  v59 = (AutoBoost *)KeAbPreAcquire(v58, 0LL);
  v61 = v59;
  if ( _interlockedbittestandset64(&v58->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(0x140000000LL + v57 + 16573504),
      v59,
      (struct _KTHREAD *)(0x140000000LL + v57 + 16573504));
  }
  if ( v61 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v61, v60);
    }
    else
    {
      *((_BYTE *)v61 + 10) = 1;
    }
  }
  v62 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 - 24), 0xFFFFFFFFFFFFFFFFuLL);
  v41 = v62 <= 1;
  v63 = v62 - 1;
  if ( v41 )
  {
    if ( v63 )
    {
      __fastfail(0xEu);
    }
    v64 = &qword_140FCE448[v57 / 8];
    v65 = (__int64 *)(v10 - 32);
    if ( qword_140FCE448[v57 / 8] != v10 - 32 )
    {
      do
      {
        v64 = (__int64 *)*v64;
      }
      while ( (__int64 *)*v64 != v65 );
    }
    *v64 = *v65;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v58->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(0x140000000LL + v57 + 16573504));
    }
    KeAbPostRelease(0x140000000LL + v57 + 16573504);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag((PVOID)(v10 - 32), 'cSbO');
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v58->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(0x140000000LL + v57 + 16573504));
    }
    KeAbPostRelease(0x140000000LL + v57 + 16573504);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return (unsigned int)v12;
}
