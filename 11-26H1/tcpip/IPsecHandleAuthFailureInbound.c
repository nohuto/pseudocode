/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x140282F1C
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 CurrentSecurityInfo; // r9
  int v5; // edx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 TickCount; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rax
  _DWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0;
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1);
  v5 = *(_DWORD *)(v3 + 340);
  v14[0] = *(_DWORD *)(v3 + 336);
  v14[1] = v5;
  if ( v14[0] != 4 )
  {
    v6 = *(_DWORD *)(v3 + 352);
    v15 = *(_QWORD *)(v3 + 344);
    v16 = v6;
  }
  IPSecAuditEvent(v14, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v7 = v2 + 936;
  if ( *(_QWORD *)(v2 + 936) || (v8 = WfpPoolAllocNonPaged(24LL, 0x70687449u, (__int64 *)(v2 + 936))) == 0 )
  {
    TickCount = WfpGetTickCount();
    v10 = TickCount;
    v11 = (TickCount - *(_QWORD *)(*(_QWORD *)v7 + 8LL)) / 0x3E8;
    if ( (unsigned int)v11 > 2 )
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = 0;
    ++*(_DWORD *)(*(_QWORD *)v7 + 16LL);
    *(_QWORD *)(*(_QWORD *)v7 + 8LL) = TickCount;
    v12 = *(unsigned __int64 **)v7;
    if ( *(_DWORD *)(*(_QWORD *)v7 + 16LL) > 0x64u )
    {
      *(_DWORD *)(v2 + 504) |= 0x80000000;
      *v12 = v10;
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = 0;
    }
    v8 = WfpReportSysErrorAsNtStatus(v11, (int)"IPsecHandleAuthFailureInbound", -1070202874);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
    WfpReportErrorIPSec(v8, (int)"IPsecHandleAuthFailureInbound", 3411);
  return v8;
}
