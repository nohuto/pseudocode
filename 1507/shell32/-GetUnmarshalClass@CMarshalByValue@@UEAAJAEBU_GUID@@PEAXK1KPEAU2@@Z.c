/*
 * XREFs of ?GetUnmarshalClass@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x1803B1600
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMarshalByValue::GetUnmarshalClass(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  *a7 = GUID_NULL;
  if ( a4 == 3 || !a4 )
    return (*(__int64 (__fastcall **)(CMarshalByValue *, struct _GUID *, void *))(*(_QWORD *)this + 72LL))(this, a7, a3);
  else
    return 2147500033LL;
}
