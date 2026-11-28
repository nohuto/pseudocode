/*
 * XREFs of ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802D1AC0
 * Callers:
 *     ?Release@CLayoutDefinition@@W7EAAKXZ @ 0x18016A460 (-Release@CLayoutDefinition@@W7EAAKXZ.c)
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D04F0 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x1802CFF10 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutDefinition::Release(CLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CLayoutDefinition::`scalar deleting destructor'(this, 1);
  return v1;
}
