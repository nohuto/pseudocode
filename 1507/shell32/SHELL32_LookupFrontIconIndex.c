/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800449D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180041794 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, unsigned int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rdi
  const unsigned __int16 *v9; // r14
  __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
  {
    v8 = g_pIconCache;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
    v9 = LowercaseHashItem(FindHashItem, *((struct _HashTable ***)v8 + 7), a1);
    v11 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v8 + 8, (__int64)v9, a2, a3);
    v12 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    {
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
      v12 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( v11 == -1 && (v12 & 0x800000) != 0 )
      Template_zd(v10, &IconCache_CacheMiss_Event, v9, a2);
    v7 = v11;
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v13);
  return v7;
}
