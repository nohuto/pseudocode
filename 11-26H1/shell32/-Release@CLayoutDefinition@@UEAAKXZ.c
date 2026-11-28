/*
 * XREFs of ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18044DD00
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BB080 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CLayoutDefinition@@W7EAAKXZ @ 0x18044DD30 (-Release@CLayoutDefinition@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x18044C800 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutDefinition::Release(CLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CLayoutDefinition::`scalar deleting destructor'(this, 1);
  return v1;
}
