/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180094FC0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x180095070 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  int *v5; // rax
  int v6; // ebp
  int v7; // r15d
  int v8; // r15d
  CFrameWorkItem **ItemPtr; // rax
  CFrameWorkItem **v10; // r12
  CFrameWorkItem *v11; // rdi
  __int64 (__fastcall *v12)(CFrameWorkItem *__hidden, int *); // rsi
  int Dispatchable; // eax
  unsigned int (*v14)(CFrameWorkItem *__hidden); // rsi
  int v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = g_pfn_DPA_Create(v3);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v5 = (int *)*((_QWORD *)this + 5);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  while ( v8 >= 0 )
  {
    ItemPtr = (CFrameWorkItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
    v16 = 0;
    v10 = ItemPtr;
    v11 = *ItemPtr;
    v12 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)*ItemPtr + 40LL);
    if ( v12 == CFrameWorkItem::GetDispatchable )
      Dispatchable = CFrameWorkItem::GetDispatchable(v11, &v16);
    else
      Dispatchable = v12(v11, &v16);
    if ( Dispatchable < 0 )
      goto LABEL_17;
    if ( !v16 )
    {
      TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
      goto LABEL_14;
    }
    if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v10) != -1 )
    {
      v6 = 0;
      (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
LABEL_14:
      v14 = *(unsigned int (**)(CFrameWorkItem *__hidden))(*(_QWORD *)*v10 + 16LL);
      if ( v14 == CFrameWorkItem::Release )
        CFrameWorkItem::Release(*v10);
      else
        ((void (__fastcall *)(CFrameWorkItem *))v14)(*v10);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v8);
      goto LABEL_17;
    }
    v6 = -2147024882;
LABEL_17:
    --v8;
    if ( v6 < 0 )
      break;
  }
  DPA_EnumCallback(v4, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
  g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFrameWorkItem>, 0LL);
  return (unsigned int)v6;
}
