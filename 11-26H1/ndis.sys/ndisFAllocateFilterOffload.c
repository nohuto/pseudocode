/*
 * XREFs of ?ndisFAllocateFilterOffload@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisFAllocateFilterOffload(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_FILTER_TASK_OFFLOAD *Pool2; // rax
  unsigned int v3; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_f6ad9d2418363d9c6bf307c7a58137f6_Traceguids,
      a1);
  }
  Pool2 = (_NDIS_FILTER_TASK_OFFLOAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xDCuLL, 'foDN');
  a1->Offload = Pool2;
  v3 = 0;
  if ( !Pool2 )
  {
    v3 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x10u,
      (LPGUID)&WPP_f6ad9d2418363d9c6bf307c7a58137f6_Traceguids,
      Pool2);
  }
  return v3;
}
