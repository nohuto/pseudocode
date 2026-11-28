/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18013FA10
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x180359980 (CDesktopUndoManager_CreateInstance.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8C00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180542B40 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800D3BCC (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( *a1 == -1 )
    DelayAllocateTLS_AllocateInternal(a1, a2);
  result = 0LL;
  if ( *a1 == -1 )
    return 2147500038LL;
  return result;
}
