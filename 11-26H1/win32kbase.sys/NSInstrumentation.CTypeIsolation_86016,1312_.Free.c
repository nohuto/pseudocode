/*
 * XREFs of ?Free@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 * Callees:
 *     ?Free@?$CSectionBitmapAllocator@$0BFAAA@$0FCA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CTypeIsolation<86016,1312>::Free(__int64 *a1, ULONG_PTR a2)
{
  __int64 *i; // rdi
  _QWORD *v5; // rbp
  __int64 v6; // r10
  ULONG_PTR v7; // rax
  unsigned __int64 v8; // r8
  int v9; // ecx
  unsigned int v10; // edx
  unsigned __int64 *v11; // rbx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rax
  PULONG_PTR v15; // [rsp+20h] [rbp-18h] BYREF
  char v16; // [rsp+28h] [rbp-10h]

  if ( !a2 )
  {
    return;
  }
  if ( *((_BYTE *)a1 + 36) )
  {
    memset((void *)a2, 0, 0x520uLL);
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3], (PVOID)a2);
    return;
  }
  v15 = (PULONG_PTR)a1[2];
  v16 = 0;
  RIMLockShared(v15);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v15);
      NSInstrumentation::PlatformAbort(3, a2, 0LL);
      return;
    }
    v5 = (_QWORD *)i[4];
    v6 = v5[1];
    v7 = v6 ^ v5[2];
    if ( a2 >= v7 && a2 < v7 + 86016 )
    {
      break;
    }
LABEL_11:
    ;
  }
  v8 = (a2 & 0xFFF) / 0x520;
  if ( (a2 & 0xFFF) != 1312 * v8 )
  {
    v9 = 2;
LABEL_10:
    NSInstrumentation::PlatformAbort(v9, a2, 0LL);
    goto LABEL_11;
  }
  v10 = ((unsigned int)a2 - ((unsigned int)v6 ^ (unsigned int)v5[2])) >> 12;
  if ( !RtlTestBit((PRTL_BITMAP)(v5[3] ^ v5[2]), v8 + 2 * v10 + v10) )
  {
    v9 = 1;
    goto LABEL_10;
  }
  NSInstrumentation::CSectionBitmapAllocator<86016,1312>::Free((__int64)v5, (void *)a2);
  if ( i != (__int64 *)*a1 )
  {
    NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v15);
    v11 = (unsigned __int64 *)a1[2];
    W32AcquirePushLockExclusiveEx(v11);
    v12 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i
      || (v13 = (__int64 **)i[1], *v13 != i)
      || (*v13 = v12, v12[1] = (__int64)v13, v14 = *a1, *(__int64 **)(*a1 + 8) != a1) )
    {
      __fastfail(3u);
    }
    *i = v14;
    i[1] = (__int64)a1;
    *(_QWORD *)(v14 + 8) = i;
    *a1 = (__int64)i;
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v11);
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v15);
}
