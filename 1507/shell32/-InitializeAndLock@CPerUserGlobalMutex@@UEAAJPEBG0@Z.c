/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0@Z @ 0x1801E7F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return (**(__int64 (__fastcall ***)(CPerUserGlobalMutex *, const unsigned __int16 *, const unsigned __int16 *, __int64))this)(
           this,
           a2,
           a3,
           0xFFFFFFFFLL);
}
