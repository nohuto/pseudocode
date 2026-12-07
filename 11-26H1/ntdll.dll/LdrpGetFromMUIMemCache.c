/*
 * XREFs of LdrpGetFromMUIMemCache
 * Callers:
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 * Callees:
 *     LdrUnloadAlternateResourceModuleEx
 *     RtlImageNtHeaderEx
 *     RtlpAcquireSRWLockSharedContended
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall LdrpGetFromMUIMemCache(unsigned __int64 DllHandle, __int16 a2, _QWORD *a3, int a4)
{
  char v4; // di
  int v7; // r15d
  PIMAGE_NT_HEADERS v8; // r10
  _DWORD *v9; // rsi
  char v10; // r13
  _QWORD *v11; // rdx
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // ecx
  unsigned __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  char *v17; // r8
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+28h] [rbp-40h] BYREF
  _DWORD *v20; // [rsp+30h] [rbp-38h]

  v4 = a4;
  if ( (a4 & 0xC) == 0 )
  {
    return 0LL;
  }
  if ( (a4 & 0xFFFFFFF3) != 0 )
  {
    return 0LL;
  }
  v7 = a4 & 4;
  if ( (a4 & 4) != 0 && !a2 )
  {
    return 0LL;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)(DllHandle & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  v8 = OutHeaders;
  if ( !OutHeaders )
  {
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v11 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v11 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( v11 )
  {
    *v11 = &MuiCacheSWRLock;
  }
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)&MuiCacheSWRLock, 17LL, 0LL);
  if ( v14 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&MuiCacheSWRLock, v11, v14);
    v8 = OutHeaders;
  }
  v15 = AlternateResourceModuleCount - 1;
  while ( v15 >= 0 )
  {
    v16 = (__int64)v15 << 6;
    v17 = (char *)AlternateResourceModules + v16;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v16 + 8) != DllHandle )
    {
      goto LABEL_20;
    }
    if ( *((_DWORD *)v17 + 6) != v8->OptionalHeader.CheckSum )
    {
      goto LABEL_32;
    }
    if ( (v4 & 8) != 0 )
    {
      if ( *((_QWORD *)v17 + 2) )
      {
        _mm_lfence();
        v9 = *(_DWORD **)((char *)AlternateResourceModules + v16 + 16);
        v20 = v9;
        if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && *v9 != -20054323 )
        {
          v9 = 0LL;
          v20 = 0LL;
LABEL_32:
          v10 = 1;
          break;
        }
        break;
      }
LABEL_20:
      --v15;
    }
    else
    {
      if ( !v7 )
      {
        goto LABEL_20;
      }
      if ( a2 && *(_WORD *)v17 == a2 )
      {
        v9 = (_DWORD *)*((_QWORD *)v17 + 4);
        v20 = v9;
        if ( a3 )
        {
          *a3 = *((_QWORD *)v17 + 6);
        }
        break;
      }
      --v15;
    }
  }
  RtlReleaseSRWLockShared(&MuiCacheSWRLock);
  if ( v10 )
  {
    LdrUnloadAlternateResourceModuleEx((PVOID)DllHandle, 0);
  }
  return v9;
}
