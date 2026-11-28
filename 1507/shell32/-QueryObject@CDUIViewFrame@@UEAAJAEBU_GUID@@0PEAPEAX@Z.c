/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066920
 * Callers:
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066CD0 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180094C90 (-QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFrameTaskManager_CreateInstance @ 0x1800BE030 (CFrameTaskManager_CreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  IUnknown **v9; // rbx
  IUnknown *v10; // rdx
  IUnknown *v11; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v15; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - OID_FrameTaskManager;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == OID_FrameTaskManager )
    v6 = *(_QWORD *)a2->Data4 - 0x4C05255396666D88LL;
  if ( v6 )
  {
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerBrowserPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerBrowserPropertyBag.Revision )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerBrowserPropertyBag.SubAuthority;
    if ( !v15 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 32), a2, a3, a4);
  }
  else
  {
    v9 = (IUnknown **)((char *)this + 72);
    if ( !*((_QWORD *)this + 9) )
    {
      CFrameTaskManager_CreateInstance(this, (char *)this + 72);
      if ( *v9 )
      {
        if ( this == (CDUIViewFrame *)32 )
          v10 = 0LL;
        else
          v10 = (IUnknown *)((char *)this + 16);
        IUnknown_SetSite(*v9, v10);
      }
    }
    v11 = *v9;
    if ( v11 )
    {
      QueryInterface = v11->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::QueryInterface )
        return (unsigned int)CFrameTaskManager::QueryInterface((CFrameTaskManager *)v11, a3, a4);
      else
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))QueryInterface)(v11, a3, a4);
    }
  }
  return v8;
}
