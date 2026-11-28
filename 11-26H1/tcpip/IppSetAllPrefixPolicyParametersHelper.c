/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x140198DD0 (IpSetAllPrefixPolicyParameters.c)
 *     IppStartPrefixPolicyModule @ 0x140199190 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     CopyPrefix @ 0x1400C9B20 (CopyPrefix.c)
 *     IppAddPrefixPolicy @ 0x140198E10 (IppAddPrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x140198F18 (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1401992F8 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char *ExactPrefixPolicy; // rax
  __int64 v12; // rcx
  int v13; // edi
  int v14; // edi
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+38h] [rbp-40h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0LL;
  if ( v4 <= 0x80 && (a3 == 3 || a2 && *(_DWORD *)a2 != -1 && *(_DWORD *)(a2 + 4) != -1) )
  {
    CopyPrefix((__int64)&v20, a1, v4, 0x10u);
    *(_OWORD *)a1 = v20;
    RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
    if ( Src == DefaultPrefixPolicies )
    {
      v10 = IppSwitchToUserConfiguredPrefixPolicies(v8, v7, v9);
      if ( v10 < 0 )
        goto LABEL_17;
    }
    ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
    if ( a3 )
    {
      v13 = a3 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
LABEL_16:
            v10 = 0;
LABEL_17:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)v10;
          }
          if ( ExactPrefixPolicy )
          {
            v15 = dword_140232C70;
            v16 = ((unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) * (unsigned __int128)0x2492492492492493uLL) >> 64;
            --dword_140232C70;
            v17 = (unsigned int)(((((unsigned __int64)(unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) - v16) >> 1)
                                + v16) >> 4);
            memmove((char *)Src + 28 * v17, (char *)Src + 28 * v17 + 28, 28LL * (unsigned int)(v15 - v17 - 1));
            goto LABEL_16;
          }
LABEL_22:
          v10 = -1073741275;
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
        v10 = -1073741270;
        goto LABEL_17;
      }
      v10 = IppAddPrefixPolicy(v12, (_QWORD *)a2);
      goto LABEL_17;
    }
    if ( !ExactPrefixPolicy )
      goto LABEL_22;
    goto LABEL_15;
  }
  return 3221225485LL;
}
