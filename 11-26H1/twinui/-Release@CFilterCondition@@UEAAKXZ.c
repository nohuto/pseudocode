/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x1802B0BE0
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x1802B0C10 (-Release@CFilterCondition@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B40E8 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x1802ADD08 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFilterCondition::`scalar deleting destructor'(this);
  return v1;
}
