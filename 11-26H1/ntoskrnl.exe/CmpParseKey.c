/*
 * XREFs of CmpParseKey
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAllocatePool
 *     CmpCallCallBacksEx
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpFreeExtraParameter
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmpRollbackTransactionArray
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     memset_0
 *     PsGetCurrentSilo
 *     PsGetPermanentSiloContext
 *     PspGetJobSilo
 */

__int64 __fastcall CmpParseKey(
        __int64 a1,
        __int64 a2,
        struct _ACCESS_STATE *a3,
        char a4,
        int a5,
        unsigned __int16 *a6,
        _QWORD *ReturnedSiloContext,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  char v12; // r12
  __int64 v13; // r14
  __int128 v14; // xmm2
  POBJECT_TYPE *v15; // r10
  char *v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r13
  __int64 JobSilo; // rdi
  unsigned __int16 v20; // cx
  _WORD *v21; // rdx
  __int16 v22; // ax
  char *Pool; // rax
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _ACCESS_STATE *v28; // r12
  __int64 v29; // rcx
  int v30; // eax
  int v31; // r14d
  struct _ACCESS_STATE *v32; // rdi
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 *v36; // rcx
  struct _ACCESS_STATE *v37; // r12
  __int64 v38; // r15
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  _QWORD *v42; // rdi
  _QWORD *v43; // rax
  __int64 v44; // rcx
  int v46; // r14d
  __int64 v47; // rcx
  bool v48; // zf
  int Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v50; // [rsp+28h] [rbp-D8h]
  __int128 v51; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v53; // [rsp+70h] [rbp-90h] BYREF
  __int128 *v54; // [rsp+78h] [rbp-88h]
  __int128 v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h] BYREF
  int v58; // [rsp+A0h] [rbp-60h]
  int v59; // [rsp+A4h] [rbp-5Ch]
  __int128 *v60; // [rsp+A8h] [rbp-58h]
  int v61; // [rsp+B0h] [rbp-50h]
  __int128 v62; // [rsp+B4h] [rbp-4Ch]
  __int64 v63; // [rsp+C4h] [rbp-3Ch]
  int v64; // [rsp+CCh] [rbp-34h]
  __int128 v65; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v66; // [rsp+E0h] [rbp-20h]
  __int128 v67; // [rsp+F0h] [rbp-10h]
  __int128 v68; // [rsp+100h] [rbp+0h]
  __int128 v69; // [rsp+110h] [rbp+10h]
  __int128 v70; // [rsp+120h] [rbp+20h]
  __int128 v71; // [rsp+130h] [rbp+30h]
  __int128 v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+150h] [rbp+50h]
  __int128 v74; // [rsp+160h] [rbp+60h] BYREF
  __int128 v75; // [rsp+170h] [rbp+70h] BYREF
  __int64 v76; // [rsp+180h] [rbp+80h]
  int v77; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v78; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _ACCESS_STATE *v79; // [rsp+1F0h] [rbp+F0h]
  char v80; // [rsp+1F8h] [rbp+F8h]

  v80 = a4;
  v79 = a3;
  v76 = 0LL;
  v12 = 0;
  v78 = 0LL;
  v75 = 0LL;
  v51 = 0LL;
  v74 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v55 = 0LL;
  v52 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v75);
  v13 = (__int64)a11;
  v73 = 0LL;
  v56 = 0LL;
  v14 = *(_OWORD *)ReturnedSiloContext;
  *((_QWORD *)&v52 + 1) = &v52;
  *a11 = 0LL;
  v51 = v14;
  *(_QWORD *)&v52 = &v52;
  v78 = 0LL;
  v65 = 0LL;
  v77 = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v55 = 0LL;
  if ( v15 != CmKeyObjectType )
  {
    v31 = -1073741788;
    goto LABEL_61;
  }
  v16 = 0LL;
  v17 = a8;
  v18 = a10;
  if ( (PVOID)a1 == CmpRegistryRootObject )
  {
    JobSilo = *(_QWORD *)(a10 + 8);
    while ( 1 )
    {
      ReturnedSiloContext = 0LL;
      PsGetPermanentSiloContext((PESILO)JobSilo, CmpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
      if ( ReturnedSiloContext )
      {
        a1 = ReturnedSiloContext[4];
        if ( a1 )
        {
          break;
        }
      }
      if ( JobSilo )
      {
        JobSilo = PspGetJobSilo(*(_QWORD *)(JobSilo + 1304));
      }
      else
      {
        JobSilo = 0LL;
      }
    }
  }
  v20 = v51;
  if ( (_WORD)v51 )
  {
    v21 = (_WORD *)*((_QWORD *)&v51 + 1);
    while ( *(_WORD *)(*((_QWORD *)&v51 + 1) + 2 * ((unsigned __int64)v20 >> 1) - 2) == 92 )
    {
      v48 = v20 == 2;
      v20 -= 2;
      LOWORD(v51) = v20;
      if ( v48 )
      {
        goto LABEL_14;
      }
    }
    if ( v20 )
    {
      v22 = WORD1(v51);
      do
      {
        if ( *v21 != 92 )
        {
          break;
        }
        ++v21;
        v20 -= 2;
        v22 -= 2;
        *((_QWORD *)&v51 + 1) = v21;
        LOWORD(v51) = v20;
        WORD1(v51) = v22;
      }
      while ( v20 );
    }
  }
LABEL_14:
  if ( !v17 )
  {
    Pool = (char *)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1D0uLL, 0x34364D43u);
    v16 = Pool;
    if ( Pool )
    {
      memset_0(Pool, 0, 0x60uLL);
      *(_OWORD *)(v16 + 100) = 0LL;
      *(_OWORD *)(v16 + 116) = 0LL;
      *((_OWORD *)v16 + 8) = 0LL;
      memset_0(v16 + 160, 0, 0xE0uLL);
      *((_DWORD *)v16 + 24) = -1;
      *((_QWORD *)v16 + 19) = v16 + 144;
      *((_QWORD *)v16 + 18) = v16 + 144;
      memset_0(v16 + 384, 0, 0x50uLL);
    }
    v17 = (__int64)v16;
  }
  v24 = *(_DWORD *)(v18 + 4) & *(_DWORD *)(a1 + 96);
  *(_DWORD *)(v17 + 96) = v24;
  v25 = *(_QWORD *)(a1 + 8);
  v26 = *((_QWORD *)CmpRegistryRootObject + 1);
  if ( v25 != v26
    || !(_WORD)v51
    || **((_WORD **)&v51 + 1) != 97 && **((_WORD **)&v51 + 1) != 65
    || (unsigned __int16)v51 > 2u && *(_WORD *)(*((_QWORD *)&v51 + 1) + 2LL) != 92
    || (*(_DWORD *)v17 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)v17 & 0x800) != 0
      && (v25 != v26
       || !(_WORD)v51
       || **((_WORD **)&v51 + 1) != 97 && **((_WORD **)&v51 + 1) != 65
       || (unsigned __int16)v51 > 2u && *(_WORD *)(*((_QWORD *)&v51 + 1) + 2LL) != 92) )
    {
      v31 = -1073741790;
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(a1 + 48) & 0x10) != 0 )
    {
      *(_DWORD *)(v17 + 24) |= 0x10u;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      v28 = v79;
      *((_QWORD *)&v71 + 1) = 1LL;
      DWORD2(v72) = *(_DWORD *)(v17 + 28);
      HIDWORD(v72) = a5;
      *(_QWORD *)&v72 = &v51;
      LOBYTE(v73) = v80;
      DWORD2(v66) = *(_DWORD *)(v17 + 24);
      *(_QWORD *)&v65 = a6;
      *(_QWORD *)&v66 = CmKeyObjectType;
      DWORD2(v68) = v79->RemainingDesiredAccess;
      *((_QWORD *)&v65 + 1) = a1;
      *((_QWORD *)&v69 + 1) = v13;
      v29 = *(_QWORD *)(v17 + 72);
      if ( (v29 & 1) != 0 )
      {
        v29 = 0LL;
      }
      *(_QWORD *)&v55 = &v65;
      *(_QWORD *)&v71 = v29;
      DWORD2(v55) = *(_DWORD *)(v17 + 96);
      v56 = v17 + 144;
      if ( (*(_DWORD *)v17 & 1) != 0 )
      {
        LOWORD(v53) = *(_WORD *)(v17 + 4);
        WORD1(v53) = (_WORD)v53;
        v54 = *(__int128 **)(v17 + 8);
        *(_QWORD *)&v69 = v17 + 32;
        *(_QWORD *)&v67 = &v53;
        *((_QWORD *)&v67 + 1) = v79->SecurityDescriptor;
        *(_QWORD *)&v68 = a9;
        HIDWORD(v53) = 0;
        v30 = CmpCallCallBacksEx(26, (__int64 *)&v65, (__int64 *)&v55, 1, 27, a1, (__int64)&v52);
      }
      else
      {
        v30 = CmpCallCallBacksEx(28, (__int64 *)&v65, (__int64 *)&v55, 1, 29, a1, (__int64)&v52);
      }
      v31 = v30;
      if ( v30 < 0 )
      {
        if ( v30 != -1073740541 )
        {
          goto LABEL_53;
        }
        v31 = HIDWORD(v55);
        if ( HIDWORD(v55) == 872 )
        {
LABEL_66:
          *(_QWORD *)(v17 + 64) = 0LL;
          *(_QWORD *)(v18 + 8) = 0LL;
LABEL_53:
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          goto LABEL_54;
        }
        if ( HIDWORD(v55) != 260 )
        {
          v41 = HIDWORD(v68);
          v28->PreviouslyGrantedAccess |= HIDWORD(v68);
          v28->RemainingDesiredAccess &= ~(v41 | 0x2000000);
          v31 = 0;
          goto LABEL_53;
        }
        goto LABEL_50;
      }
      a1 = *((_QWORD *)&v65 + 1);
      v12 = 1;
      *(_DWORD *)(v17 + 96) = DWORD2(v55);
    }
    v32 = v79;
    for ( LODWORD(ReturnedSiloContext) = 0; ; LODWORD(ReturnedSiloContext) = v46 + 1 )
    {
      while ( 1 )
      {
        v74 = v51;
        v33 = CmpDoParseKey(a1, v32, v80, a5, a6, (__int64)&v74, v17, a9, &v78);
        v31 = v33;
        if ( v33 != 259 )
        {
          break;
        }
        KeWaitForSingleObject((char *)&unk_140E09960 + 184 * *(unsigned int *)(v17 + 136), Executive, 0, 0, 0LL);
        *(_DWORD *)v17 &= ~0x100u;
      }
      if ( v33 != -1073741267 )
      {
        break;
      }
      v46 = (int)ReturnedSiloContext;
      if ( (unsigned int)ReturnedSiloContext >= 0x40 )
      {
        v31 = -1073741772;
        v24 = *(_DWORD *)(v18 + 4) & *(_DWORD *)(a1 + 96);
        goto LABEL_64;
      }
      if ( (*(_DWORD *)(v17 + 100) & 4) != 0 )
      {
        CmpRollbackTransactionArray(*(_DWORD *)(v17 + 120), *(_QWORD **)(v17 + 128), v34, &v77);
        *(_DWORD *)(v17 + 100) &= ~4u;
        *(_DWORD *)(v17 + 120) = 0;
        *(_QWORD *)(v17 + 128) = 0LL;
      }
    }
    v24 = *(_DWORD *)(v18 + 4) & *(_DWORD *)(a1 + 96);
    if ( v33 >= 0 )
    {
      v35 = v78;
      v36 = a11;
      v78 = 0LL;
      *a11 = v35;
      goto LABEL_38;
    }
