/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x140042188
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x14012FCF4 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14019C834 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  BOOL v5; // eax
  int v7; // r14d
  int v8; // eax
  __int64 v10; // rax
  _OWORD *v11; // rsi
  volatile signed __int32 *v12; // rcx
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v19; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = *(_DWORD *)(a2 + 408) == 0;
  v19 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = !v3;
  if ( *(_DWORD *)(a2 + 440) )
    v5 = 1;
  if ( !*(_DWORD *)(a2 + 456) && !v5 && !*(_QWORD *)(a1 + 160) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
    return v2;
  }
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && (*(_DWORD *)(a1 + 48) & 0x20) == 0 )
  {
    v7 = 1;
    if ( *(_QWORD *)(a1 + 160) && *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
LABEL_9:
      v8 = 0;
      if ( *(_DWORD *)(a2 + 440) )
      {
        v8 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 44LL) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v8 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v13 = *(_DWORD *)(a2 + 408);
      if ( v13 || (v14 = 0, v8) )
      {
        v15 = *(_DWORD *)(a2 + 416);
        if ( v8 )
          v15 = v13 != 0 ? v15 : 0;
        v14 = 1;
        if ( v7 )
        {
          if ( v15 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = 1;
          }
          else if ( !v15 )
          {
            v16 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(v16 + 128) != 1 )
              *(_DWORD *)(v16 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = v15;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) != 0 )
      {
        v17 = *(_DWORD *)(a1 + 200);
        if ( (v17 & 4) == 0 || (v17 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) == 0 )
        IPSecSetRequireSecurityOnEndpoint(a1);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000000u);
      }
      if ( v14 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000u);
      goto LABEL_15;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v19);
    if ( !v2 )
    {
      v10 = *(_QWORD *)(a1 + 160);
      v11 = v19;
      if ( v10 )
      {
        *v19 = *(_OWORD *)v10;
        v11[1] = *(_OWORD *)(v10 + 16);
        v11[2] = *(_OWORD *)(v10 + 32);
        v11[3] = *(_OWORD *)(v10 + 48);
        v11[4] = *(_OWORD *)(v10 + 64);
        v11[5] = *(_OWORD *)(v10 + 80);
        v11[6] = *(_OWORD *)(v10 + 96);
        v11[7] = *(_OWORD *)(v10 + 112);
        *((_QWORD *)v11 + 16) = *(_QWORD *)(v10 + 128);
        v12 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 160) + 112LL);
        if ( v12 )
          _InterlockedAdd(v12, 1u);
        WfpAleDereferenceSecureSocketPolicy(*(_QWORD *)(a1 + 160));
        v11[6] = 0LL;
        *(_OWORD *)((char *)v11 + 12) = 0LL;
        *(_OWORD *)((char *)v11 + 28) = 0LL;
      }
      else
      {
        v7 = 0;
      }
      *(_DWORD *)v11 = 0;
      _InterlockedAdd((volatile signed __int32 *)v11, 1u);
      *(_QWORD *)(a1 + 160) = v11;
      goto LABEL_9;
    }
  }
LABEL_15:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v2 )
    WfpReportError(v2, "WfpAleProcessPostClassifySocketOptions");
  return v2;
}
