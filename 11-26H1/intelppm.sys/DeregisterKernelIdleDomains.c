/*
 * XREFs of DeregisterKernelIdleDomains
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     __security_check_cookie
 *     DeregisterIdleDomain
 *     GetDevExtFromIndex
 *     memset
 *     UpdateKernelIdleDomains
 */

__int64 __fastcall DeregisterKernelIdleDomains(__int64 a1)
{
  unsigned int *v2; // rsi
  unsigned int v3; // eax
  unsigned int v4; // ecx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // edx
  __int64 v9; // rax
  __int64 DevExtFromIndex; // rax
  int updated; // eax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  _BYTE v16[272]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[272]; // [rsp+150h] [rbp+50h] BYREF

  memset(v17, 0, 0x108uLL);
  v15 = 0LL;
  v13 = 0;
  v14 = 0LL;
  memset(v16, 0, 0x108uLL);
  KeInitializeAffinityEx2((__int64)v16, 32LL);
  v2 = *(unsigned int **)(a1 + 728);
  if ( v2 )
  {
    v3 = 0;
    v13 = 0;
    if ( *v2 )
    {
      v4 = 0;
      do
      {
        v5 = 8LL * v4;
        v6 = *(_QWORD *)&v2[v5 + 4];
        if ( v6 )
        {
          KeInitializeAffinityEx2((__int64)v17, 32LL);
          KeCopyAffinityEx2((__int64)v17, v6 + 48);
          if ( DeregisterIdleDomain(a1, (unsigned int *)((char *)v2 + ((v5 * 4) | 8))) )
          {
            KeOrAffinityEx2((__int64)v17, (__int64)v16, (__int64)v16);
          }
          v3 = v13;
        }
        v2 = *(unsigned int **)(a1 + 728);
        v13 = ++v3;
        v4 = v3;
      }
      while ( v3 < *v2 );
    }
    v7 = 0;
    KeInitializeEnumerationContext((__int64)&v14, (__int64)v16);
    while ( !(unsigned int)KeEnumerateNextProcessor((__int64)&v13, (__int64)&v14) )
    {
      DevExtFromIndex = GetDevExtFromIndex(v13);
      updated = UpdateKernelIdleDomains(DevExtFromIndex);
      if ( updated < 0 )
      {
        v7 = updated;
      }
    }
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL);
    v13 = 0;
    if ( v8 )
    {
      v9 = 0LL;
      do
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 712) + 88 * v9 + 128) = 0LL;
        v9 = v13 + 1;
        v13 = v9;
      }
      while ( (unsigned int)v9 < v8 );
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 728), (ULONG)1919119952);
    *(_QWORD *)(a1 + 728) = 0LL;
  }
  else
  {
    return 0;
  }
  return v7;
}
