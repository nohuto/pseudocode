/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?AcquireShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Destroy@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NXZ
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<28672,112>::Allocate(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 *i; // rsi
  __int64 v4; // r14
  unsigned __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rax
  _QWORD *Pool2; // rax
  _QWORD *v11; // rsi
  unsigned __int64 *v12; // rbx
  _QWORD *v13; // rcx
  PVOID v14; // rax
  PVOID v15; // rbx
  PULONG_PTR v16; // [rsp+20h] [rbp-18h] BYREF
  char v17; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v14 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v15 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, 0x70uLL);
    }
    return (__int64)v15;
  }
  v2 = 0LL;
  v16 = (PULONG_PTR)a1[2];
  v17 = 0;
  NSInstrumentation::CPlatformReaderWriterLock::AcquireShared(v16);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
      v11 = Pool2;
      if ( Pool2 )
      {
        Pool2[2] = 0LL;
        Pool2[3] = 0LL;
        Pool2[4] = 0LL;
        if ( NSInstrumentation::CSectionEntry<28672,112>::Initialize((PVOID *)Pool2)
          && (v2 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(v11[4])) != 0 )
        {
          v12 = (unsigned __int64 *)a1[2];
          NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v12);
          v13 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_16;
          }
          *v11 = v13;
          v11[1] = a1;
          v13[1] = v11;
          *((_DWORD *)a1 + 8) += 252;
          *a1 = (__int64)v11;
          NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v12);
        }
        else
        {
          NSInstrumentation::CSectionEntry<36864,144>::Destroy(v11);
        }
      }
      return v2;
    }
    v4 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(i[4]);
    if ( v4 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    goto LABEL_11;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  v5 = (unsigned __int64 *)a1[2];
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v5);
  v6 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v7 = (__int64 **)i[1], *v7 != i)
    || (*v7 = v6, v6[1] = (__int64)v7, v8 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_16:
    __fastfail(3u);
  }
  *i = v8;
  i[1] = (__int64)a1;
  *(_QWORD *)(v8 + 8) = i;
  *a1 = (__int64)i;
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v5);
LABEL_11:
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  return v4;
}
