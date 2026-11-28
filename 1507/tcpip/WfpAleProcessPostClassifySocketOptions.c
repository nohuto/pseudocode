/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x1C002D7AC
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00054E0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C017219C (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v3; // r12d
  int v4; // r14d
  BOOL v7; // eax
  int v8; // r15d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  _OWORD *v14; // rdi
  volatile signed __int32 *v15; // rcx
  int v16; // ecx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v19; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v19 = 0LL;
  v3 = 0;
  v4 = 0;
  v7 = *(_DWORD *)(a2 + 408) != 0;
  v8 = 1;
  if ( *(_DWORD *)(a2 + 440) )
    v7 = 1;
  if ( *(_DWORD *)(a2 + 456) )
    v7 = 1;
  if ( !v7 && !*(_QWORD *)(a1 + 128) )
  {
    if ( (*(_DWORD *)(a1 + 168) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000u);
    return v2;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 32);
  if ( (v10 & 0x30) == 0 )
  {
    if ( *(_QWORD *)(a1 + 128) && *(_DWORD *)(a1 + 24) == 6 && (v10 & 0x10) == 0 )
    {
LABEL_16:
      if ( *(_DWORD *)(a2 + 440) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 128) + 44LL) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 128) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v11 = *(_DWORD *)(a2 + 408);
      if ( v11 || v4 )
      {
        v16 = *(_DWORD *)(a2 + 416);
        if ( v4 )
          v16 = v11 != 0 ? v16 : 0;
        v3 = 1;
        if ( v8 )
        {
          if ( v16 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) = 1;
          }
          else if ( !v16 )
          {
            v17 = *(_QWORD *)(a1 + 128);
            if ( *(_DWORD *)(v17 + 128) != 1 )
              *(_DWORD *)(v17 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) = v16;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) & 2) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 168);
        if ( (v12 & 4) == 0 || (v12 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000u);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) & 2) == 0 )
        IPSecSetRequireSecurityOnEndpoint(a1);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 128LL) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000000u);
      }
      if ( v3 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000u);
      goto LABEL_31;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v19);
    if ( !v2 )
    {
      v13 = *(_QWORD *)(a1 + 128);
      v14 = v19;
      if ( v13 )
      {
        *v19 = *(_OWORD *)v13;
        v14[1] = *(_OWORD *)(v13 + 16);
        v14[2] = *(_OWORD *)(v13 + 32);
        v14[3] = *(_OWORD *)(v13 + 48);
        v14[4] = *(_OWORD *)(v13 + 64);
        v14[5] = *(_OWORD *)(v13 + 80);
        v14[6] = *(_OWORD *)(v13 + 96);
        v14[7] = *(_OWORD *)(v13 + 112);
        *((_QWORD *)v14 + 16) = *(_QWORD *)(v13 + 128);
        v15 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
        if ( v15 )
        {
          _InterlockedIncrement(v15);
          v14 = v19;
        }
        WfpAleDereferenceSecureSocketPolicy(*(PSLIST_ENTRY *)(a1 + 128));
        *((_QWORD *)v14 + 12) = 0LL;
        *((_QWORD *)v14 + 13) = 0LL;
        *(_QWORD *)((char *)v14 + 12) = 0LL;
        *(_QWORD *)((char *)v14 + 20) = 0LL;
        *(_QWORD *)((char *)v14 + 28) = 0LL;
        *(_QWORD *)((char *)v14 + 36) = 0LL;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)v14 = 0;
      _InterlockedIncrement((volatile signed __int32 *)v14);
      *(_QWORD *)(a1 + 128) = v19;
      goto LABEL_16;
    }
  }
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleProcessPostClassifySocketOptions");
  return v2;
}
