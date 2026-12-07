/*
 * XREFs of ?vUnlock@DCOBJ@@QEAAXXZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     GreGetDeviceCaps
 *     GreIntersectClipRect
 *     GreSelectBitmap
 *     NtGdiGetDeviceCaps
 * Callees:
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 */

void __fastcall DCOBJ::vUnlock(DCOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
      {
        DCOBJ::RestoreAttributesHelper(this);
        *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
        *((_DWORD *)this + 2) = 0;
      }
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    *(_QWORD *)this = 0LL;
  }
}
