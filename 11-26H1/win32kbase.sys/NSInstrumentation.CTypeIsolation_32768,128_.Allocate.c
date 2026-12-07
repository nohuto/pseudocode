/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<32768,128>::Allocate(__int64 *a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  __int64 *i; // rsi
  __int64 v5; // r14
  unsigned __int64 *v7; // rbx
  __int64 *v8; // rcx
  __int64 **v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  unsigned __int64 *v13; // rbx
  __int64 v14; // rcx
  PVOID v15; // rax
  PVOID v16; // rbx
  unsigned __int64 *v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v15 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v16 = v15;
    if ( v15 )
    {
      memset(v15, 0, 0x80uLL);
    }
    return (__int64)v16;
  }
  else
  {
    v2 = (unsigned __int64 *)a1[2];
    v3 = 0LL;
    v17 = v2;
    v18 = 0;
    RIMLockShared(v2);
    for ( i = (__int64 *)*a1; i != a1; i = (__int64 *)*i )
    {
      v5 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(i[4]);
      if ( v5 )
      {
        if ( i == (__int64 *)*a1 )
        {
          W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
          return v5;
        }
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
        v7 = (unsigned __int64 *)a1[2];
        W32AcquirePushLockExclusiveEx(v7);
        v8 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v9 = (__int64 **)i[1], *v9 != i)
          || (*v9 = v8, v8[1] = (__int64)v9, v10 = (_QWORD *)*a1, *(__int64 **)(*a1 + 8) != a1) )
        {
LABEL_12:
          __fastfail(3u);
        }
        *i = (__int64)v10;
        i[1] = (__int64)a1;
        v10[1] = i;
        *a1 = (__int64)i;
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v7);
        return v5;
      }
    }
    NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v17);
    v11 = NSInstrumentation::CSectionEntry<32768,128>::Create();
    v12 = v11;
    if ( v11 )
    {
      v3 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v11[4]);
      if ( v3 )
      {
        v13 = (unsigned __int64 *)a1[2];
        W32AcquirePushLockExclusiveEx(v13);
        v14 = *a1;
        if ( *(__int64 **)(*a1 + 8) != a1 )
        {
          goto LABEL_12;
        }
        *v12 = v14;
        v12[1] = a1;
        *(_QWORD *)(v14 + 8) = v12;
        *((_DWORD *)a1 + 8) += 256;
        *a1 = (__int64)v12;
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v13);
      }
      else
      {
        NSInstrumentation::CSectionEntry<32768,128>::Destroy(v12);
      }
    }
    return v3;
  }
}
