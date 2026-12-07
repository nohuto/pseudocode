/*
 * XREFs of CmOpenKeyForBugCheckRecovery
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmOpenKey
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockKeyBodyIntoMemory
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     ObCloseHandle
 *     ObfDereferenceObject
 */

__int64 __fastcall CmOpenKeyForBugCheckRecovery(HANDLE *a1, ACCESS_MASK a2, _DWORD *a3, ULONG a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  PVOID v11; // rsi
  bool v12; // zf
  unsigned int v13; // ebx
  int started; // edi
  char v15; // al
  __int64 v16; // r8
  __int64 v17; // r14
  _QWORD *v19; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  _OWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+40h] BYREF

  Handle = 0LL;
  v21 = 0LL;
  memset(v22, 0, sizeof(v22));
  v20 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  v11 = 0LL;
  v12 = (a3[6] & 0x200) == 0;
  v19 = 0LL;
  Handle = 0LL;
  if ( v12 )
  {
    LOBYTE(v13) = 0;
    started = -1073741811;
  }
  else
  {
    v15 = CmpAcquireShutdownRundown(v9, v8, v10);
    v13 = v15 & 1;
    if ( (v15 & 1) != 0 )
    {
      started = CmOpenKey(&Handle, a2, a3, a4, 0LL, 0);
      if ( started >= 0 )
      {
        started = CmObReferenceObjectByHandle(Handle, a2, v16, 0, (PVOID *)&v19, 0LL);
        if ( started < 0 )
        {
          v11 = v19;
        }
        else
        {
          CmpLockRegistry();
          v11 = v19;
          v17 = v19[1];
          started = CmpStartKcbStackForTopLayerKcb((__int64)v22, v17);
          if ( started < 0 )
          {
            v13 |= 2u;
          }
          else
          {
            CmpLockKcbStackTopExclusiveRestShared((__int64)v22);
            v13 |= 6u;
            started = CmpPerformKeyBodyDeletionCheck((__int64)v11, 0LL);
            if ( started >= 0 )
            {
              if ( (*(_DWORD *)(v17 + 184) & 0x40000) != 0 )
              {
                started = CmpLockKeyBodyIntoMemory((__int64)v11);
                if ( started >= 0 )
                {
                  started = 0;
                  *a1 = Handle;
                  Handle = 0LL;
                }
              }
              else
              {
                started = -1073741811;
              }
            }
          }
        }
      }
      if ( v13 >= 4 )
      {
        CmpUnlockKcbStack((__int64)v22);
      }
    }
    else
    {
      started = -1073741431;
    }
    if ( (v13 & 2) != 0 )
    {
      CmpUnlockRegistry();
    }
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( (v13 & 1) != 0 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return (unsigned int)started;
}
