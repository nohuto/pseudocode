/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF8BC
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804C0134 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804BF5F0 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x1804C1170 (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  int v3; // r15d
  const char *v7; // rdx
  const char *v8; // rax
  unsigned int *v9; // r14
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  int result; // eax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  int v15; // [rsp+78h] [rbp+10h]

  v3 = *((_DWORD *)this + 105);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    WPP_SF_DDss(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 104),
      (__int64)v7,
      (__int64)v8);
  }
  v9 = (unsigned int *)((char *)this + 416);
  if ( a2 == v3 )
  {
    v10 = *v9;
    v11 = 1;
  }
  else
  {
    v11 = *v9;
    v10 = 1;
  }
  result = 0;
  v15 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 44), v11, v10);
      if ( ++v15 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    v13 = *((_DWORD *)this + 105) + a3;
    if ( a2 != v3 )
      v13 = *((_DWORD *)this + 105) - a3;
    *((_DWORD *)this + 105) = v13;
    if ( a2 == v3 )
      v14 = *v9 - a3 + 1;
    else
      v14 = 1;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v14, a3);
  }
  return result;
}
