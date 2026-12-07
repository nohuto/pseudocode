/*
 * XREFs of BltColor
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxRealDrawMenuItem
 * Callees:
 *     GreBitBltInternal
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall BltColor(
        Gre::Base *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        LONG a5,
        int a6,
        unsigned int a7,
        int a8,
        unsigned int a9,
        unsigned int a10)
{
  __int64 v14; // rsi
  int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r12d
  __int64 v19; // rcx
  int v20; // edi

  v14 = 0LL;
  v15 = GreSetTextColor((__int64)a1, 0);
  v18 = GreSetBkColor((__int64)a1, 0xFFFFFF);
  if ( a2 )
  {
    v14 = GreSelectBrush((__int64)a1, a2);
  }
  v19 = a10;
  v20 = ((a10 & 1) != 0 ? 12060490 : 14812998) | 0x80000000;
  if ( (a10 & 2) == 0 )
  {
    v20 = (a10 & 1) != 0 ? 12060490 : 14812998;
  }
  if ( !a3 )
  {
    LOBYTE(v19) = -(a10 & 1);
    a3 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v19, (a10 & 1) != 0 ? 12060490 : 14812998, v16, v17) + 58104)
                   + 72LL);
  }
  GreBitBltInternal(a1, a4, a5, a6, a7, a3, a8, a9, v20, 0xFFFFFFu, 0);
  if ( a2 )
  {
    GreSelectBrush((__int64)a1, v14);
  }
  GreSetTextColor((__int64)a1, v15);
  return GreSetBkColor((__int64)a1, v18);
}
