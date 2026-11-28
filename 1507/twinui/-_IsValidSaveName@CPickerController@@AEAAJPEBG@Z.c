/*
 * XREFs of ?_IsValidSaveName@CPickerController@@AEAAJPEBG@Z @ 0x18041CB78
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180419EDC (-_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::_IsValidSaveName(CPickerController *this, const WCHAR *a2)
{
  unsigned int v2; // ebx
  const WCHAR *v4; // rdx
  int v5; // ecx
  __int64 v6; // rax
  const WCHAR *v8; // rdx
  int v9; // edx
  __int64 v10; // rax

  v2 = 0;
  if ( !a2 || !*a2 )
    return (unsigned int)-2147024773;
  v4 = (const WCHAR *)*((_QWORD *)this + 117);
  if ( v4 )
  {
    v5 = StrSpnW(a2, v4);
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    if ( v5 != (_DWORD)v6 )
      return (unsigned int)-2147024773;
  }
  else
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 120);
    if ( v8 )
    {
      v9 = StrCSpnW(a2, v8);
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      if ( v9 != (_DWORD)v10 )
        return (unsigned int)-2147024773;
    }
  }
  return v2;
}
