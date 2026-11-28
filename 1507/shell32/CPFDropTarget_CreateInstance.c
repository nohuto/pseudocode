/*
 * XREFs of CPFDropTarget_CreateInstance @ 0x18036F044
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036C7F0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18036DFA8 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x18036C168 (--0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z.c)
 *     ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x18036D10C (-Initialize@CPFDropTarget@@QEAAJXZ.c)
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x18036D620 (-Release@CPFDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CPFDropTarget_CreateInstance(struct IShellFolder *a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  CPFDropTarget *v9; // rax
  struct IShellFolder *v10; // rdx
  CPFDropTarget *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPFDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v9 )
  {
    if ( a1 )
      v10 = a1 + 5;
    else
      v10 = 0LL;
    v11 = CPFDropTarget::CPFDropTarget(v9, v10, a2);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v8 = CPFDropTarget::Initialize(v11);
    if ( v8 >= 0 )
      v8 = QISearch(v11, &`CAutoPlayVerb::QueryInterface'::`2'::qit, a3, a4);
    CPFDropTarget::Release(v11);
  }
  return (unsigned int)v8;
}
