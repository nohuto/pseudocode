/*
 * XREFs of ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x180236098
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x180063654 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ??0LocalServerWrapper@@QEAA@XZ @ 0x180245B2C (--0LocalServerWrapper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalServerWrapper,IUnknown,int &>(
        _QWORD *a1,
        unsigned int *a2)
{
  LocalServerWrapper *v4; // rax
  LocalServerWrapper *v6; // rdi
  int v7; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  LocalServerWrapper *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (LocalServerWrapper *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return 2147942414LL;
  v6 = LocalServerWrapper::LocalServerWrapper(v4);
  v9 = v6;
  v8 = 0LL;
  v7 = LocalServerWrapper::RuntimeClassInitialize(v6, *a2);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(LocalServerWrapper *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(LocalServerWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(LocalServerWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return (unsigned int)v7;
}
