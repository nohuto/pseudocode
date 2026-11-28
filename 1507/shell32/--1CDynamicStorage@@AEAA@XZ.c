/*
 * XREFs of ??1CDynamicStorage@@AEAA@XZ @ 0x18039DCAC
 * Callers:
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x18039E980 (-Release@CDynamicStorage@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDynamicStorage::~CDynamicStorage(CDynamicStorage *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_QWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_QWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  v2 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CDynamicStorage::s_DataDestroy, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 96LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
    CoTaskMemFree(*((LPVOID *)this + 7));
  }
  if ( *((_QWORD *)this + 4) && !IsProcessShutdownInProgress() )
  {
    v3 = (struct _DPA *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 4) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 4) = 0LL;
    }
  }
}
