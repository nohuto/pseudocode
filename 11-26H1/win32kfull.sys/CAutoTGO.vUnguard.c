/*
 * XREFs of ?vUnguard@CAutoTGO@@QEAAXXZ
 * Callers:
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     GrePolyBezierTo
 *     NtGdiCloseFigure
 *     NtGdiEngCheckAbort
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiPathToRegion
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     <none>
 */

void __fastcall CAutoTGO::vUnguard(CAutoTGO *this)
{
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
