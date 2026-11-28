/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455EEC
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804566DC (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455C0C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x1804570F4 (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  bool v5; // si
  const char *v6; // rdx
  const char *v7; // rax
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  int result; // eax
  int v11; // ebp
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // edx

  v5 = a2 == *((_DWORD *)this + 101);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v6 = "top";
    v7 = "bottom";
    if ( !v5 )
    {
      v7 = "top";
      v6 = "bottom";
    }
    WPP_SF_DDss(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      (_DWORD)v6,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 100),
      (__int64)v6,
      (__int64)v7);
  }
  v8 = 1;
  if ( v5 )
  {
    v9 = *((_DWORD *)this + 100);
  }
  else
  {
    v8 = *((_DWORD *)this + 100);
    v9 = 1;
  }
  result = 0;
  v11 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 43), v8, v9);
      if ( ++v11 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    v12 = *((_DWORD *)this + 101);
    if ( v5 )
      v13 = a3 + v12;
    else
      v13 = v12 - a3;
    *((_DWORD *)this + 101) = v13;
    if ( v5 )
      v14 = *((_DWORD *)this + 100) - a3 + 1;
    else
      v14 = 1;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v14, a3);
  }
  return result;
}
