/*
 * XREFs of ?s_CreateInstance@CActivationStoreHelper@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CA05C
 * Callers:
 *     ?CActivationStoreHelper_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C8C40 (-CActivationStoreHelper_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationStoreHelper@@QEAA@XZ @ 0x1801C8814 (--0CActivationStoreHelper@@QEAA@XZ.c)
 */

__int64 __fastcall CActivationStoreHelper::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CActivationStoreHelper *v4; // rbx
  CActivationStoreHelper *v5; // rax
  CActivationStoreHelper *v6; // rax
  unsigned int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CActivationStoreHelper *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CActivationStoreHelper::CActivationStoreHelper(v5), (v4 = v6) != 0LL) )
    v7 = (**(__int64 (__fastcall ***)(CActivationStoreHelper *, const struct _GUID *, void **))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(CActivationStoreHelper *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
