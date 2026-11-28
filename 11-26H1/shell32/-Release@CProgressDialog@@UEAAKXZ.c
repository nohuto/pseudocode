/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180235690
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801DDCD8 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803C2D1C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x1803C3BD0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x1803C3BE0 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x1803C3BF0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x1803C3C00 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x1803C3C10 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x1803C3C20 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x1803C3C30 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x1803C7040 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1803C2E30 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1u);
  return v1;
}
