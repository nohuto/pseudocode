/*
 * XREFs of GetDpiServerInfoForCurrentProcess
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiServerInfoForDpi
 */

__int64 __fastcall GetDpiServerInfoForCurrentProcess(__int64 a1)
{
  __int128 v1; // rax
  __int64 v2; // rcx

  *(_QWORD *)&v1 = PsGetCurrentProcessWin32Process(a1);
  v2 = v1;
  if ( (_QWORD)v1 )
  {
    v1 = -(__int128)*(unsigned __int64 *)v1;
    v2 &= *((_QWORD *)&v1 + 1);
  }
  return GetDpiServerInfoForDpi(*(_WORD *)(v2 + 272), *((__int64 *)&v1 + 1));
}
