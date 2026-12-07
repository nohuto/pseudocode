/*
 * XREFs of VidMmCreateAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 */

__int64 __fastcall VidMmCreateAllocation(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8)
{
  int v8; // r11d
  int v10; // [rsp+50h] [rbp-88h]
  int v11; // [rsp+58h] [rbp-80h]
  int v12; // [rsp+60h] [rbp-78h]
  int v13; // [rsp+68h] [rbp-70h]
  int v14; // [rsp+90h] [rbp-48h]
  char v15; // [rsp+98h] [rbp-40h]

  v8 = *(_DWORD *)(a2 + 84);
  v15 = 0;
  *a7 = 0LL;
  v14 = *(_DWORD *)(a2 + 80);
  v13 = v8;
  v12 = *(_DWORD *)(a2 + 64);
  v11 = *(_DWORD *)(a2 + 36);
  v10 = *(_DWORD *)(a2 + 40);
  return VIDMM_GLOBAL::CreateOneAllocation(
           *a1,
           (struct VIDMM_DEVICE *)a1,
           *(_DWORD *)(a2 + 52),
           *(_QWORD *)(a2 + 16),
           *(_QWORD *)(a2 + 24),
           *(_DWORD *)(a2 + 12),
           *(unsigned __int16 *)(a2 + 12),
           *(unsigned __int16 *)(a2 + 14),
           *(_DWORD *)(a2 + 44),
           *(_DWORD *)(a2 + 48),
           v10,
           v11,
           v12,
           v13,
           a3,
           a4,
           a5,
           0LL,
           v14,
           v15,
           0LL,
           0LL,
           a6,
           0LL,
           a7,
           a8);
}
