/*
 * XREFs of EQoSInitializePolicyGlobals @ 0x14028DE60
 * Callers:
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     EQoSCreatePolicyOwner @ 0x14017FD08 (EQoSCreatePolicyOwner.c)
 *     WPP_SF__guid_d @ 0x14018229C (WPP_SF__guid_d.c)
 *     EQoSCleanupPolicyGlobals @ 0x14025B9F8 (EQoSCleanupPolicyGlobals.c)
 *     EQoSCheckNLAUsageOverride @ 0x14025CA90 (EQoSCheckNLAUsageOverride.c)
 */

__int64 EQoSInitializePolicyGlobals()
{
  __int64 v0; // rbx
  ULONG TimeIncrement; // eax
  __int64 i; // rbx
  int v3; // edi
  SIZE_T Size; // [rsp+20h] [rbp-48h]

  KeInitializeSpinLock(&EQoSpNotificationLock);
  KeInitializeSpinLock(&EQoSAppNameCacheListLock);
  dword_140233068 = 0;
  KeInitializeSpinLock(&EQoSPolicyTableListLock);
  dword_140233098 = 0;
  KeInitializeSpinLock(&EQoSPolicyOwnerCacheListLock);
  dword_1402330A8 = 0;
  qword_140233048 = (__int64)&EQoSpPolicyOwnerCacheList;
  EQoSpPolicyOwnerCacheList = (__int64)&EQoSpPolicyOwnerCacheList;
  qword_140233058 = (__int64)&EQoSpAppNameCacheList;
  EQoSpAppNameCacheList = (__int64)&EQoSpAppNameCacheList;
  qword_140233088 = (__int64)&EQoSPolicyTableList;
  EQoSPolicyTableList = &EQoSPolicyTableList;
  EQoSpNotificationWorkItemReference = 2;
  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = v0 - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 0x75515145u, 0);
  EQoSCheckNLAUsageOverride();
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 3 )
      return 0LL;
    v3 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * i),
           0LL,
           dword_1401EFD58[5 * i],
           (__int64 *)&EQoSWellKnownPolicyOwners[i]);
    if ( v3 < 0 )
      break;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    LODWORD(Size) = v3;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * i,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v3;
}
