/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x1800C2700
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::GetBandWorkAreaAt(RTL_SRWLOCK *this, __int64 a2, struct IBandWorkArea **a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // esi
  struct IBandWorkArea *v8; // rdi

  *a3 = 0LL;
  v3 = this + 5;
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
