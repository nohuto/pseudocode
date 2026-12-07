/*
 * XREFs of RaidAssignTcgNamespaceLockingObject
 * Callers:
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgAssignLockingObject
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidFillTcgAuthKey
 *     RaidFillTcgLockingInfo
 *     RaidGetTcgLockingObject
 *     RaidGetTcgLockingObjects
 *     RtlStringCbCopyA
 *     TcglibAssignNamespaceLocking
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibSetBand
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidAssignTcgNamespaceLockingObject(
        __int64 a1,
        int a2,
        unsigned int a3,
        const void *a4,
        void *a5,
        NTSTRSAFE_PSTR pszDest)
{
  int started; // ebx
  int **v9; // r14
  __int64 v10; // rsi
  int TcgLockingObjects; // eax
  _DWORD *v13; // r12
  __int64 i; // rdi
  int v15; // eax
  void *v16; // rsi
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  const void *v21; // [rsp+68h] [rbp-98h]
  void *v22; // [rsp+70h] [rbp-90h]
  _OWORD v23[2]; // [rsp+78h] [rbp-88h] BYREF
  int v24; // [rsp+98h] [rbp-68h]
  _BYTE v25[80]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v26[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v27; // [rsp+120h] [rbp+20h]

  v21 = a4;
  v22 = a5;
  memset_0(v25, 0, sizeof(v25));
  P = 0LL;
  v20 = 0LL;
  v24 = 0;
  v27 = 0LL;
  memset(v23, 0, sizeof(v23));
  memset(v26, 0, sizeof(v26));
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)a1 == 1431193940 )
  {
    if ( (*(_BYTE *)(a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *(int ***)(a1 + 3592);
    if ( !v9 )
    {
      return (unsigned int)-1073741637;
    }
    v10 = *(_QWORD *)(a1 + 3600);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v9 = *(int ***)(a1 + 6120);
    if ( !v9 )
    {
      return (unsigned int)-1073741637;
    }
    v10 = *(_QWORD *)(a1 + 6128);
  }
  if ( !v10 || !*(_BYTE *)(v10 + 152) || !*(_BYTE *)(v10 + 153) || !*(_BYTE *)(v10 + 134) )
  {
    return (unsigned int)-1073741637;
  }
  TcgLockingObjects = RaidGetTcgLockingObjects((int *)a1, &P, pszDest);
  v13 = P;
  started = TcgLockingObjects;
  if ( TcgLockingObjects < 0 )
  {
    goto LABEL_31;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v10 + 128); i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)P + 20 * i + 2) )
    {
      v15 = *((_DWORD *)P + 20 * i + 18);
      if ( v15 )
      {
        if ( v15 == a2 )
        {
          started = -1073741808;
          goto LABEL_31;
        }
      }
    }
  }
  started = RaidFillTcgAuthKey(v9, 1, a3, v21, (unsigned int *)v23, pszDest);
  if ( started < 0 )
  {
    goto LABEL_31;
  }
  started = TcglibOpenSession((__int64)v9, 2, (__int64)v26);
  if ( started < 0 )
  {
    RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
    goto LABEL_31;
  }
  started = TcglibStartTransaction(v9, (volatile __int32 *)v26);
  if ( started >= 0 )
  {
    started = TcglibAssignNamespaceLocking(v9, (volatile __int32 *)v26, a2, (__int64)v23, &v20);
    if ( started >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v10 + 128); i = (unsigned int)(i + 1) )
      {
        if ( *(_QWORD *)&v13[20 * i] == v20 )
        {
          started = TcglibSetBand((__int64)v9, (volatile __int32 *)v26, v13[20 * i + 2], 1, 1, 1, 1, 0LL, 0LL);
          if ( started < 0 )
          {
            RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibSetBand");
          }
          break;
        }
      }
      if ( (_DWORD)i != *(_DWORD *)(v10 + 128) )
      {
LABEL_43:
        TcglibStopTransaction(v9, (volatile __int32 *)v26, (unsigned int)started);
        if ( started >= 0 )
        {
          TcglibCloseSession((volatile __int32 *)v9, (__int64)v26);
          v16 = v22;
          memset_0(v22, 0, 0x40uLL);
          started = RaidGetTcgLockingObject((int *)a1, v13[20 * i + 2], (__int64)v25, pszDest);
          if ( started >= 0 )
          {
            RaidFillTcgLockingInfo((__int64)v25, (__int64)v16);
          }
          goto LABEL_31;
        }
        goto LABEL_30;
      }
      started = -1073741275;
    }
    RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibAssignNamespaceLocking");
    goto LABEL_43;
  }
  RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibStartTransaction");
LABEL_30:
  TcglibCloseSession((volatile __int32 *)v9, (__int64)v26);
LABEL_31:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'CTaR');
  }
  return (unsigned int)started;
}
