/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  __int16 v1; // dx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  *((_BYTE *)this + 128) = 0;
  v3 = *tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data((volatile signed __int32 **)this + 20);
  v6 = v3;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 273) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>(&v6);
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v4 + 8);
  }
  return 0LL;
}
