/*
 * XREFs of PpmRegisterProfiles
 * Callers:
 *     PdcPoPpmRegisterProfiles
 * Callees:
 *     ExAllocatePool2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventTraceProfiles
 *     PpmReleaseLock
 *     PpmResetProfileSettings
 *     RtlStringCbLengthW
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 */

__int64 __fastcall PpmRegisterProfiles(unsigned __int8 a1, __int64 a2)
{
  NTSTATUS v4; // ebp
  ULONGLONG v5; // rbx
  SIZE_T v6; // rdx
  unsigned __int8 v7; // di
  ULONGLONG v8; // r14
  char *Pool2; // rax
  __int64 v10; // r14
  unsigned __int8 v11; // r12
  char *i; // r13
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r11
  unsigned __int8 v17; // r10
  char v18; // r10
  size_t pcbLength; // [rsp+70h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+78h] [rbp+20h] BYREF

  pcbLength = 0LL;
  pullResult = 0LL;
  if ( a1 <= 0x1Fu )
  {
    v4 = RtlULongLongMult(a1, 0x5E0uLL, &pullResult);
    if ( v4 >= 0 )
    {
      v5 = (pullResult + 1) & 0xFFFFFFFFFFFFFFFEuLL;
      v6 = v5;
      v7 = 0;
      v8 = v5;
      while ( v7 < a1 )
      {
        v4 = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(a2 + 32LL * v7 + 8), 0x7FFFFFFFuLL, &pcbLength);
        if ( v4 < 0 )
        {
          return (unsigned int)v4;
        }
        v6 = v8 + pcbLength + 2;
        ++v7;
        v8 = v6;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'fMPP');
      v10 = (__int64)Pool2;
      if ( Pool2 )
      {
        v11 = 0;
        for ( i = &Pool2[v5]; v11 < a1; i += 2 * v16 + 2 )
        {
          v13 = 1504LL * v11;
          v14 = v11++;
          v15 = v10 + v13;
          v14 *= 32LL;
          *(_OWORD *)(v15 + 12) = *(_OWORD *)*(_QWORD *)(a2 + v14);
          *(_BYTE *)(v15 + 32) = *(_BYTE *)(a2 + v14 + 16);
          *(_QWORD *)v15 = i;
          *(_QWORD *)(v15 + 1488) = -1LL;
          *(_BYTE *)(v15 + 8) = v11;
          RtlStringCchLengthW(*(STRSAFE_PCNZWCH *)(a2 + v14 + 8), 0x7FFFFFFFuLL, &pcbLength);
          RtlStringCchCopyW(*(NTSTRSAFE_PWSTR *)v15, pcbLength + 1, *(NTSTRSAFE_PCWSTR *)(a2 + v14 + 8));
          *(_QWORD *)(a2 + v14 + 24) = v15;
        }
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
        v17 = 0;
        PpmProfiles = v10;
        for ( PpmProfileCount = a1; v17 < a1; v17 = v18 + 1 )
        {
          PpmResetProfileSettings(v10 + 1504LL * v17);
        }
        PpmEventTraceProfiles(0);
        PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
        PpmReleaseLock(&PpmPerfPolicyLock);
        PpmProfileStatus |= 1u;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
