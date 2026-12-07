/*
 * XREFs of IPsecUpdateFwdStateTokenInfo
 * Callers:
 *     IPsecUpdateFwdStateForAllowedPkt
 * Callees:
 *     IPsecDestroyFwdStateTokenInfo
 *     IPsecIsResponderImpersonationSa
 *     memcmp
 *     WfpAcquireSpinLock
 *     WfpAleAcquireTokenInformation
 *     WfpBufferCopy
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecUpdateFwdStateTokenInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rbp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1
    && (unsigned int)IPsecIsResponderImpersonationSa(a1 + 224)
    && (*(_BYTE *)(a2 + 272) != 6 || (*(_DWORD *)(a2 + 288) & 1) != 0) )
  {
    WfpAcquireSpinLock((PKSPIN_LOCK)(a2 + 192), &LockHandle);
    v5 = *(unsigned int *)(a1 + 232);
    v6 = *(_DWORD *)(a2 + 292);
    if ( (_DWORD)v5 != v6 || memcmp(*(const void **)(a1 + 240), *(const void **)(a2 + 296), 24 * v5) )
    {
      IPsecDestroyFwdStateTokenInfo(a2, v6);
      v7 = *(_QWORD *)(a1 + 240);
      if ( v7 )
      {
        v8 = 0LL;
        v2 = WfpBufferCopy((void *)v7, 24LL * *(unsigned int *)(a1 + 232), 'kotI', (void **)(a2 + 296));
        if ( v2 )
        {
LABEL_16:
          IPsecDestroyFwdStateTokenInfo(a2, v8);
        }
        else
        {
          v7 = *(unsigned int *)(a1 + 232);
          *(_DWORD *)(a2 + 292) = v7;
          while ( (unsigned int)v8 < *(_DWORD *)(a2 + 292) )
          {
            v2 = WfpAleAcquireTokenInformation((_DWORD *)(*(_QWORD *)(a2 + 296) + 8 * (v8 + 2 * v8 + 2)), &v11);
            if ( v2 )
            {
              goto LABEL_16;
            }
            v8 = (unsigned int)(v8 + 1);
          }
          if ( (*(_DWORD *)(a2 + 288) & 1) == 0 && *(_BYTE *)(a2 + 272) != 6 )
          {
            _InterlockedOr((volatile signed __int32 *)(a2 + 288), 1u);
          }
        }
      }
    }
    WfpReleaseSmallWriteLock(v7, &LockHandle);
    if ( v2 )
    {
      WfpReportErrorIPSec(v2, "IPsecUpdateFwdStateTokenInfo", 1740LL);
    }
  }
  return v2;
}
