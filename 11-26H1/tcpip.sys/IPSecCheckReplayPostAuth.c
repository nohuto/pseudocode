/*
 * XREFs of IPSecCheckReplayPostAuth
 * Callers:
 *     IPSecSignalPacketCompleteInbound
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetIPProtoFromTransformType
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecSetReplayWindowSa
 *     IPSecSignalReplayCheckFailure
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCheckReplayPostAuth(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ebp
  unsigned int v4; // esi
  int *CurrentSecurityInfo; // rax
  __int64 v6; // rcx
  int IPProtoFromTransformType; // r14d
  __int64 **v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rbx
  __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+40h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = 0;
  v3 = 3;
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 496), &LockHandle);
  if ( !*(_DWORD *)(v1 + 168) )
  {
    v10 = 0LL;
    goto LABEL_10;
  }
  v4 = *(_DWORD *)(a1 + 288);
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(v1, *(_DWORD *)(v1 + 184) - 1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( v4 )
  {
    v8 = *(__int64 ***)(v1 + 512);
    v6 = 0LL;
    v9 = *v8;
    while ( (unsigned int)v6 < *((_DWORD *)v8 + 2) )
    {
      if ( v4 < *((_DWORD *)v9 + 2) )
      {
        if ( (_DWORD)v6 )
        {
          break;
        }
        v3 = 2;
        goto LABEL_14;
      }
      if ( v4 <= *((_DWORD *)v9 + 3) )
      {
        v3 = 1;
        goto LABEL_14;
      }
      v9 = (__int64 *)*v9;
      v6 = (unsigned int)(v6 + 1);
    }
LABEL_9:
    v10 = IPSecSetReplayWindowSa(v4, v1);
    if ( !v10 )
    {
      goto LABEL_10;
    }
    goto LABEL_20;
  }
  v3 = 0;
LABEL_14:
  v12 = WfpReportSysErrorAsNtStatus(v6, "IPSecCheckReplayWindowSa", -1070202876);
  v10 = v12;
  if ( !v12 )
  {
    goto LABEL_9;
  }
  if ( IPProtoFromTransformType == 50 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 2);
  }
  else if ( IPProtoFromTransformType == 51 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232870 + 2);
  }
  _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232890);
  WfpReportErrorIPSec(v12, "IPSecCheckReplayWindowSa", 3024LL);
LABEL_20:
  WfpReportErrorIPSec(v10, "IPSecCheckAndSetReplayWindowSa", 3144LL);
LABEL_10:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 )
  {
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(a1 + 336), &v13);
    IPSecSignalReplayCheckFailure(v3, &v13, *(_DWORD *)(v1 + 216));
    WfpReportErrorIPSec(v10, "IPSecCheckReplayPostAuth", 3456LL);
  }
  return v10;
}
