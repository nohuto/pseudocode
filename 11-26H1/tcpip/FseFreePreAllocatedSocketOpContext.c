/*
 * XREFs of FseFreePreAllocatedSocketOpContext @ 0x1401BF90C
 * Callers:
 *     CleanupListeningSocketContext @ 0x1401BF3D0 (CleanupListeningSocketContext.c)
 *     CreateListeningSocketContext @ 0x1401BF5A0 (CreateListeningSocketContext.c)
 * Callees:
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1401BF754 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, P);
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 0x74537346u);
  }
}
