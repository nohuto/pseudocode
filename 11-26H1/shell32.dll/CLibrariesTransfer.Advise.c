/*
 * XREFs of ?Advise@CLibrariesTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibrariesTransfer::Advise(
        CLibrariesTransfer *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct ITransferAdviseSink *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
