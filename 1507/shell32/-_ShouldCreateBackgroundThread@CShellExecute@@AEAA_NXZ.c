/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18006D5F8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D50C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     TBCContainsObject @ 0x1800B47F8 (TBCContainsObject.c)
 *     AuxUlibInitialize @ 0x1800B9DB0 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800BBAB0 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  char v2; // bl
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 15)
    || *((_QWORD *)this + 27)
    || (unsigned int)TBCContainsObject()
    || (*((_DWORD *)this + 44) & 0x100) != 0 && !*((_DWORD *)this + 46) && PathIsExe_0((PCWSTR)this + 632) )
  {
    return 0;
  }
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) )
    return !SynchronizationHeld;
  return v2;
}
