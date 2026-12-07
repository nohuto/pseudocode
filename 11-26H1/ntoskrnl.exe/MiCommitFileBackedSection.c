/*
 * XREFs of MiCommitFileBackedSection
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     memset_0
 *     MiCheckSecuredVad
 *     MiFlushAcquire
 *     MiFlushRelease
 *     MiLockVad
 *     MiMakeProtectionMask
 *     MiReadVadFlags
 *     MiSetProtectionOnSection
 *     MiStartingOffset
 *     MiUnlockVad
 *     MiVadDeleted
 *     MmExtendSection
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiCommitFileBackedSection(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r13
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  struct _KTHREAD *CurrentThread; // r15
  int v10; // ebp
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ecx
  __int64 result; // rax
  void *v16; // rcx
  __int64 v17; // rax
  unsigned int ProtectionMask; // eax
  _BYTE v19[40]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+68h] [rbp-50h]
  int v21; // [rsp+78h] [rbp-40h]
  int v22; // [rsp+7Ch] [rbp-3Ch]
  LARGE_INTEGER v23; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+18h]
  int v25; // [rsp+D8h] [rbp+20h] BYREF

  v24 = a3;
  if ( *(__int64 *)(a2 + 128) >= 0 )
  {
    return 3221225505LL;
  }
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)(a1 + 8);
  v23.QuadPart = v6
               + MiStartingOffset(*(_QWORD *)(a2 + 80), *(_QWORD *)(a2 + 88), 0)
               - ((*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12)
               + 1;
  v7 = **(_QWORD **)(a2 + 80);
  if ( !(unsigned int)MiFlushAcquire(v7, 0LL, 0LL) )
  {
    return 3221225626LL;
  }
  v8 = 0LL;
  if ( (MiReadVadFlags(a2) & 0x80000) == 0 )
  {
    v16 = *(void **)(a2 + 136);
    if ( v16 )
    {
      v8 = *(_QWORD *)(a2 + 136);
      ObfReferenceObjectWithTag(v16, 'mVmM');
    }
  }
  CurrentThread = KeGetCurrentThread();
  MiUnlockVad((__int64)CurrentThread, a2);
  memset_0(v19, 0, 0x40uLL);
  if ( v8 )
  {
    if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
    {
      v17 = v8 | 1;
    }
    else
    {
      v17 = v8 | 2;
    }
    v20 = v17;
  }
  else
  {
    v20 = v7;
  }
  v21 = *(_DWORD *)(v7 + 56);
  v22 = 4;
  v10 = MmExtendSection((__int64)v19, &v23, 0);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag((PVOID)v8, 'mVmM');
  }
  MiLockVad((__int64)CurrentThread, a2);
  MiFlushRelease(v7, 0LL, 0LL);
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  if ( (unsigned int)MiVadDeleted(a2) )
  {
    return 3221225632LL;
  }
  if ( *(__int64 *)(a2 + 128) >= 0 )
  {
    return 0LL;
  }
  v11 = *(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
  if ( v5 >> 12 < v11 )
  {
    return 3221225496LL;
  }
  v12 = *(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32);
  if ( v5 >> 12 > v12 || v6 >> 12 > v12 || v6 >> 12 < v11 )
  {
    return 3221225496LL;
  }
  if ( (MiReadVadFlags(a2) & 2) == 0
    || (ProtectionMask = MiMakeProtectionMask(*(_DWORD *)(a1 + 44)),
        result = MiCheckSecuredVad(a2, v5, *(_QWORD *)(a1 + 24), ProtectionMask, *(_BYTE *)(a1 + 53), v24),
        (int)result >= 0) )
  {
    v13 = MiSetProtectionOnSection(*(_QWORD *)(a1 + 88), a2, v5, v6, *(_DWORD *)(a1 + 44), 0, &v25, &v23);
    v14 = 0;
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    return v14;
  }
  return result;
}
