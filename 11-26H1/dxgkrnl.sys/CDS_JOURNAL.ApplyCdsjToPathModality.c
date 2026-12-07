/*
 * XREFs of ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     DxgkApplyCdsjToPathsModality
 * Callees:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDS_JOURNAL::ApplyCdsjToPathModality(struct CCD_TOPOLOGY *this, struct D3DKMT_AUGMENT_CDSJ *a2)
{
  int v4; // eax
  struct DXGADAPTER *v5; // r8
  unsigned int v6; // edi
  int v7; // eax
  _DWORD v9[9]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+54h] [rbp-54h]
  __int128 v11; // [rsp+5Ch] [rbp-4Ch]
  _BYTE v12[28]; // [rsp+6Ch] [rbp-3Ch] BYREF

  memset(v12, 0, sizeof(v12));
  v10 = 0LL;
  *(_OWORD *)v9 = 0LL;
  *(_OWORD *)&v9[5] = 0LL;
  v11 = 0LL;
  v4 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(this, a2, 0);
  v6 = v4;
  if ( v4 >= 0 )
  {
    CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v9, a2, v5);
    v7 = CDS_JOURNAL::_CommitEntry((const struct CDS_JOURNAL::_ENTRY *)v9, this);
    v6 = v7;
    if ( v7 >= 0 )
    {
      CCD_TOPOLOGY::FillScalingIntent(this);
    }
    else
    {
      WdLogSingleEntry4(2LL, v7, (__int64)this, *((_QWORD *)this + 8), (__int64)a2);
      WdLogGlobalForLineNumber = 731;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, v4, (__int64)this, *((_QWORD *)this + 8), (__int64)a2);
    WdLogGlobalForLineNumber = 717;
  }
  return v6;
}
