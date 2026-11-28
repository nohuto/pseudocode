/*
 * XREFs of ??$MakeAndInitialize@VCCellArrayManager@@UICellArrayManager@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArrayManager@@@Z @ 0x1805C5E8C
 * Callers:
 *     ?RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ @ 0x1805C8350 (-RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCellArrayManager@@QEAA@XZ @ 0x1805D07EC (--0CCellArrayManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCellArrayManager@@QEAAJXZ @ 0x1805D1A90 (-RuntimeClassInitialize@CCellArrayManager@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCellArrayManager,ICellArrayManager>(_QWORD *a1)
{
  CCellArrayManager *v2; // rbx
  CCellArrayManager *v3; // rax
  int v4; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CCellArrayManager *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CCellArrayManager::CCellArrayManager(v3);
    v4 = CCellArrayManager::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CCellArrayManager *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_d878d699_c131_4061_a752_98be75cccf66,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(CCellArrayManager *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
