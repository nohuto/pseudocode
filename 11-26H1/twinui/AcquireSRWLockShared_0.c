/*
 * XREFs of AcquireSRWLockShared_0 @ 0x18010769E
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x18002CA90 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x18002D4B4 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x18002E1C0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18002E65C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall AcquireSRWLockShared_0(PSRWLOCK SRWLock)
{
  AcquireSRWLockShared(SRWLock);
}
