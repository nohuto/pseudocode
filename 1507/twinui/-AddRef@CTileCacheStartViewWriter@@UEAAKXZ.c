/*
 * XREFs of ?AddRef@CTileCacheStartViewWriter@@UEAAKXZ @ 0x180318EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::AddRef(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbp
  volatile int *v3; // rdx
  PVOID Ptr; // rsi
  unsigned int v5; // esi

  v1 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  Ptr = this[1].Ptr;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(this[1].Ptr);
  v5 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)&this[3].Ptr + 4), v3);
  if ( v5 == 2 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)this[1].Ptr + 2) + 24LL))((__int64)this[1].Ptr + 16);
  ReleaseSRWLockExclusive(v1);
  return v5;
}
