/*
 * XREFs of ?Commit@CAppsFolderItemState@@UEAAJXZ @ 0x180283A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Template_qtq @ 0x18012E684 (Template_qtq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_@@@Z @ 0x1802830D0 (--$QueueTask@V_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CAppsFolderItemState::Commit(CAppsFolderItemState *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  int v3; // ebp
  __int64 v4; // r15
  unsigned __int8 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  CAppsFolderItemState *v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v4 = *((_QWORD *)this + 4);
  v5 = 0;
  if ( v4 && !*((_BYTE *)this + 56) )
  {
    v5 = 1;
    *((_BYTE *)this + 56) = 1;
  }
  LeaveCriticalSection(v1);
  if ( v5 )
  {
    v9 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    v9 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_>(v7, &v9);
    (*(void (__fastcall **)(CAppsFolderItemState *))(*(_QWORD *)this + 16LL))(this);
    if ( v3 < 0 )
    {
      EnterCriticalSection(v1);
      *((_BYTE *)this + 56) = 0;
      LeaveCriticalSection(v1);
    }
    (*(void (__fastcall **)(CAppsFolderItemState *))(*(_QWORD *)this + 16LL))(this);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qtq(v6, &AppsFolderItemState_Commit_Info, v4, v5, v3);
  return (unsigned int)v3;
}
