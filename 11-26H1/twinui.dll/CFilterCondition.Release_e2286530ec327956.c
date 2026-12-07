/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CFilterCondition::`scalar deleting destructor'(this);
  }
  return v1;
}
