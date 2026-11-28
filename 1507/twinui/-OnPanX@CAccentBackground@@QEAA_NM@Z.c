/*
 * XREFs of ?OnPanX@CAccentBackground@@QEAA_NM@Z @ 0x180299078
 * Callers:
 *     ?OnContentUpdated@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDirectManipulationContent@@@Z @ 0x180298B90 (-OnContentUpdated@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CAccentBackground::OnPanX(RTL_SRWLOCK *this, float a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v4; // di
  PVOID Ptr; // r14

  v2 = this + 47;
  v4 = 0;
  AcquireSRWLockExclusive(this + 47);
  Ptr = this[31].Ptr;
  if ( Ptr && BYTE4(this[43].Ptr) )
  {
    v4 = 1;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 32LL))(Ptr);
  }
  ReleaseSRWLockExclusive(v2);
  return v4;
}