LABEL_64:
    v36 = a11;
LABEL_38:
    if ( v12 )
    {
      v37 = v79;
      v38 = *v36;
      HIDWORD(v68) = v79->PreviouslyGrantedAccess;
      if ( (*(_DWORD *)v17 & 1) != 0 )
      {
        if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() || (__int128 *)v52 == &v52 )
        {
          goto LABEL_45;
        }
        v39 = 27;
        v59 = 0;
        v63 = 0LL;
        v64 = 0;
        v60 = &v65;
        v53 = &v57;
        v54 = &v55;
        v50 = v38;
        Timeout = 27;
      }
      else
      {
        if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() || (__int128 *)v52 == &v52 )
        {
          goto LABEL_45;
        }
        v39 = 29;
        v59 = 0;
        v63 = 0LL;
        v64 = 0;
        v60 = &v65;
        v53 = &v57;
        v54 = &v55;
        v50 = v38;
        Timeout = 29;
      }
      v57 = v38;
      v58 = v31;
      v61 = v31;
      v62 = 0LL;
      CmpCallCallBacksEx(v39, &v57, (__int64 *)&v53, 0, Timeout, v50, (__int64)&v52);
      v31 = v61;
LABEL_45:
      if ( v31 >= 0 )
      {
        v40 = HIDWORD(v68);
        if ( HIDWORD(v68) != v37->PreviouslyGrantedAccess )
        {
          v37->PreviouslyGrantedAccess = HIDWORD(v68);
          v37->RemainingDesiredAccess = v37->OriginalDesiredAccess & ~(v40 | 0x2000000);
        }
      }
      if ( *a11 )
      {
        *(_DWORD *)(*a11 + 96) = DWORD2(v55);
      }
    }
