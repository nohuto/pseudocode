/*
 * XREFs of ?v_ResetHandle@CFSInterruptSource@@MEAAXXZ @ 0x180252C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800C9E54 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSInterruptSource::v_ResetHandle(CFSInterruptSource *this)
{
  (*(void (__fastcall **)(CFSInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 5LL);
  if ( !FindNextChangeNotification(*((HANDLE *)this + 7)) )
  {
    *((_DWORD *)this + 20) = GetLastError();
    CFSInterruptSource::_ResetSource(this, 1);
  }
}
