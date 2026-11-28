/*
 * XREFs of ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x1802D1B20
 * Callers:
 *     ?Release@CLayoutFolderEnum@@W7EAAKXZ @ 0x18016A4F0 (-Release@CLayoutFolderEnum@@W7EAAKXZ.c)
 *     ?EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802D0680 (-EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x1802D000C (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolderEnum::Release(CLayoutFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CLayoutFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
