/*
 * XREFs of ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callees:
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 */

void __fastcall CDS_JOURNAL::FillPathDescriptor(
        struct D3DKMT_PATHMODALITY_DESCRIPTOR *a1,
        const struct D3DKMT_AUGMENT_CDSJ *a2,
        struct DXGADAPTER *a3,
        __int64 a4,
        struct DXGADAPTER *a5)
{
  char v6; // di
  _DWORD v7[9]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+54h] [rbp-54h]
  __int128 v9; // [rsp+5Ch] [rbp-4Ch]
  _BYTE v10[28]; // [rsp+6Ch] [rbp-3Ch] BYREF

  *(_OWORD *)v7 = 0LL;
  v6 = (char)a3;
  *(_OWORD *)&v7[5] = 0LL;
  v8 = 0LL;
  memset(v10, 0, sizeof(v10));
  v9 = 0LL;
  CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v7, a2, a3);
  CDS_JOURNAL::_FillPathDescriptor(a1, (const struct CDS_JOURNAL::_ENTRY *)v7, v6, 0, a5);
}
