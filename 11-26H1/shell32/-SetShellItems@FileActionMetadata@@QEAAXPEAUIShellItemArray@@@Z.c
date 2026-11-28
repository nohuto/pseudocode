/*
 * XREFs of ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x180244C98
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180349C38 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x18034EE64 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileActionMetadata::SetShellItems(
        FileActionMetadata *this,
        struct IShellItemArray *a2,
        __int64 a3,
        const char *a4)
{
  struct IShellItemArray **v5; // rdi
  struct IShellItemArray *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( a2 )
    {
      v5 = (struct IShellItemArray **)((char *)this + 40);
      v6 = (struct IShellItemArray *)*((_QWORD *)this + 5);
      if ( v6 != a2 )
      {
        if ( v6 )
          winrt::com_ptr<IPropertyBag>::unconditional_release_ref((char *)this + 40);
        *v5 = a2;
        ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
        v6 = *v5;
      }
      if ( !v6 )
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          (void *)0x110,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
          a4);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x113,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
      a4);
  }
}
