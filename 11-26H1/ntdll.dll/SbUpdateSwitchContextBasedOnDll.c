/*
 * XREFs of SbUpdateSwitchContextBasedOnDll
 * Callers:
 *     LdrpSendPostSnapNotifications
 *     LdrpUnloadNode
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     SbGetContextDetailsById
 *     SbGetCurrentSwitchContext
 *     SbObtainTraceHandle
 *     SbpDetermineDllContext
 *     SbpTraceContextUpdate
 */

__int64 __fastcall SbUpdateSwitchContextBasedOnDll(__int64 a1, __int64 a2)
{
  char *CurrentSwitchContext; // rax
  unsigned int v4; // edx
  int v5; // r8d
  char *v6; // rsi
  _DWORD *v7; // r9
  _QWORD *v8; // rdi
  _DWORD *v9; // r14
  unsigned int i; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // r8
  unsigned int j; // ecx
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 k; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int64 v27; // [rsp+68h] [rbp+10h] BYREF
  __int64 v28; // [rsp+78h] [rbp+20h] BYREF

  v27 = a2;
  CurrentSwitchContext = SbGetCurrentSwitchContext();
  v27 = 0LL;
  v6 = CurrentSwitchContext;
  v28 = 0LL;
  v7 = 0LL;
  if ( !CurrentSwitchContext || !a1 )
  {
    return v4;
  }
  if ( *((_DWORD *)CurrentSwitchContext + 2) == v4 )
  {
    return 1LL;
  }
  v8 = CurrentSwitchContext + 64;
  v9 = 0LL;
  if ( CurrentSwitchContext != (char *)-64LL )
  {
    for ( i = 0; i < 5; ++i )
    {
      v11 = 32LL * i;
      v12 = *v8 - *(_QWORD *)((char *)&unk_180173204 + v11);
      if ( *v8 == *(_QWORD *)((char *)&unk_180173204 + v11) )
      {
        v12 = v8[1] - *(_QWORD *)((char *)&unk_18017320C + v11);
      }
      if ( !v12 )
      {
        v9 = (_DWORD *)((char *)&SbSupportedOsList + v11);
        break;
      }
    }
  }
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return 1LL;
    }
    v18 = *(_QWORD **)(a1 + 192);
    if ( !v18 )
    {
      return 1LL;
    }
    for ( j = 0; j < 5; ++j )
    {
      v20 = 32LL * j;
      v21 = *v18 - *(_QWORD *)((char *)&unk_180173204 + v20);
      if ( *v18 == *(_QWORD *)((char *)&unk_180173204 + v20) )
      {
        v21 = v18[1] - *(_QWORD *)((char *)&unk_18017320C + v20);
      }
      if ( !v21 )
      {
        v7 = (_DWORD *)((char *)&SbSupportedOsList + v20);
        break;
      }
    }
    for ( k = 0LL; k < 5; ++k )
    {
      if ( SbDynamicContextDllCount[2 * k] == *v7 )
      {
        if ( _InterlockedExchangeAdd(&dword_1801C380C[2 * k], 0xFFFFFFFF) != 1 )
        {
          return 1LL;
        }
        break;
      }
    }
    if ( v9 != v7 )
    {
      return 1LL;
    }
    RtlAcquireSRWLockExclusive(&SbpContextLock);
    v25 = 0;
    v28 = 0LL;
    if ( dword_1801C380C[0]
      || (v25 = 1, dword_1801C3814)
      || (v25 = 2, dword_1801C381C)
      || (v25 = 3, dword_1801C3824)
      || (v25 = 4, dword_1801C382C) )
    {
      SbGetContextDetailsById(v25, &v28);
      v26 = *(_OWORD *)(v28 + 4);
    }
    else
    {
      v26 = *((_OWORD *)v6 + 3);
    }
    *(_OWORD *)v8 = v26;
    ++*(_QWORD *)v6;
    if ( !(unsigned int)SbObtainTraceHandle(&v27) )
    {
      goto LABEL_51;
    }
    v23 = v27;
    if ( !v27 )
    {
      goto LABEL_51;
    }
    v24 = (__int64)v8;
    goto LABEL_42;
  }
  result = SbpDetermineDllContext(*(PACTIVATION_CONTEXT *)(a1 + 48), &v28);
  if ( !(_DWORD)result )
  {
    return result;
  }
  v14 = v28;
  v15 = 0LL;
  v16 = (_QWORD *)(v28 + 4);
  *(_QWORD *)(a1 + 192) = v28 + 4;
  while ( v15 < 5 )
  {
    if ( SbDynamicContextDllCount[2 * v15] == *(_DWORD *)v14 )
    {
      _InterlockedIncrement(&dword_1801C380C[2 * v15]);
      break;
    }
    ++v15;
  }
  v17 = *v16 - 0x4FE8BFB38E0F7A12LL;
  if ( *v16 == 0x4FE8BFB38E0F7A12LL )
  {
    v17 = v16[1] + 0x65A55EAF02B75A47LL;
  }
  if ( v17
    && *(_DWORD *)v14 < *v9
    && (*(unsigned __int16 *)(v14 + 22) | ((unsigned __int64)*(unsigned __int16 *)(v14 + 20) << 16)) >= *((_QWORD *)v6 + 5) )
  {
    RtlAcquireSRWLockExclusive(&SbpContextLock);
    ++*(_QWORD *)v6;
    *(_OWORD *)v8 = *(_OWORD *)v16;
    if ( !(unsigned int)SbObtainTraceHandle(&v27) )
    {
      goto LABEL_51;
    }
    v23 = v27;
    if ( !v27 )
    {
      goto LABEL_51;
    }
    v24 = (__int64)v16;
LABEL_42:
    SbpTraceContextUpdate(v23, v24, 1, *(_WORD *)(a1 + 72), *(_QWORD *)(a1 + 80));
LABEL_51:
    ++*(_QWORD *)v6;
    RtlReleaseSRWLockExclusive(&SbpContextLock);
  }
  return 1LL;
}
