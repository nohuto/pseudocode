/*
 * XREFs of RefreshOverlayImages @ 0x180103320
 * Callers:
 *     IconCacheFlush @ 0x180033F48 (IconCacheFlush.c)
 *     SHELL32_RefreshOverlayImages @ 0x18035A160 (SHELL32_RefreshOverlayImages.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180103628 (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // rbx

  result = IconOverlayManagerInit();
  if ( (_DWORD)result )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180728A78 + 8LL))(qword_180728A78);
    v1 = qword_180728A78;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180728A78 + 40LL))(
      qword_180728A78,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
