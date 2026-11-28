/*
 * XREFs of ClearAutoListInit @ 0x1805172E0
 * Callers:
 *     ClearAutoListInitFreeColumnsAndKeys @ 0x1805173E0 (ClearAutoListInitFreeColumnsAndKeys.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

unsigned int __fastcall ClearAutoListInit(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  volatile int *v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rsi

  CoTaskMemFree_0(*(LPVOID *)(a1 + 8));
  v2 = *(void **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  CoTaskMemFree_0(v2);
  *(_QWORD *)a1 = 0LL;
  v3 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<ISharedBitmap>((__int64 *)(a1 + 136));
  SafeRelease<ISharedBitmap>((__int64 *)(a1 + 144));
  v6 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return SafeRelease<IUnknown>((CDuiRefThread **)(a1 + 168), v5);
}
