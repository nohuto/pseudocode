/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x18019AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18019AB6C (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  unsigned int v3; // ebx
  struct IUICommand *v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = 1;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, struct IUICommand **))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         1LL,
         &v5)
    || (**(int (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v5)(
         v5,
         &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         a2) < 0
    && CreateExplorerCommandFromUICommand(v5, a2) < 0 )
  {
    v3 = 0;
  }
  if ( v5 )
    (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  return v3;
}
