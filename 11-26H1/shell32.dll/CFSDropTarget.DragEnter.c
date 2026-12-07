/*
 * XREFs of ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     GetClipFormatFlags
 *     HDXA_Destroy
 *     HDXA_GetDefaultVerbHandler
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CFSDropTarget::DragEnter(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  volatile signed __int32 **v5; // rdi
  __int64 v8; // rdx
  volatile signed __int32 **v10; // rax
  CFSDropTarget *v11; // rcx
  int v12; // eax
  struct IShellFolder *v13; // r8
  unsigned int v14; // eax
  HINSTANCE v15; // rcx
  HMENU v16; // r14
  struct _DSA *v17; // rax
  struct _DSA *v18; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v20; // r8
  volatile signed __int32 *v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  _QWORD v25[5]; // [rsp+20h] [rbp-71h] BYREF
  int v26; // [rsp+48h] [rbp-49h]
  __int128 v27; // [rsp+4Ch] [rbp-45h]
  __int128 v28; // [rsp+5Ch] [rbp-35h]
  _BYTE v29[28]; // [rsp+6Ch] [rbp-25h] BYREF
  __int128 v30; // [rsp+90h] [rbp-1h] BYREF

  v5 = (volatile signed __int32 **)((char *)this + 160);
  v8 = *((_QWORD *)this + 20);
  if ( v8 && tip2::details::shared_data<0,0,1>::has_ever_started(v8 + 8) )
  {
    *v5 = 0LL;
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v22);
  }
  v10 = tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data(v5);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v10 + 2), &v30);
  if ( *((_BYTE *)this + 128) )
  {
    return 2147549183LL;
  }
  IDLData_InitializeClipboardFormats();
  if ( IsExplorerSharedPCMode() && IsFolderTargetKnownFolderAndReadOnly(*((IUnknown **)this + 3)) )
  {
    v12 = 7;
  }
  else
  {
    v12 = 0;
  }
  v13 = (struct IShellFolder *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 19) = v12;
  *((_DWORD *)this + 29) = CFSDropTarget::_CanMoveCopyHIDA(v11, a2, v13);
  *((_DWORD *)this + 30) = CFSDropTarget::_GetAllowedHIDAEffects((CFSDropTarget *)((char *)this - 16), a2);
  *((_DWORD *)this + 10) = a3;
  *((_DWORD *)this + 11) = a3;
  IUnknown_Set((IUnknown **)this + 6, (IUnknown *)a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 6), (_DWORD *)this + 16, (_DWORD *)this + 17);
  *((_DWORD *)this + 15) = *a5;
  v14 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)((char *)this - 16), a3, a5, 0LL);
  v15 = g_hinst;
  *((_DWORD *)this + 14) = v14;
  *a5 = v14;
  v16 = SHLoadPopupMenu(v15, 0xC4u);
  if ( v16 )
  {
    v17 = DSA_Create(40, 4);
    v18 = v17;
    if ( v17 )
    {
      if ( (int)CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this - 2, (__int64)v16, v17, 1) >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(v16, 0, 0);
        if ( MenuDefaultItem != -1 )
        {
          v25[1] = *((_QWORD *)this + 4);
          v25[0] = 104LL;
          v25[3] = 0LL;
          memset(v29, 0, sizeof(v29));
          v25[2] = (unsigned __int16)(MenuDefaultItem - 4096);
          v25[4] = 0LL;
          v26 = 1;
          v27 = 0LL;
          *(_QWORD *)&v30 = 0LL;
          v28 = 0LL;
          if ( (int)HDXA_GetDefaultVerbHandler(v18, (__int64)v25, v20, &v30) >= 0 )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v30 + 32LL))(v30, *((_QWORD *)this + 6));
            v24 = v30;
            *((_DWORD *)this + 31) = v23 >= 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
      }
    }
    HDXA_Destroy(v18);
    DestroyMenu(v16);
  }
  if ( !*((_DWORD *)this + 31) )
  {
    CFSDropTarget::_AddDescriptionToDataObject((CFSDropTarget *)((char *)this - 16), *a5);
  }
  return 0LL;
}
