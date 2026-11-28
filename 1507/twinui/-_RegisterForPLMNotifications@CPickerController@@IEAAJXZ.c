/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18041DBDC
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1804242F0 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v3; // r14
  __int64 v4; // rsi

  v1 = *((_QWORD *)this + 103);
  result = 0LL;
  if ( *((_OWORD *)this + 51) != 0LL )
  {
    if ( *((_DWORD *)this + 319) )
      return result;
    if ( v1 )
    {
      v3 = *((_QWORD *)this + 37);
      if ( v3 )
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, char *))(*(_QWORD *)v1 + 24LL))(
                 v1,
                 v3,
                 3LL,
                 (char *)this + 200,
                 (char *)this + 1276);
    }
    else
    {
      v4 = *((_QWORD *)this + 102);
      if ( !v4 )
        return result;
      if ( *((_QWORD *)this + 132) )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)v4 + 128LL))(
                 *((_QWORD *)this + 102),
                 *((_QWORD *)this + 132),
                 (char *)this + 192,
                 (char *)this + 1276);
    }
  }
  return 2147549183LL;
}
