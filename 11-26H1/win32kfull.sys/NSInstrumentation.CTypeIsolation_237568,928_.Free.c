/*
 * XREFs of ?Free@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?AcquireShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?CheckAllocationStatus@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@QEAA?AW4AllocationStatus@2@PEBX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     memset_0
 */

void __fastcall NSInstrumentation::CTypeIsolation<237568,928>::Free(__int64 *a1, void *a2)
{
  unsigned __int64 *v4; // rbp
  __int64 *i; // rdi
  _QWORD *v6; // r14
  int v7; // eax
  int v8; // eax
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx

  if ( !a2 )
  {
    return;
  }
  if ( *((_BYTE *)a1 + 36) )
  {
    memset_0(a2, 0, 0x3A0uLL);
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3], a2);
    return;
  }
  v4 = (unsigned __int64 *)a1[2];
  NSInstrumentation::CPlatformReaderWriterLock::AcquireShared(v4);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v4);
      KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)a2, 0LL, 0LL);
    }
    v6 = (_QWORD *)i[4];
    v7 = NSInstrumentation::CSectionBitmapAllocator<237568,928>::CheckAllocationStatus(v6, (unsigned __int64)a2);
    if ( !v7 )
    {
      continue;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      break;
    }
    v13 = v8 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        continue;
      }
      v14 = 2;
    }
    else
    {
      v14 = 1;
    }
    NSInstrumentation::PlatformAbort(v14, (ULONG_PTR)a2);
  }
  NSInstrumentation::CSectionBitmapAllocator<237568,928>::Free((__int64)v6, a2);
  if ( i == (__int64 *)*a1 )
  {
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v4);
  }
  else
  {
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v4);
    v9 = (unsigned __int64 *)a1[2];
    NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v9);
    v10 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i
      || (v11 = (__int64 **)i[1], *v11 != i)
      || (*v11 = v10, v10[1] = (__int64)v11, v12 = *a1, *(__int64 **)(*a1 + 8) != a1) )
    {
      __fastfail(3u);
    }
    *i = v12;
    i[1] = (__int64)a1;
    *(_QWORD *)(v12 + 8) = i;
    *a1 = (__int64)i;
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v9);
  }
}
