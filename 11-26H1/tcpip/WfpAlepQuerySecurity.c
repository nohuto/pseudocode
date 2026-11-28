/*
 * XREFs of WfpAlepQuerySecurity @ 0x14012F894
 * Callers:
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFindRemoteEndpoint @ 0x140016BA0 (WfpAleFindRemoteEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleQueryTokenById @ 0x1400AF938 (WfpAleQueryTokenById.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(__int64 SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdi
  ACCESS_MASK *v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int16 v12; // r8
  __int64 v13; // r9
  __int64 RemoteEndpoint; // rax
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  KSPIN_LOCK v18; // rax
  int v19; // eax
  HANDLE v21; // [rsp+70h] [rbp+7h] BYREF
  HANDLE v22; // [rsp+78h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = *(_DWORD *)(SpinLock + 40) == 6;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v6 = (PKSPIN_LOCK)SpinLock;
  v7 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
  {
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      SpinLock = 2LL;
      v10 = 12LL;
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      SpinLock = v11;
      v10 = 28LL;
    }
    else
    {
      SpinLock = 23LL;
    }
    v12 = *((_WORD *)v6 + 31);
    v13 = v6[59];
    if ( !v13 || !v12 )
    {
      v15 = -1073741811;
      goto LABEL_54;
    }
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       SpinLock,
                       *((_DWORD *)v6 + 10),
                       v13,
                       v12,
                       v10 + a2,
                       *(_WORD *)(a2 + 10),
                       0,
                       (__int64)&v25,
                       0,
                       0,
                       0,
                       (volatile signed __int32 *)&v24);
    v7 = v24;
    v8 = RemoteEndpoint;
    if ( RemoteEndpoint )
      goto LABEL_55;
    if ( !v24 )
    {
      v8 = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_57;
    }
    v9 = (ACCESS_MASK *)(a2 + 136);
    v6 = (PKSPIN_LOCK)v24;
    if ( *(_DWORD *)(a2 + 136) )
      _InterlockedOr((volatile signed __int32 *)(v24 + 280), 1u);
  }
  else
  {
    v8 = 0LL;
    v9 = (ACCESS_MASK *)(a2 + 136);
  }
  LOBYTE(SpinLock) = 0;
  if ( !a2 || !*v9 )
  {
LABEL_29:
    v18 = v6[20];
    if ( v18 )
      *(_DWORD *)a3 = *(_DWORD *)(v18 + 8);
    v19 = *((_DWORD *)v6 + 50);
    if ( (v19 & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    if ( (v19 & 0x2000000) != 0 || (v19 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v19 & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v21;
    *(_QWORD *)(a3 + 16) = v22;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 71);
    if ( (_BYTE)SpinLock )
    {
      if ( (v6[6] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 50, 8u);
      _InterlockedOr((volatile signed __int32 *)v6 + 70, 1u);
      if ( (v6[6] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v6 + 12, 0xBFFFFFFF);
    }
    AleAcquireEndpointLockEx(v6, &LockHandle, (__int64)"WfpAlepQuerySecurity");
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[27];
        _InterlockedOr((volatile signed __int32 *)v6 + 70, 2u);
      }
      if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[28];
        _InterlockedOr((volatile signed __int32 *)v6 + 70, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 50, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 29);
    }
    AleReleaseEndpointLock((__int64)v6, &LockHandle);
    goto LABEL_55;
  }
  v25 = 0LL;
  v24 = 0LL;
  if ( !v6[31] )
  {
    v15 = -1073741275;
LABEL_54:
    v8 = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepQuerySecurity", v15);
    goto LABEL_55;
  }
  WfpAleQueryPeerTokenInformation(v6, &v25, &v24);
  if ( v24 )
  {
    v16 = WfpAleQueryTokenById((__int64 *)(v24 + 12), *v9, TokenImpersonation, &v21);
    v8 = v16;
    if ( v16 && (_DWORD)v16 != -1073741275 )
      goto LABEL_55;
    v8 = 0LL;
  }
  if ( !v25 )
  {
LABEL_28:
    LOBYTE(SpinLock) = 1;
    goto LABEL_29;
  }
  v17 = WfpAleQueryTokenById((__int64 *)(v25 + 12), *v9, TokenImpersonation, &v22);
  v8 = v17;
  if ( !v17 || (_DWORD)v17 == -1073741275 )
  {
    v8 = 0LL;
    goto LABEL_28;
  }
LABEL_55:
  if ( v7 )
    WfpAleDereferenceEndpoint(v7, 4);
LABEL_57:
  if ( v8 )
    WfpReportError(v8, "WfpAlepQuerySecurity");
  return v8;
}
