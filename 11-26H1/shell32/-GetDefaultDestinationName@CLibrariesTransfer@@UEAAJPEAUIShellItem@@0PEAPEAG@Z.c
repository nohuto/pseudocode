/*
 * XREFs of ?GetDefaultDestinationName@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1805A0380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesTransfer::GetDefaultDestinationName(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, unsigned __int16 **))(**((_QWORD **)this + 2) + 104LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}
