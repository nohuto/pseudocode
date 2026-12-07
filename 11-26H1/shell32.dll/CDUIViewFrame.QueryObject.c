/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CFrameTaskManager_CreateInstance
 */

__int64 __fastcall CDUIViewFrame::QueryObject(void **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  IUnknown **v11; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_FrameTaskManager.Data1;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_FrameTaskManager.Data1 )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_FrameTaskManager.Data4;
  }
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
    {
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    }
    if ( !v9 )
    {
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 5), a2, a3, a4);
    }
  }
  else
  {
    v11 = (IUnknown **)(this + 9);
    if ( !this[9] )
    {
      CFrameTaskManager_CreateInstance((__int64)this, this + 9);
      if ( *v11 )
      {
        IUnknown_SetSite(
          *v11,
          (IUnknown *)((unsigned __int64)(this + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 5) >> 64)));
      }
    }
    if ( *v11 )
    {
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*v11)->lpVtbl->QueryInterface)(
               *v11,
               a3,
               a4);
    }
  }
  return v8;
}
