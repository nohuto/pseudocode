/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     DSA_Destroy
 */

void __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        DWORD a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void (*a4)(void *))
{
  unsigned int v5; // edi
  struct _DSA *v6; // rcx

  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v5 = 0;
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    v6 = (struct _DSA *)*((_QWORD *)this + (int)v5 + 27);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + (int)v5 + 27) = 0LL;
    }
    ++v5;
  }
  while ( v5 < 5 );
  `vector destructor iterator'((char *)this + 216, a2, a3, a4);
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
