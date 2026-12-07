/*
 * XREFs of ?GetSearchText@CWordWheel@@UEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CWordWheel::GetSearchText(CWordWheel *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v4; // r8

  v4 = (unsigned __int16 *)&pszStart;
  if ( *((_QWORD *)this + 3) )
  {
    v4 = (unsigned __int16 *)*((_QWORD *)this + 3);
  }
  return StringCchCopyW(a2, a3, v4);
}
