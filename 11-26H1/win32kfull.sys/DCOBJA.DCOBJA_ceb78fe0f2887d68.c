/*
 * XREFs of ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     DxgkEngAccumD3DPresentBounds
 *     DxgkEngGetDC
 *     DxgkEngIsRedirectionDC
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreSetPaletteEntries
 *     GreWatchVisRgnChange
 *     NtGdiIsDcInXfer
 * Callees:
 *     <none>
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v4 = Gre::Base::Globals(this);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = v4;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  PushThreadGuardedObject(
    (__int64)this + 32,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 32) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v5) = 1;
  *(_QWORD *)this = HmgShareLock(*((_QWORD *)this + 2), a2, v5, 1LL);
  return this;
}
