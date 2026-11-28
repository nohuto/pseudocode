/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18054818C
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x180343608 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18046A364 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18004E254 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v4; // rax
  unsigned int v5; // esi
  shell::TaskScheduler *v6; // rbp
  __int64 v7; // r15
  shell::TaskScheduler *v8; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
    v6 = shell::TaskScheduler::TaskScheduler(v4, a2, &TOID_ShellItemThumbnailElement);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 26);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(v7 + 16) + 32LL))(
        *(_QWORD *)(v7 + 16),
        &GUID_NULL,
        *((_QWORD *)this + 26),
        0LL);
      v8 = (shell::TaskScheduler *)*((_QWORD *)this + 26);
      if ( v8 )
        shell::TaskScheduler::`scalar deleting destructor'(v8);
    }
    *((_QWORD *)this + 26) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
