/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper
 * Callers:
 *     IppStartPrefixPolicyModule
 *     IpSetAllPrefixPolicyParameters
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     IppAddPrefixPolicy
 *     IppGetExactPrefixPolicy
 *     IppSwitchToUserConfiguredPrefixPolicies
 *     memmove
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  int v7; // ebx
  char *ExactPrefixPolicy; // rax
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edi
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  IN6_ADDR v17; // [rsp+38h] [rbp-40h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0LL;
  if ( v4 <= 0x80 && (a3 == 3 || a2 && *(_DWORD *)a2 != -1 && *(_DWORD *)(a2 + 4) != -1) )
  {
    CopyPrefix(&v17, (IN6_ADDR *)a1, v4, 0x10u);
    *(IN6_ADDR *)a1 = v17;
    RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
    if ( Src == DefaultPrefixPolicies )
    {
      v7 = IppSwitchToUserConfiguredPrefixPolicies();
      if ( v7 < 0 )
      {
        goto LABEL_17;
      }
    }
    ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
    if ( a3 )
    {
      v10 = a3 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
LABEL_16:
            v7 = 0;
LABEL_17:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)v7;
          }
          if ( ExactPrefixPolicy )
          {
            v12 = dword_140232C70;
            v13 = ((unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) * (unsigned __int128)0x2492492492492493uLL) >> 64;
            --dword_140232C70;
            v14 = (unsigned int)(((((unsigned __int64)(unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) - v13) >> 1)
                                + v13) >> 4);
            memmove((char *)Src + 28 * v14, (char *)Src + 28 * v14 + 28, 28LL * (unsigned int)(v12 - v14 - 1));
            goto LABEL_16;
          }
LABEL_22:
          v7 = -1073741275;
          goto LABEL_17;
        }
        if ( ExactPrefixPolicy )
        {
LABEL_15:
          *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
          goto LABEL_16;
        }
      }
      else if ( ExactPrefixPolicy )
      {
        v7 = -1073741270;
        goto LABEL_17;
      }
      v7 = IppAddPrefixPolicy(v9, (_QWORD *)a2);
      goto LABEL_17;
    }
    if ( !ExactPrefixPolicy )
    {
      goto LABEL_22;
    }
    goto LABEL_15;
  }
  return 3221225485LL;
}
