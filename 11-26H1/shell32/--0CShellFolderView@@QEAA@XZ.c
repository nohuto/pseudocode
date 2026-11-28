/*
 * XREFs of ??0CShellFolderView@@QEAA@XZ @ 0x1800623AC
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x180062330 (CShellFolderView_CreateInstance.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 *     ??0CConnectionPoint@@QEAA@XZ @ 0x180062718 (--0CConnectionPoint@@QEAA@XZ.c)
 *     ??0CImpIConnectionPointContainer@@QEAA@XZ @ 0x180062788 (--0CImpIConnectionPointContainer@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CShellFolderView *__fastcall CShellFolderView::CShellFolderView(CShellFolderView *this)
{
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  _QWORD *v4; // rcx
  GUID *v5; // r9
  GUID *result; // rax

  CObjectSafety::CObjectSafety((CShellFolderView *)((char *)this + 24));
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v1 + 40));
  CImpIConnectionPointContainer::CImpIConnectionPointContainer((CImpIConnectionPointContainer *)(v2 + 56));
  *(_QWORD *)(v3 + 72) = &IID_IShellFolderViewDual3;
  *(_QWORD *)(v3 + 80) = &LIBID_Shell32;
  *(_DWORD *)(v3 + 88) = 1;
  *(_QWORD *)(v3 + 96) = 0LL;
  *(_QWORD *)v3 = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *(_QWORD *)(v3 + 8) = &CShellFolderView::`vftable'{for `IShellService'};
  *(_QWORD *)(v3 + 16) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v3 + 24) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *(_QWORD *)(v3 + 40) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *v4 = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *(_QWORD *)(v3 + 64) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  *(_DWORD *)(v3 + 104) = 1;
  *(_QWORD *)(v3 + 112) = 0LL;
  *(_QWORD *)(v3 + 120) = 0LL;
  *(_QWORD *)(v3 + 128) = 0LL;
  *(_QWORD *)(v3 + 136) = 0LL;
  CConnectionPoint::CConnectionPoint((CConnectionPoint *)(v3 + 144));
  *(_QWORD *)v5[10].Data4 = v5;
  result = v5;
  v5[11] = DIID_DShellFolderViewEvents;
  return (CShellFolderView *)result;
}
