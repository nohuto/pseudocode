/*
 * XREFs of ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804EB930
 * Callers:
 *     ?SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z @ 0x1804EB9D0 (-SetClientSite@CShellFolderViewOC@@UEAAJPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(__int64 a1, struct IUnknown *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi

  v2 = a1 - 168;
  if ( !a1 )
    v2 = 96LL;
  ATL::AtlComPtrAssign((struct IUnknown **)v2, a2);
  v4 = a1 - 152;
  if ( !a1 )
    v4 = 112LL;
  if ( *(_QWORD *)v4 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  *(_QWORD *)v4 = 0LL;
  if ( *(_QWORD *)v2 )
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64))v2)(*(_QWORD *)v2, &IID_IDispatch, v4);
  return 0LL;
}
