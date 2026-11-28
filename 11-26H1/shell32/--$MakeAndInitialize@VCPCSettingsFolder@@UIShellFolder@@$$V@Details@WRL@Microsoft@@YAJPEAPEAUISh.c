/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x18031A78C
 * Callers:
 *     CPCSettings_CreateInstance @ 0x18031FF10 (CPCSettings_CreateInstance.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x18031ABA0 (--0CPCSettingsFolder@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CPCSettingsFolder *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CPCSettingsFolder::CPCSettingsFolder((CPCSettingsFolder *)v2);
    v6 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return v3;
}
