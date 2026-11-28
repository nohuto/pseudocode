/*
 * XREFs of ?OnPanY@CAccentBackground@@QEAA_NM@Z @ 0x180299108
 * Callers:
 *     ?OnContentUpdated@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDirectManipulationContent@@@Z @ 0x180298B90 (-OnContentUpdated@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CAccentBackground::OnPanY(RTL_SRWLOCK *this, float a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v4; // di
  PVOID Ptr; // r14

  v2 = this + 47;
  v4 = 0;
  AcquireSRWLockExclusive(this + 47);
  Ptr = this[31].Ptr;
  *(float *)&this[49].Ptr = a2;
  if ( Ptr )
  {
    v4 = 1;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 72LL))(Ptr);
  }
  ReleaseSRWLockExclusive(v2);
  return v4;
}
