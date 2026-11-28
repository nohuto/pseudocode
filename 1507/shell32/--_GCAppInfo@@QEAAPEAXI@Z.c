/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803955B4
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x180396E70 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  LPVOID v2; // rsi

  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
