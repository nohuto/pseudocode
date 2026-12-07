/*
 * XREFs of ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 * Callers:
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 * Callees:
 *     bFToL
 */

__int64 __fastcall EPOINTFL::bToPOINTL(EPOINTFL *this, struct _POINTL *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r11d

  v4 = bFToL(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)this), (int *)a2, 6u);
  v6 = 0;
  if ( v4 )
  {
    return (unsigned int)bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)this + 1)), &a2->y, v5) != 0;
  }
  return v6;
}
