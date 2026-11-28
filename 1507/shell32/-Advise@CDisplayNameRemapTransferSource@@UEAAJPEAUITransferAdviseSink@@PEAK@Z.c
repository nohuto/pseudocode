/*
 * XREFs of ?Advise@CDisplayNameRemapTransferSource@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180263860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Advise(
        CDisplayNameRemapTransferSource *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  int v5; // edi

  v5 = (*(__int64 (__fastcall **)(_QWORD, struct ITransferAdviseSink *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         a2,
         a3);
  if ( v5 >= 0 )
  {
    ((void (__fastcall *)(struct ITransferAdviseSink *))a2->lpVtbl->AddRef)(a2);
    *((_QWORD *)this + 3) = a2;
  }
  return (unsigned int)v5;
}
