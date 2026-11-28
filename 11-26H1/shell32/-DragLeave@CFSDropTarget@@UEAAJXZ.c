/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800DE600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DE8D4 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800DEB38 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800DECB8 (--1-$test_data_control@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  unsigned int v1; // edx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  *((_BYTE *)this + 128) = 0;
  v6 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data(
                    (char *)this + 160,
                    v3,
                    v4,
                    v5);
  v9 = v6;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 280));
  tip2::details::shared_data<0,0,1>::begin_update(v6 + 8);
  *(_BYTE *)(v6 + 273) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>(&v9);
  v7 = *((_QWORD *)this + 20);
  if ( v7 )
    tip2::details::shared_data<0,0,0>::complete_without_lock(v7 + 8);
  return 0LL;
}
