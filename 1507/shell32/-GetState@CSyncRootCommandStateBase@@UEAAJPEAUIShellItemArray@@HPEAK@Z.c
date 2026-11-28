/*
 * XREFs of ?GetState@CSyncRootCommandStateBase@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803BAB10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncRootCommandStateBase::GetState(
        CSyncRootCommandStateBase *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 3;
  if ( a2 )
  {
    LOBYTE(a3) = (_DWORD)a3 != 0;
    if ( (*(unsigned __int8 (__fastcall **)(CSyncRootCommandStateBase *, struct IShellItemArray *, __int64))(*(_QWORD *)this + 32LL))(
           this,
           a2,
           a3) )
    {
      *a4 = 0;
    }
  }
  return 0LL;
}
