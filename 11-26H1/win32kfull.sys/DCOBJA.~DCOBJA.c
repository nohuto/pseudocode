/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     ??1XFERDCOBJ@@QEAA@XZ
 *     DxgkEngAccumD3DPresentBounds
 *     DxgkEngGetDC
 *     DxgkEngIsRedirectionDC
 *     GreCancelDC
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreSelectRedirectionBitmap
 *     GreSetPaletteEntries
 *     GreWatchVisRgnChange
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiIsDcInXfer
 * Callees:
 *     <none>
 */

void __fastcall DCOBJA::~DCOBJA(DCOBJA *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( *(_QWORD *)this )
  {
    v2 = Gre::Base::Globals(this);
    DEC_SHARE_REF_CNT((__int64)v2, *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((__int64)this + 32);
}
