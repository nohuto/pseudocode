/*
 * XREFs of IPsecUpdateFwdStateTokenInfo @ 0x1C0205358
 * Callers:
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0205240 (IPsecUpdateFwdStateForAllowedPkt.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpBufferCopy @ 0x1C01548D4 (WfpBufferCopy.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C01FFDC8 (IPsecIsResponderImpersonationSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0204430 (IPsecDestroyFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateTokenInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v6; // rax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  if ( !a1
    || !(unsigned int)IPsecIsResponderImpersonationSa(a1 + 224)
    || *(_BYTE *)(a2 + 272) == 6 && (*(_DWORD *)(a2 + 288) & 1) == 0 )
  {
    return v2;
  }
  WfpAcquireSpinLock((KSPIN_LOCK *)(a2 + 192), v10);
  v6 = *(unsigned int *)(a1 + 232);
  v7 = *(_DWORD *)(a2 + 292);
  if ( (_DWORD)v6 != v7 || memcmp(*(const void **)(a1 + 240), *(const void **)(a2 + 296), 24 * v6) )
  {
    IPsecDestroyFwdStateTokenInfo(a2, v7);
    v8 = *(_QWORD *)(a1 + 240);
    if ( v8 )
    {
      v2 = WfpBufferCopy((void *)v8, 24LL * *(unsigned int *)(a1 + 232), 0x6B6F7449u, (void **)(a2 + 296));
      if ( !v2 )
      {
        v8 = *(unsigned int *)(a1 + 232);
        *(_DWORD *)(a2 + 292) = v8;
        if ( !(_DWORD)v8 )
        {
LABEL_12:
          if ( (*(_DWORD *)(a2 + 288) & 1) == 0 && *(_BYTE *)(a2 + 272) != 6 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 288), 1u);
          goto LABEL_16;
        }
        while ( 1 )
        {
          v2 = WfpAleAcquireTokenInformation((unsigned __int8 *)(*(_QWORD *)(a2 + 296) + 8 * (v3 + 2 * v3 + 2)), &v11);
          if ( v2 )
            break;
          v3 = (unsigned int)(v3 + 1);
          if ( (unsigned int)v3 >= *(_DWORD *)(a2 + 292) )
            goto LABEL_12;
        }
      }
      IPsecDestroyFwdStateTokenInfo(a2, v3);
    }
  }
LABEL_16:
  WfpReleaseSmallWriteLock(v8, v10);
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPsecUpdateFwdStateTokenInfo");
  return v2;
}
