/*
 * XREFs of ?AddRef@CTileCacheStartViewReader@@UEAAKXZ @ 0x180318E20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CTileCacheStartViewReader::AddRef(RTL_SRWLOCK *this)
{
  volatile int *v2; // rdx
  PVOID Ptr; // rsi
  unsigned int v4; // ebx

  AcquireSRWLockExclusive(this + 2);
  Ptr = this[1].Ptr;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(this[1].Ptr);
  v4 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)&this[3].Ptr + 4), v2);
  if ( v4 == 2 )
    AcquireSRWLockShared((PSRWLOCK)this[1].Ptr + 15);
  ReleaseSRWLockExclusive(this + 2);
  return v4;
}
