/*
 * XREFs of ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x180543B34
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803BF500 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z @ 0x180543B08 (--0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z.c)
 *     ?Release@CSimpleReconcileInitiator@@UEAAKXZ @ 0x180543D90 (-Release@CSimpleReconcileInitiator@@UEAAKXZ.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::CreateInstance(
        int (*a1)(__int64, unsigned int, unsigned int),
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // edi
  CSimpleReconcileInitiator *v6; // rax
  int (*v7)(__int64, unsigned int, unsigned int); // rdx
  CSimpleReconcileInitiator *v8; // rax
  CSimpleReconcileInitiator *v9; // rbx

  *a4 = 0LL;
  v5 = -2147024882;
  v6 = (CSimpleReconcileInitiator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CSimpleReconcileInitiator::CSimpleReconcileInitiator(v6, v7);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1806275A0, &GUID_99180161_da16_101a_935c_444553540000, a4);
      CSimpleReconcileInitiator::Release(v9);
    }
  }
  return v5;
}
