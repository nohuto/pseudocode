/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800FBBA8
 * Callers:
 *     CPCSettings_CreateInstance @ 0x1800FBD10 (CPCSettings_CreateInstance.c)
 * Callees:
 *     ??0CPCSettingsFolder@@QEAA@XZ @ 0x1800FBEDC (--0CPCSettingsFolder@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder>(_QWORD *a1)
{
  CPCSettingsFolder *v2; // rax
  CPCSettingsFolder *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CPCSettingsFolder *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPCSettingsFolder::CPCSettingsFolder(v2);
    v4 = (**(__int64 (__fastcall ***)(CPCSettingsFolder *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
