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
  PVOID v8; // rsi
  bool v9; // zf
  unsigned int v10; // ebx
  int started; // edi
  BOOLEAN v12; // al
  __int64 v13; // r8
  __int64 v14; // r14
  _QWORD *v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  _OWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+40h] BYREF

  Handle = 0LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  v17 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  v8 = 0LL;
  v9 = (a3[6] & 0x200) == 0;
  v16 = 0LL;
  Handle = 0LL;
  if ( v9 )
  {
    LOBYTE(v10) = 0;
    started = -1073741811;
  }
  else
  {
    v12 = CmpAcquireShutdownRundown();
    v10 = v12 & 1;
    if ( (v12 & 1) != 0 )
    {
      started = CmOpenKey(&Handle, a2, a3, a4, 0LL, 0);
      if ( started >= 0 )
      {
        started = CmObReferenceObjectByHandle(Handle, a2, v13, 0, (PVOID *)&v16, 0LL);
        if ( started < 0 )
        {
          v8 = v16;
        }
        else
        {
          CmpLockRegistry();
          v8 = v16;
          v14 = v16[1];
          started = CmpStartKcbStackForTopLayerKcb((__int64)v19, v14);
          if ( started < 0 )
          {
            v10 |= 2u;
          }
          else
          {
            CmpLockKcbStackTopExclusiveRestShared((__int64)v19);
            v10 |= 6u;
            started = CmpPerformKeyBodyDeletionCheck((__int64)v8, 0LL);
            if ( started >= 0 )
            {
              if ( (*(_DWORD *)(v14 + 184) & 0x40000) != 0 )
              {
                started = CmpLockKeyBodyIntoMemory((__int64)v8);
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
      if ( v10 >= 4 )
      {
        CmpUnlockKcbStack((__int64)v19);
      }
    }
    else
    {
      started = -1073741431;
    }
    if ( (v10 & 2) != 0 )
    {
      CmpUnlockRegistry();
    }
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( (v10 & 1) != 0 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return (unsigned int)started;
}
