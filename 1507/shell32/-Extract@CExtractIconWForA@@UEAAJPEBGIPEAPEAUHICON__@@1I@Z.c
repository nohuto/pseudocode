/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180500C30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, HICON *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           (char *)this + 24,
           a3,
           a4);
}
