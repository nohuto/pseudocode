/*
 * XREFs of ?Insert@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIAEBQEAUFONTFILEVIEW@@@Z
 * Callers:
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LowerBound@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEBA_KAEBI@Z
 *     ?ReAllocate@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@AEAA_N_K@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Wait@CPlatformSingleWaiterSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Insert(
        NSInstrumentation::CPlatformReaderWriterLock *this,
        unsigned int *a2,
        _QWORD *a3)
{
  char v6; // di
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rcx

  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive((PULONG_PTR)this);
  v6 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
  _InterlockedAdd((volatile signed __int32 *)this + 7, 1u);
  if ( *((_DWORD *)this + 6) )
  {
    NSInstrumentation::CPlatformSingleWaiterSignal::Wait((NSInstrumentation::CPlatformReaderWriterLock *)((char *)this + 8));
  }
  v7 = NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LowerBound((__int64)this, a2);
  v8 = *((_QWORD *)this + 5);
  v9 = 16 * v7;
  v10 = v7;
  if ( v7 < v8 && (v14 = *((_QWORD *)this + 6), *(_DWORD *)(v14 + 16 * v7) == *a2) )
  {
    *(_QWORD *)(v14 + v9 + 8) = *a3;
  }
  else
  {
    v11 = *((_QWORD *)this + 4);
    if ( v8 != v11 || NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::ReAllocate((__int64)this, 2 * v11) )
    {
      memmove(
        (void *)(v9 + *((_QWORD *)this + 6) + 16),
        (const void *)(v9 + *((_QWORD *)this + 6)),
        16 * (*((_QWORD *)this + 5) - v10));
      v12 = *((_QWORD *)this + 6);
      *(_DWORD *)(v12 + v9) = *a2;
      *(_QWORD *)(v12 + v9 + 8) = *a3;
      ++*((_QWORD *)this + 5);
    }
    else
    {
      v6 = 0;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 7);
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive(this);
  return v6;
}
