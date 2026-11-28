/*
 * XREFs of ??1CNewMenu@@EEAA@XZ @ 0x18049EF88
 * Callers:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18049F130 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CNewMenu::~CNewMenu(CNewMenu *this)
{
  struct _DPA *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CNewMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CNewMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CNewMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CNewMenu::`vftable'{for `IFileOperationProgressSink'};
  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CNewMenu::s_FreeNewMenuItem, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v3 = (void *)*((_QWORD *)this + 18);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 19);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  if ( *((_QWORD *)this + 10) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 10);
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 10) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 10) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
