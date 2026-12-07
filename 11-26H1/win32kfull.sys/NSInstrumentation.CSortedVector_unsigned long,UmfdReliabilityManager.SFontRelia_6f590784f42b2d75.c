/*
 * XREFs of ?LookUp@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKPEAUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 * Callers:
 *     ?SetFontAsUnreliable@UmfdReliabilityManager@@YAXUUMFD_RELIABILITY_KEY@@@Z
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LowerBound@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEBA_KAEBK@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::LookUp(
        NSInstrumentation::CPrioritizedWriterLock *this,
        unsigned int *a2,
        _BYTE *a3)
{
  unsigned __int64 v6; // rbp
  char v7; // bl
  unsigned __int64 v9; // rax
  __int64 v10; // rcx

  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
  v6 = *((_QWORD *)this + 5);
  v7 = 0;
  if ( v6 )
  {
    v9 = NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::LowerBound(
           (__int64)this,
           a2);
    if ( v9 < v6 )
    {
      v10 = *((_QWORD *)this + 6) + 8 * v9;
      if ( *(_DWORD *)v10 == *a2 )
      {
        if ( v10 )
        {
          v7 = 1;
          *a3 = *(_BYTE *)(v10 + 4);
        }
      }
    }
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v7;
}
