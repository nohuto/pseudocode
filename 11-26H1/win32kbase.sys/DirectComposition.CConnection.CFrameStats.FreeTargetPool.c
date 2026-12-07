/*
 * XREFs of ?FreeTargetPool@CFrameStats@CConnection@DirectComposition@@IEAAXXZ
 * Callers:
 *     ??1CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 * Callees:
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 */

void __fastcall DirectComposition::CConnection::CFrameStats::FreeTargetPool(
        DirectComposition::CConnection::CFrameStats *this,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v4; // rcx

  v4 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    if ( v4 != (_DWORD *)((char *)this + 48) )
    {
      Win32FreePoolImpl(v4, a2, a3);
      *((_QWORD *)this + 5) = 0LL;
    }
  }
}
