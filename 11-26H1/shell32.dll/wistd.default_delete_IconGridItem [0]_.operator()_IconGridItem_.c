/*
 * XREFs of ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z
 * Callers:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>(__int64 a1, char *a2)
{
  char *v2; // rbx

  if ( a2 )
  {
    v2 = a2 - 8;
    `eh vector destructor iterator'(
      a2,
      32LL,
      *((_QWORD *)a2 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v2, (const struct std::nothrow_t *)((32LL * *(_QWORD *)v2) | 8));
  }
}
