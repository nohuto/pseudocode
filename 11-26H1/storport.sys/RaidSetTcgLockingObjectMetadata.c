/*
 * XREFs of RaidSetTcgLockingObjectMetadata
 * Callers:
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibSetBandMetadata
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidSetTcgLockingObjectMetadata(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int a5,
        const void *a6,
        char *pszDest)
{
  size_t v9; // r12
  int v10; // eax
  int **v11; // rdi
  __int64 v12; // rsi
  int TcgLockingObject; // ebx
  void *v15; // r13
  unsigned int v16; // eax
  size_t v17; // r15
  PVOID Pool; // rax
  void *v19; // rsi
  __int64 v20; // r9
  _OWORD v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  _BYTE v25[56]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-48h]
  int v27; // [rsp+C8h] [rbp-38h]
  _OWORD v28[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v29; // [rsp+100h] [rbp+0h]

  v9 = a3;
  memset_0(v25, 0, 0x50uLL);
  v24 = 0;
  v29 = 0LL;
  v10 = *(_DWORD *)a1;
  memset(v23, 0, sizeof(v23));
  memset(v28, 0, sizeof(v28));
  if ( v10 == 1431193940 )
  {
    if ( (*(_BYTE *)(a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v11 = *(int ***)(a1 + 3592);
    if ( !v11 )
    {
      return (unsigned int)-1073741637;
    }
    v12 = *(_QWORD *)(a1 + 3600);
  }
  else
  {
    if ( v10 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v11 = *(int ***)(a1 + 6120);
    if ( !v11 )
    {
      return (unsigned int)-1073741637;
    }
    v12 = *(_QWORD *)(a1 + 6128);
  }
  if ( !v12 )
  {
    return (unsigned int)-1073741637;
  }
  v15 = *(void **)(a1 + 8);
  TcgLockingObject = RaidGetTcgLockingObject((int *)a1, a2, (__int64)v25, pszDest);
  if ( TcgLockingObject >= 0 )
  {
    if ( (v26 || v27)
      && (v16 = *(_DWORD *)(v12 + 140) / (unsigned int)*(unsigned __int16 *)(v12 + 136),
          v17 = v16,
          (unsigned int)v9 <= v16) )
    {
      Pool = RaidAllocatePool(POOL_FLAG_PAGED, v16, 0x43546152u, v15);
      v19 = Pool;
      if ( Pool )
      {
        memset_0(Pool, 0, v17);
        if ( (_DWORD)v9 )
        {
          memmove(v19, a4, v9);
        }
        TcgLockingObject = RaidFillTcgAuthKey(v11, 0, a5, a6, (unsigned int *)v23, pszDest);
        if ( TcgLockingObject >= 0 )
        {
          TcgLockingObject = TcglibOpenSession((__int64)v11, 2, (__int64)v28);
          if ( TcgLockingObject >= 0 )
          {
            TcgLockingObject = TcglibStartTransaction(v11, (volatile __int32 *)v28);
            if ( TcgLockingObject >= 0 )
            {
              TcgLockingObject = TcglibSetBandMetadata(v11, (volatile __int32 *)v28, a2, v20, v17, (__int64)v19);
              TcglibStopTransaction(v11, (volatile __int32 *)v28, (unsigned int)TcgLockingObject);
              if ( TcgLockingObject < 0 )
              {
                RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibSetBandMetadata");
              }
            }
            TcglibCloseSession((volatile __int32 *)v11, (__int64)v28);
          }
          else
          {
            RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
          }
        }
        ExFreePoolWithTag(v19, 'CTaR');
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)TcgLockingObject;
}
