/*
 * XREFs of MmIsFileMapped
 * Callers:
 *     IopQueryProcessIdsUsingFile
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiDereferenceControlAreaFile
 *     MiLockVadShared
 *     MiReadVadFlags
 *     MiReferenceControlAreaFile
 *     MiUnlockVadShared
 *     MiVadDeleted
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MmIsFileMapped(_KPROCESS *a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int v3; // r15d
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  int v6; // r12d
  _QWORD *v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r14
  ULONG_PTR v13; // rdx
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-70h] BYREF

  v2 = *(_QWORD *)(a2 + 40);
  memset(&ApcState, 0, sizeof(ApcState));
  v3 = 0;
  v4 = (__int64)a1;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process == a1 )
  {
    v6 = 0;
  }
  else
  {
    KeStackAttachProcess(a1, &ApcState);
    v6 = 1;
  }
  LOCK_ADDRESS_SPACE_SHARED(CurrentThread, v4);
  v7 = *(_QWORD **)(v4 + 1368);
  v8 = 0LL;
  while ( v7 )
  {
    v8 = (__int64)v7;
    v7 = (_QWORD *)*v7;
  }
  if ( v8 )
  {
    do
    {
      v9 = *(_QWORD **)(v8 + 8);
      if ( v9 )
      {
        while ( *v9 )
        {
          v9 = (_QWORD *)*v9;
        }
      }
      else
      {
        v10 = *(_QWORD *)(v8 + 16);
        v11 = (_QWORD *)v8;
        while ( 1 )
        {
          v9 = (_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v9 || (_QWORD *)*v9 == v11 )
          {
            break;
          }
          v11 = v9;
          v10 = v9[2];
        }
      }
      if ( (MiReadVadFlags(v8) & 0x80000) == 0 )
      {
        MiLockVadShared((__int64)CurrentThread, v8);
        if ( !(unsigned int)MiVadDeleted(v8) )
        {
          v12 = **(_QWORD **)(v8 + 80);
          if ( *(_QWORD *)(v12 + 64) )
          {
            v13 = MiReferenceControlAreaFile(**(_QWORD **)(v8 + 80));
            if ( *(_QWORD *)(v13 + 40) == v2 )
            {
              v3 = 1;
            }
            MiDereferenceControlAreaFile(v12, v13);
          }
        }
        MiUnlockVadShared((__int64)CurrentThread, v8);
        if ( v3 )
        {
          break;
        }
      }
      v8 = (__int64)v9;
    }
    while ( v9 );
    v4 = (__int64)a1;
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v4);
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return v3;
}
