/*
 * XREFs of NtfsUpdateAttributeTable @ 0x1C018A624
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpdateAttributeTable(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  _OWORD *PoolWithTag; // rbx
  _OWORD *v10; // rcx
  const char *v11; // rax
  __int64 v12; // rdx
  int *v14[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a2 + 80;
  NtfsOpenSystemFile(a1, (__int64 *)(a2 + 80), a2, 4, 0LL, 128, 0);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 168LL);
  memset(v14, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    v7 = -1073741774;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1185465);
    goto LABEL_9;
  }
  NtfsDeleteAttributeRecord(a1, v5, 5, v14);
  NtfsCleanupAttributeContext(v8, v14);
  memset(v14, 0, 0x58uLL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v4 + 184LL), 0xFFFFFDDF);
  if ( *(_BYTE *)(a2 + 786) > 3u )
  {
    NtfsCreateAttributeWithValue(a1, v5, 128, 0LL, (void *)L"$STANDARD_INFORMATION", 0xAA0u, 0, 0LL, 1, (__int64 *)v14);
    v7 = 0;
LABEL_9:
    PoolWithTag = 0LL;
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xAA0uLL, 0x6646744Eu);
  v10 = PoolWithTag;
  v11 = L"$STANDARD_INFORMATION";
  v12 = 21LL;
  do
  {
    *v10 = *(_OWORD *)v11;
    v10[1] = *((_OWORD *)v11 + 1);
    v10[2] = *((_OWORD *)v11 + 2);
    v10[3] = *((_OWORD *)v11 + 3);
    v10[4] = *((_OWORD *)v11 + 4);
    v10[5] = *((_OWORD *)v11 + 5);
    v10[6] = *((_OWORD *)v11 + 6);
    v10 += 8;
    *(v10 - 1) = *((_OWORD *)v11 + 7);
    v11 += 128;
    --v12;
  }
  while ( v12 );
  *v10 = *(_OWORD *)v11;
  v10[1] = *((_OWORD *)v11 + 1);
  memmove(PoolWithTag + 140, PoolWithTag + 150, 0x140uLL);
  *((_DWORD *)PoolWithTag + 555) &= ~0x80u;
  *((_QWORD *)PoolWithTag + 139) = 12LL;
  *((_QWORD *)PoolWithTag + 19) = 72LL;
  NtfsCreateAttributeWithValue(a1, v5, 128, 0LL, PoolWithTag, 0xA00u, 0, 0LL, 1, (__int64 *)v14);
  v7 = 0;
LABEL_10:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v6, v14);
  return v7;
}
