/*
 * XREFs of ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

__int64 __fastcall XEPALOBJ::DecShareRefCountAndInvalidatePalette(int **this)
{
  __int64 SessionState; // rax
  __int64 result; // rax

  SessionState = W32GetSessionState();
  result = HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *this);
  *this = 0LL;
  return result;
}
