/*
 * XREFs of ?LookUp@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_KPEA_K@Z
 * Callers:
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LowerBound@?$CSortedVector@_K_K@NSInstrumentation@@QEBA_KAEB_K@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LookUp(
        NSInstrumentation::CPrioritizedWriterLock *this,
        unsigned __int64 *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rbp
  char v7; // bl
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rcx

  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
  v6 = *((_QWORD *)this + 5);
  v7 = 0;
  if ( v6 )
  {
    v8 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LowerBound((__int64)this, a2);
    if ( v8 < v6 )
    {
      v9 = (_QWORD *)(*((_QWORD *)this + 6) + 16 * v8);
      if ( *v9 == *a2 )
      {
        if ( v9 )
        {
          v7 = 1;
          *a3 = v9[1];
        }
      }
    }
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v7;
}
