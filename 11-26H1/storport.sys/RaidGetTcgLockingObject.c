/*
 * XREFs of RaidGetTcgLockingObject
 * Callers:
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetLockingObjectInfo
 */

__int64 __fastcall RaidGetTcgLockingObject(int *a1, unsigned int a2, __int64 a3, char *a4)
{
  int v5; // eax
  volatile __int32 *v8; // rdi
  __int64 v9; // rsi
  int v10; // ebx
  int LockingObjectInfo; // eax
  _OWORD v13[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v5 = *a1;
  memset(v13, 0, sizeof(v13));
  if ( v5 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = (volatile __int32 *)*((_QWORD *)a1 + 449);
    if ( !v8 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *((_QWORD *)a1 + 450);
  }
  else
  {
    if ( v5 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*((_BYTE *)a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = (volatile __int32 *)*((_QWORD *)a1 + 765);
    if ( !v8 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *((_QWORD *)a1 + 766);
  }
  if ( v9 )
  {
    v10 = TcglibOpenSession((__int64)v8, 2, (__int64)v13);
    if ( v10 < 0 )
    {
      RtlStringCbCopyA(a4, 0x20uLL, "TcglibOpenSession");
      return (unsigned int)v10;
    }
    if ( a3 )
    {
      v10 = TcglibpCheckContext((__int64)v8, (__int64)v13);
      if ( !v10 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&v13[1] + 3, 1, 0) == 1 )
        {
          v10 = -2147483631;
          goto LABEL_23;
        }
        LockingObjectInfo = TcglibpGetLockingObjectInfo((__int64)v8, (__int64)v13, a2, a3);
        v10 = LockingObjectInfo;
        if ( LockingObjectInfo < 0 )
        {
          v10 = TcglibpCheckError((_DWORD **)v8, (volatile __int32 *)v13, LockingObjectInfo);
        }
        _InterlockedExchange((volatile __int32 *)&v13[1] + 3, 0);
      }
      if ( v10 >= 0 )
      {
        *(_QWORD *)(a3 + 48) *= *(unsigned int *)(v9 + 100);
        *(_QWORD *)(a3 + 56) *= *(unsigned int *)(v9 + 100);
        goto LABEL_25;
      }
    }
    else
    {
      v10 = -1073741811;
    }
LABEL_23:
    RtlStringCbCopyA(a4, 0x20uLL, "TcglibGetLockingObject");
LABEL_25:
    TcglibCloseSession(v8, (__int64)v13);
    return (unsigned int)v10;
  }
  return (unsigned int)-1073741637;
}
