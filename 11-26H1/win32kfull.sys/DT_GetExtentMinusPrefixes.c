/*
 * XREFs of ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreGetTextExtentW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_GetExtentMinusPrefixes(
        Gre::Base *a1,
        WCHAR *a2,
        unsigned int a3,
        int a4,
        int a5,
        struct DRAWTEXTDATA *a6,
        int a7)
{
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct DRAWTEXTDATA *v15; // r14
  struct tagTHREADINFO *v16; // rbp
  struct tagSIZE v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = 0LL;
  PtiCurrent();
  v11 = PtiCurrent();
  v15 = a6;
  v16 = v11;
  if ( *((_DWORD *)a6 + 15) && (unsigned int)CALL_LPK(v11, v12, v13, v14) )
  {
    return xxxClientLpkDrawTextEx(a1, 0, 0, a2, a3, 0, a4, (__int64)v15, 1, a7);
  }
  if ( (unsigned int)CALL_LPK(v16, v12, v13, v14) )
  {
    xxxClientGetTextExtentPointW(a1, a2, a3, &v18);
  }
  else
  {
    GreGetTextExtentW((__int64)a1, a2, a3, &v18);
  }
  return (unsigned int)v18.cx;
}
