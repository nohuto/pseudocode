/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memset_0
 */

_QWORD *__fastcall wil::make_unique_nothrow<IconGridItem [0]>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // cf
  SIZE_T v6; // rbx
  char *v7; // rax
  char *v8; // rsi
  char *v9; // rbx

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
  {
    v4 = -1LL;
  }
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
  {
    v6 = -1LL;
  }
  v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    *(_QWORD *)v8 = a2;
    v9 = v8 + 8;
    `eh vector constructor iterator'(v8 + 8, 32LL, a2, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
  }
  else
  {
    v9 = 0LL;
  }
  *a1 = v9;
  return a1;
}
