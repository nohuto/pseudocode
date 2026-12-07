/*
 * XREFs of Win32CreateSection
 * Callers:
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 *     EngAllocSectionMem
 *     InitCreateSharedSection
 *     InitKernelHandleTable
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32CreateSection(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int Section; // ebx

  Section = MmCreateSection((__int64)a1, 983071LL, 0LL, a4);
  if ( Section >= 0 )
  {
    ObDeleteCapturedInsertInfo(*a1);
  }
  return (unsigned int)Section;
}
