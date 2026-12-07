/*
 * XREFs of IPsecHandleAuthFailureInbound
 * Callers:
 *     IpSecAhCompleteInbound
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 * Callees:
 *     IPSecAuditEvent
 *     IPSecGetCurrentSecurityInfo
 *     WfpGetTickCount
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 CurrentSecurityInfo; // r9
  int v5; // edx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 TickCount; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 *v15; // rax
  _DWORD v17[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+40h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v19 = 0;
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1, a1);
  v5 = *(_DWORD *)(v3 + 340);
  v17[0] = *(_DWORD *)(v3 + 336);
  v17[1] = v5;
  if ( v17[0] != 4 )
  {
    v6 = *(_DWORD *)(v3 + 352);
    v18 = *(_QWORD *)(v3 + 344);
    v19 = v6;
  }
  IPSecAuditEvent(v17, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v10 = v2 + 936;
  if ( *(_QWORD *)(v2 + 936) || (v11 = WfpPoolAllocNonPaged(0x18uLL, 'phtI', (_QWORD *)(v2 + 936))) == 0 )
  {
    TickCount = WfpGetTickCount(v8, v7, v9);
    v13 = TickCount;
    v14 = (TickCount - *(_QWORD *)(*(_QWORD *)v10 + 8LL)) / 0x3E8uLL;
    if ( (unsigned int)v14 > 2 )
    {
      *(_DWORD *)(*(_QWORD *)v10 + 16LL) = 0;
    }
    ++*(_DWORD *)(*(_QWORD *)v10 + 16LL);
    *(_QWORD *)(*(_QWORD *)v10 + 8LL) = TickCount;
    v15 = *(__int64 **)v10;
    if ( *(_DWORD *)(*(_QWORD *)v10 + 16LL) > 0x64u )
    {
      *(_DWORD *)(v2 + 504) |= 0x80000000;
      *v15 = v13;
      *(_DWORD *)(*(_QWORD *)v10 + 16LL) = 0;
    }
    v11 = WfpReportSysErrorAsNtStatus(v14, "IPsecHandleAuthFailureInbound", -1070202874);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
  {
    WfpReportErrorIPSec(v11, "IPsecHandleAuthFailureInbound", 3411LL);
  }
  return v11;
}
