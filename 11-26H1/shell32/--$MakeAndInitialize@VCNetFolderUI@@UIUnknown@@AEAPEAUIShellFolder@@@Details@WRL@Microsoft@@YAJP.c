/*
 * XREFs of ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z @ 0x180067CB8
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance @ 0x180067BB0 (SHELL32_CNetFolderUI_CreateInstance.c)
 * Callees:
 *     ??0CNetFolderUI@@QEAA@XZ @ 0x180067DCC (--0CNetFolderUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CNetFolderUI *v4; // rax
  CNetFolderUI *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  *a1 = 0LL;
  v4 = (CNetFolderUI *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return 2147942414LL;
  v5 = CNetFolderUI::CNetFolderUI(v4);
  v6 = *a2;
  if ( *((_QWORD *)v5 + 4) != v6 )
  {
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = *((_QWORD *)v5 + 4);
    *((_QWORD *)v5 + 4) = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CNetFolderUI *))(*(_QWORD *)v5 + 16LL))(v5);
  return v8;
}
