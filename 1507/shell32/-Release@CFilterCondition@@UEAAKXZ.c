/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x18011F1D0
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x1801741C0 (-Release@CFilterCondition@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x18011F150 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFilterCondition::`scalar deleting destructor'(this);
  return v1;
}
