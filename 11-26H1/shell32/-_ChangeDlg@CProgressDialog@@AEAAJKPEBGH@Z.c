/*
 * XREFs of ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x1803C4924
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801DDCD8 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x1801E1180 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 *     ?ResetCancel@CProgressDialog@@UEAAJXZ @ 0x1803C3CA0 (-ResetCancel@CProgressDialog@@UEAAJXZ.c)
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x1803C3F50 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x1803C4220 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::_ChangeDlg(
        CProgressDialog *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        unsigned __int16 a4)
{
  HWND v4; // rcx
  unsigned int v5; // ebx

  v4 = (HWND)*((_QWORD *)this + 13);
  v5 = 0;
  if ( v4 && !(unsigned int)SendMessageW(v4, 0x8009u, a4 | (a2 << 16), (LPARAM)a3) )
    return (unsigned int)-2147467259;
  return v5;
}
