/*
 * XREFs of RaidDeassignTcgLockingObject
 * Callers:
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibDeassignNamespaceLocking
 *     TcglibEraseBand
 *     TcglibOpenSession
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidDeassignTcgLockingObject(
        __int64 a1,
        unsigned int a2,
        char a3,
        unsigned int a4,
        const void *a5,
        NTSTRSAFE_PSTR pszDest)
{
  int v10; // eax
  int **v11; // rsi
  int TcgLockingObject; // ebx
  __int64 v14; // r9
  const char *v15; // r8
  _OWORD v16[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+78h] [rbp-88h]
  _OWORD v18[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-50h]
  __int64 v20[7]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+108h] [rbp+8h]
  _OWORD v23[3]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v24; // [rsp+140h] [rbp+40h]

  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  memset_0(v20, 0, 0x50uLL);
  v17 = 0;
  v24 = 0LL;
  v10 = *(_DWORD *)a1;
  memset(v16, 0, sizeof(v16));
  memset(v23, 0, sizeof(v23));
  if ( v10 != 1431193940 )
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
    if ( !v11 || !*(_QWORD *)(a1 + 6128) )
    {
      return (unsigned int)-1073741637;
    }
LABEL_11:
    TcgLockingObject = RaidGetTcgLockingObject((int *)a1, a2, (__int64)v20, pszDest);
    if ( TcgLockingObject < 0 )
    {
      return (unsigned int)TcgLockingObject;
    }
    if ( !v21 && !v22 )
    {
      return (unsigned int)-1073741811;
    }
    TcgLockingObject = RaidFillTcgAuthKey(v11, a3, a4, a5, (unsigned int *)v16, pszDest);
    if ( TcgLockingObject < 0 )
    {
      return (unsigned int)TcgLockingObject;
    }
    LODWORD(v18[0]) = 56;
    TcgLockingObject = TcglibOpenSession((__int64)v11, 2, (__int64)v23);
    if ( TcgLockingObject < 0 )
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
      return (unsigned int)TcgLockingObject;
    }
    TcgLockingObject = TcglibStartTransaction(v11, (volatile __int32 *)v23);
    if ( TcgLockingObject < 0 )
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibStartTransaction");
LABEL_28:
      TcglibCloseSession((volatile __int32 *)v11, (__int64)v23);
      return (unsigned int)TcgLockingObject;
    }
    TcglibEraseBand(v11, (volatile __int32 *)v23, a2);
    if ( v21 )
    {
      LOBYTE(v14) = a3;
      TcgLockingObject = TcglibSetBandLocationEx(
                           (__int64)v11,
                           (volatile __int32 *)v23,
                           a2,
                           v14,
                           (__int64)v16,
                           (__int64)v18);
      if ( TcgLockingObject < 0 )
      {
        v15 = "TcglibSetBandLocationEx";
LABEL_25:
        RtlStringCbCopyA(pszDest, 0x20uLL, v15);
LABEL_27:
        TcglibStopTransaction(v11, (volatile __int32 *)v23, (unsigned int)TcgLockingObject);
        goto LABEL_28;
      }
    }
    else
    {
      TcgLockingObject = TcglibDeassignNamespaceLocking(v11, (volatile __int32 *)v23, (__int64)v16, v20[0]);
      if ( TcgLockingObject < 0 )
      {
        v15 = "TcglibDeassignNamespaceLocking";
        goto LABEL_25;
      }
    }
    TcglibSetBand((__int64)v11, (volatile __int32 *)v23, a2, 1, 1, 1, 0, 0LL, 0LL);
    goto LABEL_27;
  }
  if ( (*(_BYTE *)(a1 + 507) & 0x40) == 0 )
  {
    v11 = *(int ***)(a1 + 3592);
    if ( v11 )
    {
      if ( *(_QWORD *)(a1 + 3600) )
      {
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)-1073741637;
}
