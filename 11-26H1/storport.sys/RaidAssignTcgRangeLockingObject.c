/*
 * XREFs of RaidAssignTcgRangeLockingObject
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
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidAssignTcgRangeLockingObject(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        const void *a6,
        void *a7,
        NTSTRSAFE_PSTR pszDest)
{
  unsigned int v11; // r12d
  int started; // ebx
  int **v13; // rdi
  __int64 v14; // rsi
  int v16; // r8d
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  int TcgLockingObjects; // eax
  _QWORD *v20; // r15
  __int64 i; // rdx
  __int64 v22; // r9
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r11
  __int64 v26; // r9
  const char *v27; // r8
  void *v28; // rdi
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v32; // [rsp+68h] [rbp-98h]
  const void *v33; // [rsp+70h] [rbp-90h]
  void *v34; // [rsp+78h] [rbp-88h]
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  _OWORD v39[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[80]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v42[3]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v43; // [rsp+160h] [rbp+60h]

  v33 = a6;
  v34 = a7;
  v31 = a3;
  v32 = a2;
  v11 = 0;
  v35 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  v40 = 0;
  P = 0LL;
  v43 = 0LL;
  memset(v39, 0, sizeof(v39));
  memset(v42, 0, sizeof(v42));
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)a1 == 1431193940 )
  {
    if ( (*(_BYTE *)(a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v13 = *(int ***)(a1 + 3592);
    if ( !v13 )
    {
      return (unsigned int)-1073741637;
    }
    v14 = *(_QWORD *)(a1 + 3600);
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
    v13 = *(int ***)(a1 + 6120);
    if ( !v13 )
    {
      return (unsigned int)-1073741637;
    }
    v14 = *(_QWORD *)(a1 + 6128);
  }
  if ( !v14 || *(_BYTE *)(v14 + 152) && *(_BYTE *)(v14 + 153) && *(_BYTE *)(v14 + 134) )
  {
    return (unsigned int)-1073741637;
  }
  v16 = *(_DWORD *)(v14 + 100);
  v17 = *(_DWORD *)(v14 + 112) * v16;
  v18 = (unsigned int)(*(_DWORD *)(v14 + 104) * v16);
  if ( (a2 - v17) % v18 || a3 % v18 )
  {
    return (unsigned int)-1073741811;
  }
  TcgLockingObjects = RaidGetTcgLockingObjects((int *)a1, &P, pszDest);
  v20 = P;
  started = TcgLockingObjects;
  if ( TcgLockingObjects >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v14 + 128); i = (unsigned int)(i + 1) )
    {
      if ( LODWORD(v20[10 * i + 1]) )
      {
        v22 = v20[10 * i + 7];
        if ( v22 )
        {
          if ( (v23 = v20[10 * i + 6], v24 = v23 + v22, v32 >= v23) && v32 < v24
            || (v20 = P, v25 = v32 + v31, v32 + v31 > v23) && v25 <= v24
            || v32 < v23 && v25 > v24 )
          {
            started = -1073741808;
            goto LABEL_44;
          }
        }
        if ( !v20[10 * i + 6] && !v22 && !v11 )
        {
          v11 = i;
        }
      }
    }
    if ( !v11 )
    {
      started = -1073741670;
      goto LABEL_44;
    }
    LODWORD(v35) = 56;
    *((_QWORD *)&v35 + 1) = v32 / *(unsigned int *)(v14 + 100);
    *(_QWORD *)&v36 = v31 / *(unsigned int *)(v14 + 100);
    started = RaidFillTcgAuthKey(v13, a4, a5, v33, (unsigned int *)v39, pszDest);
    if ( started >= 0 )
    {
      started = TcglibOpenSession((__int64)v13, 2, (__int64)v42);
      if ( started < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
        goto LABEL_44;
      }
      started = TcglibStartTransaction(v13, (volatile __int32 *)v42);
      if ( started < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibStartTransaction");
LABEL_43:
        TcglibCloseSession((volatile __int32 *)v13, (__int64)v42);
        goto LABEL_44;
      }
      LOBYTE(v26) = a4;
      started = TcglibSetBandLocationEx((__int64)v13, (volatile __int32 *)v42, v11, v26, (__int64)v39, (__int64)&v35);
      if ( started < 0 )
      {
        v27 = "TcglibSetBandLocationEx";
      }
      else
      {
        started = TcglibSetBand((__int64)v13, (volatile __int32 *)v42, v11, 1, 1, 1, 1, 0LL, 0LL);
        if ( started >= 0 )
        {
          goto LABEL_51;
        }
        v27 = "TcglibSetBand";
      }
      RtlStringCbCopyA(pszDest, 0x20uLL, v27);
LABEL_51:
      TcglibStopTransaction(v13, (volatile __int32 *)v42, (unsigned int)started);
      if ( started >= 0 )
      {
        TcglibCloseSession((volatile __int32 *)v13, (__int64)v42);
        v28 = v34;
        memset_0(v34, 0, 0x40uLL);
        started = RaidGetTcgLockingObject((int *)a1, v11, (__int64)v41, pszDest);
        if ( started >= 0 )
        {
          RaidFillTcgLockingInfo((__int64)v41, (__int64)v28);
        }
        goto LABEL_44;
      }
      goto LABEL_43;
    }
  }
LABEL_44:
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'CTaR');
  }
  return (unsigned int)started;
}
