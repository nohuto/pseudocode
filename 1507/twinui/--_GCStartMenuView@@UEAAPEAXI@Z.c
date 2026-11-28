/*
 * XREFs of ??_GCStartMenuView@@UEAAPEAXI@Z @ 0x1802C7590
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 */

CStartMenuView *__fastcall CStartMenuView::`scalar deleting destructor'(CStartMenuView *this, char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 173);
  if ( v2 )
  {
    *((_QWORD *)this + 173) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CTileView::~CTileView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
