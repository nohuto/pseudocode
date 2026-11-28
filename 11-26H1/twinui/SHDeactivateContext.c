/*
 * XREFs of SHDeactivateContext @ 0x180114540
 * Callers:
 *     SHFusionLoadLibrary @ 0x180114688 (SHFusionLoadLibrary.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
    return DeactivateActCtx(0, ulCookie);
  return result;
}
