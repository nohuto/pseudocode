/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802C07FC
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802C4A74 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x1802C5720 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1802C6C50 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CZeroInitNew::operator delete(this);
  return this;
}
