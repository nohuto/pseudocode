/*
 * XREFs of SHELL32_CDrives_CreateSFVCB @ 0x180359BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x1801E239C (--0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHELL32_CDrives_CreateSFVCB(struct IDriveFolderViewCallbackProvider *a1, CDrivesViewCallback **a2)
{
  CDrivesViewCallback *v4; // rax

  v4 = (CDrivesViewCallback *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v4 = CDrivesViewCallback::CDrivesViewCallback(v4, a1);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
