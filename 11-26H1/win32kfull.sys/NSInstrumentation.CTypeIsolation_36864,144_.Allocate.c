/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??$UserAllocateIsolatedType@UtagCLS@@@@YAPEAUtagCLS@@_K@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?AcquireShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<36864,144>::Allocate(__int64 *a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  __int64 *i; // rsi
  __int64 v5; // r14
  PVOID v7; // rax
  PVOID v8; // rbx
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  unsigned __int64 *v15; // rbx
  __int64 v16; // rcx

  if ( *((_BYTE *)a1 + 36) )
  {
    v7 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v8 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x90uLL);
    }
    return (__int64)v8;
  }
  else
  {
    v2 = (unsigned __int64 *)a1[2];
    v3 = 0LL;
    NSInstrumentation::CPlatformReaderWriterLock::AcquireShared(v2);
    for ( i = (__int64 *)*a1; i != a1; i = (__int64 *)*i )
    {
      v5 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(i[4]);
      if ( v5 )
      {
        if ( i == (__int64 *)*a1 )
        {
          NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v2);
          return v5;
        }
        NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v2);
        v9 = (unsigned __int64 *)a1[2];
        NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v9);
        v10 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v11 = (__int64 **)i[1], *v11 != i)
          || (*v11 = v10, v10[1] = (__int64)v11, v12 = (_QWORD *)*a1, *(__int64 **)(*a1 + 8) != a1) )
        {
LABEL_15:
          __fastfail(3u);
        }
        *i = (__int64)v12;
        i[1] = (__int64)a1;
        v12[1] = i;
        *a1 = (__int64)i;
        NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v9);
        return v5;
      }
    }
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v2);
    v13 = NSInstrumentation::CSectionEntry<36864,144>::Create();
    v14 = v13;
    if ( v13 )
    {
      v3 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::Allocate(v13[4]);
      if ( v3 )
      {
        v15 = (unsigned __int64 *)a1[2];
        NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v15);
        v16 = *a1;
        if ( *(__int64 **)(*a1 + 8) != a1 )
        {
          goto LABEL_15;
        }
        *v14 = v16;
        v14[1] = a1;
        *(_QWORD *)(v16 + 8) = v14;
        *((_DWORD *)a1 + 8) += 252;
        *a1 = (__int64)v14;
        NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v15);
      }
      else
      {
        NSInstrumentation::CSectionEntry<36864,144>::Destroy(v14);
      }
    }
    return v3;
  }
}
