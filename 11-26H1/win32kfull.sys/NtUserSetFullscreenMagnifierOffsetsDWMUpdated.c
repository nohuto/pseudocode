/*
 * XREFs of NtUserSetFullscreenMagnifierOffsetsDWMUpdated
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated
 */

unsigned __int64 __fastcall NtUserSetFullscreenMagnifierOffsetsDWMUpdated(int a1, float a2, float a3)
{
  __int64 **v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  void *v7; // rax

  v4 = *(__int64 ***)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
  v5 = **v4;
  v7 = (void *)ReferenceDwmApiPort(v6, *v4);
  return (unsigned __int64)(unsigned int)~DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated(
                                            v7,
                                            v5,
                                            a1,
                                            a2,
                                            SLODWORD(a3)) >> 31;
}
