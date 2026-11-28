/*
 * XREFs of ?GetSite@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B08E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::GetSite(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rsi

  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 8);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 8), a2, a3);
  *a3 = 0LL;
  return 2147500037LL;
}
