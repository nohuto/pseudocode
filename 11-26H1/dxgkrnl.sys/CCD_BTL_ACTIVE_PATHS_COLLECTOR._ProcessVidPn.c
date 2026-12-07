/*
 * XREFs of ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 * Callers:
 *     ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this,
        struct DMMVIDPN *a2,
        bool a3)
{
  unsigned int v3; // edi
  struct DMMVIDPNPRESENTPATH *v7; // rbx
  struct DMMVIDPN *v8; // rax
  __int64 Container; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 result; // rax
  struct DMMVIDPN *v12; // rdx

  v3 = 0;
  if ( a2 == (struct DMMVIDPN *)-96LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 467;
  }
  v7 = 0LL;
  v8 = (struct DMMVIDPN *)*((_QWORD *)a2 + 15);
  if ( v8 != (struct DMMVIDPN *)((char *)a2 + 120) )
  {
    v7 = (struct DMMVIDPN *)((char *)v8 - 8);
  }
  while ( v7 )
  {
    Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 256);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(Container + 48));
    result = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(this, ContainingAdapter, v7, 1, a3);
    v3 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = (struct DMMVIDPN *)*((_QWORD *)v7 + 1);
    v7 = (struct DMMVIDPN *)((char *)v12 - 8);
    if ( v12 == (struct DMMVIDPN *)((char *)a2 + 120) )
    {
      v7 = 0LL;
    }
  }
  return v3;
}
