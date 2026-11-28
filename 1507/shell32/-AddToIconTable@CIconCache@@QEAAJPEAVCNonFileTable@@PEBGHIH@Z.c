/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800405D8
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     AddToFrontIconTable @ 0x1800BBD1C (AddToFrontIconTable.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18003F4A0 (LookupItemInHashTable.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x18004169C (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rax
  const WCHAR *v12; // rdi
  int v13; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem((LPWSTR)AddHashItem, this[7], a3);
  v12 = v11;
  if ( v11 )
  {
    v13 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((_DWORD)a2, (_DWORD)v11, a4, v10, a6);
    if ( v13 )
      LookupItemInHashTable((__int64 *)this[7], v12, 2);
    if ( v13 >= 0 )
    {
      g_fDirtyIcons = 1;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_AddIcon_Stop);
  return (unsigned int)v13;
}
