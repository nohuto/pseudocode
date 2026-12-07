/*
 * XREFs of CmpEnumerateLayeredKey
 * Callers:
 *     CmEnumerateKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumber
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsRegistryLockContended
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyEnumStackVerifyResumeContext
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmpEnumerateLayeredKey(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        struct _PRIVILEGE_SET **a7,
        char a8)
{
  __int64 v10; // r13
  struct _PRIVILEGE_SET *v11; // r12
  struct _PRIVILEGE_SET *v12; // rdi
  int started; // ebx
  unsigned __int16 v14; // ax
  char v15; // cl
  struct _PRIVILEGE_SET *v16; // r15
  ULONG_PTR v17; // rdx
  ULONG Control; // r14d
  unsigned int v19; // r15d
  ULONG i; // esi
  ULONG_PTR v21; // rsi
  _DWORD *KeyNodeForKcb; // r13
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int16 PrivilegeCount; // si
  __int16 j; // di
  ULONG_PTR v27; // rcx
  __int16 v29; // r12
  _DWORD *Pool; // rax
  __int64 v31; // r14
  __int16 v32; // bx
  __int16 *v33; // rdi
  int v34; // ecx
  __int64 v35; // r13
  ULONG_PTR v36; // rsi
  __int64 v37; // rcx
  ULONG_PTR v38; // rcx
  __int64 CellFlat; // rax
  ULONG_PTR v40; // rcx
  __int16 v41; // r12
  struct _PRIVILEGE_SET *v42; // rax
  struct _PRIVILEGE_SET *v43; // r14
  __int16 v44; // bx
  __int16 *v45; // rdi
  int v46; // ecx
  ULONG *v47; // r13
  ULONG_PTR v48; // rsi
  __int64 v49; // rcx
  char v50; // [rsp+40h] [rbp-C0h]
  ULONG_PTR v51; // [rsp+48h] [rbp-B8h]
  struct _PRIVILEGE_SET *v52; // [rsp+50h] [rbp-B0h]
  unsigned int v53; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v54; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+70h] [rbp-90h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  struct _PRIVILEGE_SET **v64; // [rsp+B8h] [rbp-48h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int128 v66; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v67; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v68[168]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v69; // [rsp+238h] [rbp+138h]

  v54 = a3;
  v10 = a1;
  v60 = a2;
  v65 = a1;
  v62 = a6;
  v64 = a7;
  v63 = a4;
  memset_0(&v67, 0, 0x160uLL);
  v59 = 0LL;
  v53 = 0;
  v56 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  WORD1(BugCheckParameter2[0]) = -1;
  v66 = 0LL;
  v50 = 0;
  *(_OWORD *)Privileges = 0LL;
  CmpKeyEnumStackInitialize((char *)&v67);
  v51 = 0LL;
  v55 = 0LL;
  HvpGetCellContextInitialize((__int64)&v59);
  v61 = 0LL;
  HvpGetCellContextInitialize((__int64)&v56);
  v52 = 0LL;
  v11 = 0LL;
  CmpInitializeDelayDerefContext(&v66);
  v12 = *a7;
  *a7 = 0LL;
  if ( a3 == 2 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)BugCheckParameter2, *(_QWORD *)(v10 + 8));
  if ( started < 0 )
  {
    goto LABEL_23;
  }
  CmpLockKcbStackShared((__int64)BugCheckParameter2);
  v50 = 1;
  started = CmpPerformKeyBodyDeletionCheck(v10, 0LL);
  if ( started < 0 )
  {
    goto LABEL_23;
  }
  v14 = WORD1(BugCheckParameter2[0]);
  v15 = 0;
  v16 = Privileges[1];
  if ( SWORD1(BugCheckParameter2[0]) <= 0 )
  {
    goto LABEL_58;
  }
  do
  {
    if ( v14 >= 2u )
    {
      v17 = *((_QWORD *)Privileges[1] + v14 - 2);
    }
    else
    {
      v17 = BugCheckParameter2[v14 + 1];
    }
    if ( *(_DWORD *)(v17 + 40) != -1 )
    {
      v15 = 1;
    }
    v51 = v17;
    --v14;
  }
  while ( (__int16)v14 > 0 );
  if ( !v15 )
  {
LABEL_58:
    v21 = BugCheckParameter2[1];
    KeyNodeForKcb = (_DWORD *)CmpGetKeyNodeForKcb(BugCheckParameter2[1], (unsigned int *)&v59, 0);
    started = CmpFindSubKeyByNumber(*(_QWORD *)(v21 + 32), KeyNodeForKcb, a2, (int *)&v53);
    if ( started >= 0 )
    {
      if ( v53 == -1 )
      {
        started = -2147483622;
      }
      else
      {
        v38 = *(_QWORD *)(v21 + 32);
        if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v38, v53, (unsigned int *)&v56);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v38, v53, &v56);
        }
        v40 = *(_QWORD *)(v21 + 32);
        v61 = CellFlat;
        started = CmpQueryKeyDataFromNode(v40, CellFlat, v54, v63, a5, (unsigned int *)v62, 0LL, 0LL);
        if ( started >= 0 )
        {
          started = 0;
        }
      }
    }
    goto LABEL_25;
  }
  if ( (v12 || (v12 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v10 + 88), 0LL)) != 0LL)
    && ((unsigned int)CmpKeyEnumStackVerifyResumeContext((__int64)BugCheckParameter2, (__int64)v12) == -1073741735
     || v12->Control > a2) )
  {
    v11 = v12;
    v52 = v12;
    v12 = 0LL;
  }
  started = CmpKeyEnumStackStartFromKcbStack(&v67, (__int64)BugCheckParameter2, v10, (__int64)v12);
  if ( started < 0
    || (!v12 ? (struct _PRIVILEGE_SET *)(Control = 0) : (Control = v12->Control, v11 = v12, v52 = v12, v12 = 0LL),
        started = CmpKeyEnumStackAdvance(&v67),
        started < 0) )
  {
LABEL_23:
    v16 = Privileges[1];
LABEL_24:
    v21 = v51;
    KeyNodeForKcb = v55;
  }
  else
  {
    v19 = v60;
    for ( i = Control; ; ++i )
    {
      if ( i >= v19 )
      {
        v29 = WORD1(BugCheckParameter2[0]);
        Pool = CmpAllocatePool(POOL_FLAG_PAGED, 24LL * SWORD1(BugCheckParameter2[0]) + 32, 0x37374D43u);
        v16 = Privileges[1];
        v31 = (__int64)Pool;
        if ( Pool )
        {
          Pool[1] = i;
          v32 = 0;
          *(_WORD *)Pool = v29;
          *((_BYTE *)Pool + 2) = 0;
          if ( v29 >= 0 )
          {
            do
            {
              if ( v32 >= 2 )
              {
                v34 = v32 - 2;
                v33 = (__int16 *)(v69 + ((unsigned __int64)(unsigned int)v34 << 7));
              }
              else
              {
                v33 = &v68[64 * (unsigned __int64)(unsigned int)v32 + 40];
                v34 = v32 - 2;
              }
              v35 = v31 + 24LL * v32;
              if ( v32 >= 2 )
              {
                v36 = *((_QWORD *)&v16->PrivilegeCount + v34);
              }
              else
              {
                v36 = BugCheckParameter2[v32 + 1];
              }
              CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v36);
              v37 = 0LL;
              *(_QWORD *)(v35 + 16) = v36;
              *(_QWORD *)(v35 + 8) = *(_QWORD *)(v36 + 304);
              do
              {
                *(_DWORD *)(v35 + 4 * v37 + 24) = *(_DWORD *)&v33[2 * v37 + 12];
                ++v37;
              }
              while ( v37 != 2 );
              ++v32;
              v16 = Privileges[1];
            }
            while ( v32 <= v29 );
            v10 = v65;
          }
          v12 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v10 + 88), v31);
        }
        v11 = v52;
        started = CmpQueryKeyDataFromKeyNodeStack(v68, v54, v63, a5, (unsigned int *)v62);
        v21 = v51;
        if ( started >= 0 )
        {
          started = 0;
          KeyNodeForKcb = 0LL;
        }
        else
        {
          KeyNodeForKcb = v55;
        }
        goto LABEL_25;
      }
      if ( CmpIsRegistryLockContended() && i - Control >= 0xA && a8 )
      {
        break;
      }
      started = CmpKeyEnumStackAdvance(&v67);
      if ( started < 0 )
      {
        goto LABEL_23;
      }
    }
    v41 = WORD1(BugCheckParameter2[0]);
    v42 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                     POOL_FLAG_PAGED,
                                     24LL * SWORD1(BugCheckParameter2[0]) + 32,
                                     0x36374D43u);
    v16 = Privileges[1];
    v43 = v42;
    if ( !v42 )
    {
      v11 = v52;
      started = -1073741670;
      goto LABEL_24;
    }
    v42->Control = i;
    v44 = 0;
    LOWORD(v42->PrivilegeCount) = v41;
    BYTE2(v42->PrivilegeCount) = 1;
    if ( v41 >= 0 )
    {
      do
      {
        if ( v44 >= 2 )
        {
          v46 = v44 - 2;
          v45 = (__int16 *)(v69 + ((unsigned __int64)(unsigned int)v46 << 7));
        }
        else
        {
          v45 = &v68[64 * (unsigned __int64)(unsigned int)v44 + 40];
          v46 = v44 - 2;
        }
        v47 = &v43->PrivilegeCount + 6 * v44;
        if ( v44 >= 2 )
        {
          v48 = *((_QWORD *)&v16->PrivilegeCount + v46);
        }
        else
        {
          v48 = BugCheckParameter2[v44 + 1];
        }
        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v48);
        v49 = 0LL;
        *((_QWORD *)v47 + 2) = v48;
        *((_QWORD *)v47 + 1) = *(_QWORD *)(v48 + 304);
        do
        {
          v47[v49 + 6] = *(_DWORD *)&v45[2 * v49 + 12];
          ++v49;
        }
        while ( v49 != 2 );
        ++v44;
      }
      while ( v44 <= SWORD1(BugCheckParameter2[0]) );
    }
    v12 = 0LL;
    v11 = v52;
    started = -1073741267;
    v21 = v51;
    KeyNodeForKcb = 0LL;
    *v64 = v43;
  }
LABEL_25:
  CmpKeyEnumStackCleanup((__int64)&v67);
  if ( v61 )
  {
    v23 = *(_QWORD *)(v21 + 32);
    if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v23, (__int64)&v56);
    }
    else
    {
      HvpReleaseCellPaged(v23, (unsigned int *)&v56);
    }
  }
  if ( KeyNodeForKcb )
  {
    v24 = *(_QWORD *)(v21 + 32);
    if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v24, (__int64)&v59);
    }
    else
    {
      HvpReleaseCellPaged(v24, (unsigned int *)&v59);
    }
  }
  if ( v50 )
  {
    CmpUnlockKcbStack((__int64)BugCheckParameter2);
  }
  if ( v16 )
  {
    CmSiFreeMemory(v16);
  }
  if ( v12 )
  {
    CmpKeyEnumStackFreeResumeContext(v12, (__int64)&v66, 0);
  }
  if ( v11 )
  {
    PrivilegeCount = v11->PrivilegeCount;
    for ( j = 0; j <= PrivilegeCount; ++j )
    {
      v27 = *(_QWORD *)&v11->Privilege[2 * j].Attributes;
      if ( v27 )
      {
        CmpDereferenceKeyControlBlock(v27);
      }
    }
    CmSiFreeMemory(v11);
  }
  CmpDrainDelayDerefContext(&v66, 0);
  CmpUnlockRegistry();
  return (unsigned int)started;
}
