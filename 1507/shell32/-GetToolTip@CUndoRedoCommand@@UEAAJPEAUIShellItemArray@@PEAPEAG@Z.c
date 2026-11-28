/*
 * XREFs of ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180379980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180379A18 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 */

HRESULT __fastcall CUndoRedoCommand::GetToolTip(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  WCHAR psz; // [rsp+20h] [rbp-638h] BYREF
  _BYTE v7[1566]; // [rsp+22h] [rbp-636h] BYREF

  psz = 0;
  memset_0(v7, 0, 0x616uLL);
  result = GetUndoRedoText(&psz, 0x30Cu, 2, *((_DWORD *)this + 9));
  if ( result >= 0 )
    return SHStrDupW(&psz, a3);
  return result;
}
