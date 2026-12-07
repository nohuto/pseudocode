/*
 * XREFs of PpmIdleAllocateVetoReasons
 * Callers:
 *     PopFxRequestCommon
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmIdleInstallNewVetoList
 *     RtlInitUnicodeString
 */

__int64 __fastcall PpmIdleAllocateVetoReasons(_DWORD *a1)
{
  unsigned int v2; // edi
  void *v3; // r13
  unsigned int v4; // esi
  unsigned int v5; // ebx
  _DWORD *v6; // rax
  _DWORD *v7; // r14
  unsigned int v8; // ebp
  __int64 v9; // r12
  WCHAR *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r10
  unsigned int v16; // ebx
  const WCHAR *SourceString; // [rsp+68h] [rbp+10h]
  char *Pool2; // [rsp+70h] [rbp+18h]

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( PpmIdleVetoList
    && (v2 = *((_DWORD *)PpmIdleVetoList + 1)) != 0
    && PpmPlatformStates
    && (v3 = *(void **)(PpmPlatformStates + 112)) != 0LL )
  {
    v4 = v2 + a1[1];
    if ( v4 >= v2 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (*(_DWORD *)PpmPlatformStates * v4) << 6, 'iMPP');
      if ( Pool2 && (v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v4 + 8, 'iMPP'), (v7 = v6) != 0LL) )
      {
        v6[1] = v4;
        v8 = v2;
        *v6 = *(_DWORD *)PpmIdleVetoList;
        while ( v8 < v4 )
        {
          v9 = 2LL * (v8 - v2);
          v10 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * LOWORD(a1[4 * (v8 - v2) + 3]) + 2, 'iMPP');
          SourceString = v10;
          if ( !v10 )
          {
            goto LABEL_8;
          }
          memmove(v10, *(const void **)&a1[4 * (v8 - v2) + 4], 2LL * LOWORD(a1[4 * (v8 - v2) + 3]));
          v11 = 3LL * v8;
          RtlInitUnicodeString((PUNICODE_STRING)&v7[6 * v8++ + 4], SourceString);
          v7[2 * v11 + 2] = a1[2 * v9 + 2];
        }
        v12 = 0LL;
        do
        {
          v13 = PpmIdleVetoList;
          v14 = 3 * v12;
          v12 = (unsigned int)(v12 + 1);
          *(_OWORD *)&v7[2 * v14 + 2] = *(_OWORD *)((char *)PpmIdleVetoList + 8 * v14 + 8);
          *(_QWORD *)&v7[2 * v14 + 6] = v13[v14 + 3];
        }
        while ( (unsigned int)v12 < v2 );
        ExFreePoolWithTag(PpmIdleVetoList, 'iMPP');
        v15 = PpmPlatformStates;
        v16 = 0;
        for ( PpmIdleVetoList = v7; v16 < *(_DWORD *)PpmPlatformStates; ++v16 )
        {
          PpmIdleInstallNewVetoList(448LL * v16 + v15 + 64, v4, &Pool2[64 * (unsigned __int64)(v16 * v4)], 448LL * v16);
          v15 = PpmPlatformStates;
        }
        ExFreePoolWithTag(v3, 'iMPP');
        v5 = 0;
        *a1 = v2 + 1;
      }
      else
      {
LABEL_8:
        v5 = -1073741670;
      }
    }
    else
    {
      v5 = -1073741675;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return v5;
}
