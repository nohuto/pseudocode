/*
 * XREFs of ?DeInitialize@SfmTokenArray@@QEAAXXZ
 * Callers:
 *     GreSfmDwmShutdown
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall SfmTokenArray::DeInitialize(SfmTokenArray *this)
{
  char *v2; // rcx

  v2 = *(char **)this;
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    *(_QWORD *)this = 0LL;
  }
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_DWORD *)this + 2) = 0;
}
