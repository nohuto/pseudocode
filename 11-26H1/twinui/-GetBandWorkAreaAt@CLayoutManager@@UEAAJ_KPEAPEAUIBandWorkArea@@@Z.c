/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x18008DDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::GetBandWorkAreaAt(RTL_SRWLOCK *this, __int64 a2, struct IBandWorkArea **a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // esi
  struct IBandWorkArea *v8; // rbx

  v3 = this + 5;
  *a3 = 0LL;
  AcquireSRWLockShared(this + 5);
  v7 = -2147024809;
  v8 = (struct IBandWorkArea *)*((_QWORD *)this[6].Ptr + a2);
  if ( v8 )
  {
    (*(void (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v8 + 8LL))(v8);
    v7 = 0;
    *a3 = v8;
  }
  ReleaseSRWLockShared(v3);
  return v7;
}
