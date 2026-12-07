/*
 * XREFs of CmpQueryKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTrans
 *     CmpTransUowIsEqual
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall CmpQueryKeySecurity(__int64 a1, ULONG *a2, void *a3, ULONG *a4)
{
  char v5; // bl
  __int64 v6; // rbx
  struct _PRIVILEGE_SET *Pool; // r14
  char v8; // r15
  int v9; // edi
  __int16 v10; // di
  __int16 i; // bx
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rbx
  _QWORD *v15; // r15
  __int64 v16; // rbp
  unsigned __int16 j; // bx
  __int64 v18; // rsi
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // r13
  __int64 v23; // rsi
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int16 k; // bx
  char *v27; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  _EX_RUNDOWN_REF *v32; // r9
  __int64 Count; // r8
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+38h] [rbp-60h] BYREF
  __int128 v39; // [rsp+40h] [rbp-58h]
  __int128 v40; // [rsp+50h] [rbp-48h]
  char v45; // [rsp+C0h] [rbp+28h]

  v39 = 0LL;
  v40 = 0LL;
  WORD1(v39) = -1;
  v45 = CmpAcquireShutdownRundown(a1, a2, a3);
  v5 = v45;
  if ( v45 )
  {
    CmpLockRegistry();
    v6 = *(_QWORD *)(a1 + 8);
    Pool = 0LL;
    v8 = 1;
    v9 = *(__int16 *)(v6 + 66);
    if ( v9 >= 2 )
    {
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v9 - 1), 0x35364D43u);
      if ( !Pool )
      {
        Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v40 + 1);
        v13 = -1073741670;
LABEL_49:
        v5 = v45;
        goto LABEL_50;
      }
    }
    LOWORD(v39) = v9;
    *((_QWORD *)&v40 + 1) = Pool;
    v10 = *(_WORD *)(v6 + 66);
    WORD1(v39) = v10;
    if ( v10 )
    {
      v29 = *(_QWORD *)(v6 + 192);
      if ( v29 )
      {
        do
        {
          v30 = *(_QWORD *)(v29 + 16);
          if ( v10 >= 2 )
          {
            *((_QWORD *)Pool + v10 - 2) = v30;
          }
          else
          {
            *((_QWORD *)&v39 + v10 + 1) = v30;
            Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v40 + 1);
          }
          v29 = *(_QWORD *)(v29 + 24);
          --v10;
        }
        while ( v29 );
        v10 = WORD1(v39);
      }
    }
    else
    {
      *((_QWORD *)&v39 + 1) = v6;
    }
    for ( i = 0; i <= v10; ++i )
    {
      if ( i >= 2 )
      {
        v12 = *((_QWORD *)Pool + i - 2);
      }
      else
      {
        v12 = *((_QWORD *)&v39 + i + 1);
      }
      CmpLockKcbShared(v12);
    }
    v13 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v13 < 0 )
    {
      goto LABEL_45;
    }
    v14 = *(_QWORD *)(a1 + 56);
    v15 = 0LL;
    if ( v14 )
    {
      ObjectsSecurityDescriptor = 0LL;
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 64) )
      {
LABEL_12:
        v16 = 0LL;
        for ( j = v10; (j & 0x8000u) == 0; --j )
        {
          if ( j >= 2u )
          {
            v18 = *((_QWORD *)Pool + j - 2);
          }
          else
          {
            v18 = *((_QWORD *)&v39 + j + 1);
          }
          if ( *(_WORD *)(v18 + 66) && *(_BYTE *)(v18 + 65) == 1 )
          {
            break;
          }
          if ( *(_DWORD *)(v18 + 40) != -1 )
          {
            v19 = *(_QWORD **)(v18 + 240);
            if ( v19 )
            {
              if ( !v15 )
              {
                continue;
              }
              if ( v15 != v19 )
              {
                v25 = v15[7];
                if ( v25 && (v35 = v19[7]) != 0 )
                {
                  if ( v25 != v35 )
                  {
                    continue;
                  }
                }
                else if ( !CmpTransUowIsEqual(v15 + 11, v19 + 11) )
                {
                  continue;
                }
              }
            }
            v16 = v18;
            if ( *(_WORD *)(v18 + 66) && *(_BYTE *)(v18 + 65) )
            {
              break;
            }
          }
        }
        v20 = *(_QWORD *)(v16 + 88);
        if ( v15 )
        {
          v21 = *(_QWORD *)(v16 + 216);
          if ( v16 + 208 == v21 )
          {
            v22 = *(_QWORD *)(v16 + 216);
            v23 = 0LL;
          }
          else
          {
            v22 = *(_QWORD *)(v21 + 8);
            v23 = v21 - 32;
          }
          while ( v23 )
          {
            v24 = *(_QWORD **)(v23 + 56);
            if ( v24 )
            {
              if ( v24 != v15 )
              {
                v36 = v24[7];
                if ( v36 && (v37 = v15[7]) != 0 )
                {
                  if ( v36 != v37 )
                  {
                    goto LABEL_29;
                  }
                }
                else if ( !CmpTransUowIsEqual(v24 + 11, v15 + 11) )
                {
                  goto LABEL_29;
                }
              }
              if ( *(_DWORD *)(v23 + 68) == 9 )
              {
                v20 = *(_QWORD *)(v23 + 88);
                break;
              }
            }
LABEL_29:
            if ( !v22 )
            {
              v22 = *(_QWORD *)(v16 + 216);
            }
            if ( v16 + 208 == v22 )
            {
              v23 = 0LL;
            }
            else
            {
              v23 = v22 - 32;
              v22 = *(_QWORD *)(v22 + 8);
            }
          }
        }
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v20 + 32);
        v13 = SeQuerySecurityDescriptorInfo(a2, a3, a4, &ObjectsSecurityDescriptor);
        v8 = 1;
        if ( v13 >= 0 )
        {
          v13 = 0;
        }
LABEL_45:
        for ( k = 0; k <= v10; ++k )
        {
          if ( k >= 2 )
          {
            v27 = (char *)*((_QWORD *)Pool + k - 2);
          }
          else
          {
            v27 = (char *)*((_QWORD *)&v39 + k + 1);
          }
          CmpUnlockKcb(v27);
        }
        goto LABEL_49;
      }
      ObjectsSecurityDescriptor = 0LL;
      if ( !*(_QWORD *)(a1 + 64) )
      {
        v13 = -1072103422;
        v8 = 1;
        goto LABEL_45;
      }
    }
    v31 = *(_QWORD *)(a1 + 8) ^ 1LL;
    if ( (*(_QWORD *)(a1 + 8) & 1) == 0 )
    {
      v31 = *(_QWORD *)(a1 + 8);
    }
    if ( (v14 & 1) != 0 )
    {
      v13 = CmpTransReferenceTransaction(v14, v31);
      if ( v13 >= 0 )
      {
        if ( *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFEuLL) + 16) )
        {
          v15 = *(_QWORD **)((v14 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
          v13 = 0;
        }
        else
        {
          v13 = -1072103422;
        }
        if ( v14 )
        {
          ObfDereferenceObject((PVOID)(v14 & 0xFFFFFFFFFFFFFFFEuLL));
        }
      }
    }
    else
    {
      v32 = *(_EX_RUNDOWN_REF **)(v31 + 32);
      Count = v32[520].Count;
      if ( !Count )
      {
        v13 = -1072103419;
        v8 = 1;
        goto LABEL_45;
      }
      v34 = CmpTransSearchAddTrans(v14, *(void **)(a1 + 64), Count, v32, 0, (char **)&ObjectsSecurityDescriptor);
      v15 = ObjectsSecurityDescriptor;
      v13 = v34;
    }
    if ( v13 < 0 || (v13 = CmpPerformKeyBodyDeletionCheck(a1, (__int64)v15), v13 < 0) )
    {
      v8 = 1;
      goto LABEL_45;
    }
    goto LABEL_12;
  }
  Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v40 + 1);
  v8 = 0;
  v13 = -1073741431;
LABEL_50:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v13;
}
