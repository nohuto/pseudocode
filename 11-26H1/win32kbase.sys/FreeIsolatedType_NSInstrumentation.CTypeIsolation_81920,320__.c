/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(void *a1)
{
  __int64 *v2; // r14
  unsigned __int64 *v3; // r15
  __int64 *i; // rsi
  __int64 v5; // r12
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  int v9; // ecx
  unsigned __int64 *v10; // rdi
  ULONG v11; // ebx
  unsigned __int64 *v12; // rbx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rax
  struct W32_PUSH_LOCK *v16; // [rsp+30h] [rbp-28h] BYREF
  char v17; // [rsp+38h] [rbp-20h]

  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4384LL) + 32LL);
  if ( !v2 || !a1 )
  {
    return;
  }
  if ( *((_BYTE *)v2 + 36) )
  {
    memset(a1, 0, 0x140uLL);
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v2[3], a1);
    return;
  }
  v16 = (struct W32_PUSH_LOCK *)v2[2];
  v3 = (unsigned __int64 *)v16;
  v17 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v16, 0);
  for ( i = (__int64 *)*v2; ; i = (__int64 *)*i )
  {
    if ( i == v2 )
    {
      W32ReleasePushLockShared(v16);
      KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)a1, 0LL, 0LL);
    }
    v5 = i[4];
    v6 = *(_QWORD *)(v5 + 8);
    v7 = v6 ^ *(_QWORD *)(v5 + 16);
    if ( (unsigned __int64)a1 >= v7 && (unsigned __int64)a1 < v7 + 81920 )
    {
      break;
    }
LABEL_12:
    ;
  }
  v8 = ((unsigned __int16)a1 & 0xFFFu) / 0x140uLL;
  if ( ((unsigned __int16)a1 & 0xFFF) != 320 * v8 )
  {
    v9 = 2;
    goto LABEL_11;
  }
  if ( !RtlTestBit(
          (PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)),
          v8 + 12 * (((unsigned int)a1 - ((unsigned int)*(_QWORD *)(v5 + 16) ^ (unsigned int)v6)) >> 12)) )
  {
    v9 = 1;
LABEL_11:
    NSInstrumentation::PlatformAbort(v9, (ULONG_PTR)a1, 0LL);
    goto LABEL_12;
  }
  v10 = *(unsigned __int64 **)v5;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v10, 0);
  v11 = ((unsigned __int16)a1 & 0xFFFu) / 0x140
      + 12 * (((unsigned int)a1 - (*(_DWORD *)(v5 + 8) ^ (unsigned int)*(_QWORD *)(v5 + 16))) >> 12);
  RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)), v11);
  memset(a1, 0, 0x140uLL);
  *(_DWORD *)(v5 + 32) = v11;
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  if ( i == (__int64 *)*v2 )
  {
    goto LABEL_15;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  v12 = (unsigned __int64 *)v2[2];
  W32AcquirePushLockExclusiveEx(v12);
  v13 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v14 = (__int64 **)i[1], *v14 != i)
    || (*v14 = v13, v13[1] = (__int64)v14, v15 = *v2, *(__int64 **)(*v2 + 8) != v2) )
  {
    __fastfail(3u);
  }
  *i = v15;
  i[1] = (__int64)v2;
  *(_QWORD *)(v15 + 8) = i;
  *v2 = (__int64)i;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v12);
  if ( !v17 )
  {
    v3 = (unsigned __int64 *)v16;
LABEL_15:
    ExReleasePushLockSharedEx(v3, 0);
    KeLeaveCriticalRegion();
  }
}
