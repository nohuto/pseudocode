/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ
 *     ?Release@CProgressDialog@@W7EAAKXZ
 *     ?Release@CProgressDialog@@WBA@EAAKXZ
 *     ?Release@CProgressDialog@@WBI@EAAKXZ
 *     ?Release@CProgressDialog@@WCA@EAAKXZ
 *     ?Release@CProgressDialog@@WCI@EAAKXZ
 *     ?Release@CProgressDialog@@WDA@EAAKXZ
 *     ?Release@CProgressDialog@@WEA@EAAKXZ
 *     CProgressDialog_CreateInstance
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
  {
    CProgressDialog::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
