/*
 * XREFs of ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GreGetLayout
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_DrawStr(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        WCHAR *a4,
        int a5,
        int a6,
        unsigned int a7,
        struct DRAWTEXTDATA *a8,
        int a9)
{
  unsigned int v13; // r15d
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-48h]

  v13 = a2 - 1;
  if ( (GreGetLayout((__int64)a1) & 1) == 0 )
  {
    v13 = a2;
  }
  if ( *((_DWORD *)a8 + 15) )
  {
    v14 = PtiCurrent();
    result = CALL_LPK(v14, v15, v16, v17);
    if ( (_DWORD)result )
    {
      return xxxClientLpkDrawTextEx(a1, v13, a3, a4, a5, a6, a7, (__int64)a8, 1, a9);
    }
  }
  else
  {
    if ( a6 )
    {
      v19 = a5;
      (*((void (__fastcall **)(Gre::Base *, _QWORD, _QWORD, WCHAR *))a8 + 6))(a1, v13, a3, a4);
    }
    return (unsigned int)DT_GetExtentMinusPrefixes(a1, a4, a5, a7, v19, a8, a9) - *((_DWORD *)a8 + 14);
  }
  return result;
}
