/*
 * XREFs of RaidSetTcgLockingObject
 * Callers:
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObject
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibSetBand
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidSetTcgLockingObject(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        unsigned int a9,
        const void *a10,
        NTSTRSAFE_PSTR pszDest)
{
  int v13; // r14d
  int v14; // eax
  int v15; // esi
  int **v16; // r12
  int TcgLockingObject; // ebx
  int v19; // r15d
  int v20; // r15d
  const char *v21; // r8
  _OWORD v24[2]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  _BYTE v26[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-38h]
  char v28; // [rsp+D0h] [rbp-30h]
  char v29; // [rsp+D1h] [rbp-2Fh]
  char v30; // [rsp+D2h] [rbp-2Eh]
  char v31; // [rsp+D3h] [rbp-2Dh]
  char v32; // [rsp+D4h] [rbp-2Ch]
  int v33; // [rsp+D8h] [rbp-28h]
  _OWORD v34[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v35; // [rsp+110h] [rbp+10h]

  memset_0(v26, 0, 0x50uLL);
  v25 = 0;
  v35 = 0LL;
  v13 = 1;
  v14 = *(_DWORD *)a1;
  v15 = 1;
  memset(v24, 0, sizeof(v24));
  memset(v34, 0, sizeof(v34));
  if ( v14 != 1431193940 )
  {
    if ( v14 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v16 = *(int ***)(a1 + 6120);
    if ( !v16 || !*(_QWORD *)(a1 + 6128) )
    {
      return (unsigned int)-1073741637;
    }
LABEL_11:
    TcgLockingObject = RaidGetTcgLockingObject((int *)a1, a2, (__int64)v26, pszDest);
    if ( TcgLockingObject < 0 )
    {
      return (unsigned int)TcgLockingObject;
    }
    if ( !v27 && !v33 )
    {
      return (unsigned int)-1073741811;
    }
    TcgLockingObject = RaidFillTcgAuthKey(v16, 0, a9, a10, (unsigned int *)v24, pszDest);
    if ( TcgLockingObject < 0 )
    {
      return (unsigned int)TcgLockingObject;
    }
    if ( a3 )
    {
      v19 = a4 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 == 1 )
          {
            v15 = 3;
          }
        }
        else
        {
          v15 = 2;
        }
      }
      v13 = v15;
    }
    else
    {
      if ( v28 )
      {
        if ( v30 )
        {
          v15 = 3;
        }
        else if ( v32 )
        {
          v15 = 2;
        }
      }
      if ( v29 )
      {
        if ( v31 )
        {
          v13 = 3;
        }
        else if ( v32 )
        {
          v13 = 2;
        }
      }
    }
    TcgLockingObject = TcglibOpenSession((__int64)v16, 2, (__int64)v34);
    if ( TcgLockingObject < 0 )
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
      return (unsigned int)TcgLockingObject;
    }
    TcgLockingObject = TcglibStartTransaction(v16, (volatile __int32 *)v34);
    if ( TcgLockingObject >= 0 )
    {
      TcgLockingObject = TcglibSetBand(
                           (__int64)v16,
                           (volatile __int32 *)v34,
                           a2,
                           v15,
                           v13,
                           a5,
                           a6,
                           a8 & -(__int64)(a7 != 0),
                           (__int64)v24);
      TcglibStopTransaction(v16, (volatile __int32 *)v34, (unsigned int)TcgLockingObject);
      if ( TcgLockingObject >= 0 )
      {
LABEL_40:
        TcglibCloseSession((volatile __int32 *)v16, (__int64)v34);
        return (unsigned int)TcgLockingObject;
      }
      v21 = "TcglibSetBand";
    }
    else
    {
      v21 = "TcglibStartTransaction";
    }
    RtlStringCbCopyA(pszDest, 0x20uLL, v21);
    goto LABEL_40;
  }
  if ( (*(_BYTE *)(a1 + 507) & 0x40) == 0 )
  {
    v16 = *(int ***)(a1 + 3592);
    if ( v16 )
    {
      if ( *(_QWORD *)(a1 + 3600) )
      {
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)-1073741637;
}
