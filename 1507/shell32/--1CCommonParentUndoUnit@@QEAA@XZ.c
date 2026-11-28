/*
 * XREFs of ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180016820
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x1800164F0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18028BB00 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCommonParentUndoUnit::~CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rsi
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  v2 = (OLECHAR *)*((_QWORD *)this + 5);
  if ( v2 )
    SysFreeString(v2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 4));
  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 7) && !IsProcessShutdownInProgress() )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
