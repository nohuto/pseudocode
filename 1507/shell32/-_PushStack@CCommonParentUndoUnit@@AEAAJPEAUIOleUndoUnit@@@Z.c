/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x18028C110
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028A4E0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18028BDC0 (-UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ @ 0x1801653D0 (-_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ.c)
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x18028BFF8 (-_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::_PushStack(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // ebp
  HDPA v5; // rax
  CCommonParentUndoUnit *v6; // rcx
  int MemoryUsage; // eax
  unsigned int v8; // ecx
  CCommonParentUndoUnit *v9; // rcx
  struct IOleUndoUnit *v10; // rdi
  CCommonParentUndoUnit *v11; // rcx

  v2 = 0;
  if ( (*((_QWORD *)this + 7) || (v5 = g_pfn_DPA_Create(10), (*((_QWORD *)this + 7) = v5) != 0LL))
    && DPA_InsertPtr(*((HDPA *)this + 7), 0x7FFFFFFF, a2) != -1 )
  {
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v6, a2);
    v8 = *((_DWORD *)this + 17);
    if ( v8 + MemoryUsage < v8 )
    {
      *((_DWORD *)this + 17) = -1;
    }
    else
    {
      *((_DWORD *)this + 17) = v8 + MemoryUsage;
      while ( ((int)CCommonParentUndoUnit::_GetStackSize(this) > 32 || *((_DWORD *)this + 17) > 0x1312D00u)
           && (int)CCommonParentUndoUnit::_GetStackSize(v9) > 1 )
      {
        v10 = (struct IOleUndoUnit *)g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), 0);
        *((_DWORD *)this + 17) -= CCommonParentUndoUnit::_GetMemoryUsage(v11, v10);
        ((void (__fastcall *)(struct IOleUndoUnit *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
