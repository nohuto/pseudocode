/*
 * XREFs of ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z @ 0x180164BB4
 * Callers:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C9AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>(__int64 a1, char *a2)
{
  char *v2; // rbx

  if ( a2 )
  {
    v2 = a2 - 8;
    `eh vector destructor iterator'(a2, 0x20uLL, *((_QWORD *)a2 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v2, (const struct std::nothrow_t *)((32LL * *(_QWORD *)v2) | 8));
  }
}
