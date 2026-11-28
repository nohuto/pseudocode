/*
 * XREFs of ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x180373500
 * Callers:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x180371E54 (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180373098 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x180375FD8 (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180376B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180376540 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_GetFreeTextRange(CMVPEditControl *this, LONG a2, struct _charrange *a3)
{
  int v4; // ebp
  int v7; // ebx
  LONG v8; // eax

  v4 = 0;
  a3->cpMin = 0;
  a3->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
  if ( *((char *)this + 704) < 0 )
    a3->cpMax -= lstrlenW(*((LPCWSTR *)this + 80));
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v8 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v4);
      if ( v8 >= a2 )
        break;
      ++v4;
      a3->cpMin = v8 + 1;
      if ( v4 >= v7 )
        return;
    }
    a3->cpMax = v8;
  }
}
