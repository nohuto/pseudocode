/*
 * XREFs of CPFDropTarget_CreateInstance @ 0x18042A86C
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180428180 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x180428BB8 (-Initialize@CPFDropTarget@@QEAAJXZ.c)
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x180429180 (-Release@CPFDropTarget@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPFDropTarget_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  __int64 v10; // rcx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x40uLL);
  if ( v9 )
  {
    v9[2] = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    v10 = (a1 + 40) & -(__int64)(a1 != 0);
    *(_QWORD *)v9 = &CPFDropTarget::`vftable';
    *((_QWORD *)v9 + 3) = v10;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = a2;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v8 = CPFDropTarget::Initialize((CPFDropTarget *)v9);
    if ( v8 >= 0 )
      v8 = QISearch(v9, &stru_180623BD0, a3, a4);
    CPFDropTarget::Release((CPFDropTarget *)v9);
  }
  return (unsigned int)v8;
}
