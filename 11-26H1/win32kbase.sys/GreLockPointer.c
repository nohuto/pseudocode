/*
 * XREFs of GreLockPointer
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     EngBugCheckEx
 */

struct _GRETHREAD *__fastcall GreLockPointer(__int64 P4, __int64 a2, __int64 a3)
{
  if ( !P4 )
  {
    EngBugCheckEx(0x164u, 0x4CuLL, 0LL, 0LL, 0LL);
  }
  return GreAcquireSemaphore<4,PDEVOBJ>(P4, a2, a3);
}
