/*
 * XREFs of ?GetDropTarget@CStartMenuHost@@UEAAJPEAPEAUIDropTarget@@@Z @ 0x180121400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetDropTarget(CStartMenuHost *this, struct IDropTarget **a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 27);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 27));
  *a2 = (struct IDropTarget *)*((_QWORD *)this + 27);
  return 0LL;
}