LABEL_50:
    if ( v31 != 872 )
    {
      if ( v31 == 260 )
      {
        *(_DWORD *)(v17 + 96) = v24;
        *(_QWORD *)(v18 + 8) = PsGetCurrentSilo();
      }
      goto LABEL_53;
    }
    goto LABEL_66;
  }
  v31 = -1073741790;
LABEL_54:
  if ( v16 )
  {
    if ( *((_QWORD *)v16 + 11) )
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(*((_QWORD *)v16 + 11));
      CmpUnlockRegistry();
    }
    v42 = v16 + 144;
    v43 = (_QWORD *)*((_QWORD *)v16 + 18);
    if ( (char *)v43[1] == v16 + 144 )
    {
      v44 = *v43;
      if ( *(_QWORD **)(*v43 + 8LL) == v43 )
      {
        *v42 = v44;
        *(_QWORD *)(v44 + 8) = v42;
        if ( v43 == v42 )
        {
LABEL_60:
          CmSiFreeMemory((PPRIVILEGE_SET)v16);
          goto LABEL_61;
        }
        while ( 1 )
        {
          CmpFreeExtraParameter(v43);
          v43 = (_QWORD *)*v42;
          if ( *(_QWORD **)(*v42 + 8LL) != v42 )
          {
            break;
          }
          v47 = *v43;
          if ( *(_QWORD **)(*v43 + 8LL) != v43 )
          {
            break;
          }
          *v42 = v47;
          *(_QWORD *)(v47 + 8) = v42;
          if ( v43 == v42 )
          {
            goto LABEL_60;
          }
        }
      }
    }
    __fastfail(3u);
  }
LABEL_61:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v75);
  return (unsigned int)v31;
}
