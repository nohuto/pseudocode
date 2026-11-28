/*
 * XREFs of ?Save@CHomeGroupCapabilities@@UEAAJPEAUIStream@@H@Z @ 0x1803926F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Save(CHomeGroupCapabilities *this, struct IStream *a2)
{
  return ((__int64 (__fastcall *)(struct IStream *, char *, __int64))a2->lpVtbl->Write)(a2, (char *)this + 20, 4LL);
}
