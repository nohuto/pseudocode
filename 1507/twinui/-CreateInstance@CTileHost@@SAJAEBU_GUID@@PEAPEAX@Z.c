/*
 * XREFs of ?CreateInstance@CTileHost@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A22CC
 * Callers:
 *     ?CTileHost_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A1F50 (-CTileHost_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileHost@@QEAA@XZ @ 0x1802A1AB8 (--0CTileHost@@QEAA@XZ.c)
 */

__int64 __fastcall CTileHost::CreateInstance(const struct _GUID *a1, void **a2)
{
  CTileHost *v4; // rbx
  CTileHost *v5; // rax
  CTileHost *v6; // rax
  unsigned int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CTileHost *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CTileHost::CTileHost(v5), (v4 = v6) != 0LL) )
    v7 = (**(__int64 (__fastcall ***)(CTileHost *, const struct _GUID *, void **))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(CTileHost *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
