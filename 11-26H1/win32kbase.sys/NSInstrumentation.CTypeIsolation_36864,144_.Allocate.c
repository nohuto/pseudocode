/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??$_lambda_invoker_cdecl_@W4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@_lambda_1_@?1??Initialize@?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@QEAA_NXZ@SAPEAXW4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@Z
 *     ??$UserAllocateIsolatedType@UtagBWND@@@@YAPEAUtagBWND@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagTIMER@@@@YAPEAUtagTIMER@@_K@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<36864,144>::Allocate(__int64 *a1)
{
  PVOID v2; // rax
  PVOID v3; // rbx
  unsigned __int64 *v5; // rbx
  __int64 v6; // rbp
  __int64 *i; // rsi
  __int64 v8; // r14
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  unsigned __int64 *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 *v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v2 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v3 = v2;
    if ( v2 )
    {
      memset(v2, 0, 0x90uLL);
    }
    return (__int64)v3;
  }
  else
  {
    v5 = (unsigned __int64 *)a1[2];
    v6 = 0LL;
    v17 = v5;
    v18 = 0;
    RIMLockShared(v5);
    for ( i = (__int64 *)*a1; i != a1; i = (__int64 *)*i )
    {
      v8 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(i[4]);
      if ( v8 )
      {
        if ( i == (__int64 *)*a1 )
        {
          W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v5);
          return v8;
        }
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v5);
        v9 = (unsigned __int64 *)a1[2];
        W32AcquirePushLockExclusiveEx(v9);
        v10 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v11 = (__int64 **)i[1], *v11 != i)
          || (*v11 = v10, v10[1] = (__int64)v11, v12 = (_QWORD *)*a1, *(__int64 **)(*a1 + 8) != a1) )
        {
LABEL_14:
          __fastfail(3u);
        }
        *i = (__int64)v12;
        i[1] = (__int64)a1;
        v12[1] = i;
        *a1 = (__int64)i;
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v9);
        return v8;
      }
    }
    NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v17);
    v13 = NSInstrumentation::CSectionEntry<36864,144>::Create();
    v14 = v13;
    if ( v13 )
    {
      v6 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(v13[4]);
      if ( v6 )
      {
        v15 = (unsigned __int64 *)a1[2];
        W32AcquirePushLockExclusiveEx(v15);
        v16 = *a1;
        if ( *(__int64 **)(*a1 + 8) != a1 )
        {
          goto LABEL_14;
        }
        *v14 = v16;
        v14[1] = a1;
        *(_QWORD *)(v16 + 8) = v14;
        *((_DWORD *)a1 + 8) += 252;
        *a1 = (__int64)v14;
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v15);
      }
      else
      {
        NSInstrumentation::CSectionEntry<49152,192>::Destroy(v14);
      }
    }
    return v6;
  }
}
