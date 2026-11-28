/*
 * XREFs of ?CanSaveContent@CTileController@@UEAA_NXZ @ 0x18058B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileController::CanSaveContent(CTileController *this)
{
  char v1; // si
  _DWORD *v2; // rax

  v1 = 0;
  if ( !*((_BYTE *)this + 468) )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 23);
    if ( v2 )
    {
      if ( *v2 && *((_DWORD *)this + 64) == 2 )
        return (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 80LL))(*((_QWORD *)this + 9)) != 0;
    }
  }
  return v1;
}
