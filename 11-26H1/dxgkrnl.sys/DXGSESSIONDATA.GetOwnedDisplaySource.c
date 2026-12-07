/*
 * XREFs of ?GetOwnedDisplaySource@DXGSESSIONDATA@@QEBAPEAVDISPLAY_SOURCE@@AEBU_LUID@@I@Z
 * Callers:
 *     ?AddSourceViewToSession@DXGSESSIONDATA@@QEAAJAEAUtagRECT@@AEBU_LUID@@IEPEAU3@PEAPEAVSESSION_VIEW@@@Z
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callees:
 *     <none>
 */

struct DISPLAY_SOURCE *__fastcall DXGSESSIONDATA::GetOwnedDisplaySource(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        int a3)
{
  char *v3; // r9
  char *i; // rcx
  _QWORD *v5; // rdx
  _QWORD *j; // rax
  _QWORD *v7; // rcx

  v3 = (char *)this + 18584;
  for ( i = (char *)*((_QWORD *)this + 2323); ; i = *(char **)i )
  {
    if ( i == v3 )
    {
      return 0LL;
    }
    if ( *((_DWORD *)i - 6) == a2->LowPart && *((_DWORD *)i - 5) == a2->HighPart )
    {
      break;
    }
  }
  if ( i == (char *)32 )
  {
    return 0LL;
  }
  v5 = i + 80;
  for ( j = (_QWORD *)*((_QWORD *)i + 10); j != v5; j = (_QWORD *)*j )
  {
    v7 = j - 4;
    if ( *((_DWORD *)j - 4) == a3 )
    {
      return (struct DISPLAY_SOURCE *)v7;
    }
  }
  return 0LL;
}
