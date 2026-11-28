/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804E89F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18014911C (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x1804E6B00 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804EA268 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections(
        __int64 a1,
        char **a2)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  LPVOID v11; // rax
  LPVOID v12; // r12
  _DWORD *v13; // r15
  _QWORD *v14; // rsi
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  int Interface; // edi

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = operator new(0x40uLL);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v5[1] = 0LL;
  v5[4] = 0LL;
  v5[3] = 0LL;
  v5[2] = 0LL;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 12) = 0;
  *v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_1807260C8);
  v7 = (_QWORD *)(a1 + 8);
  v8 = *(int *)(a1 + 16);
  if ( *(int *)(a1 + 16) >= 2 )
  {
    v9 = (_QWORD *)*v7;
    v10 = *v7 + 8 * v8;
  }
  else
  {
    v9 = (_QWORD *)(a1 + 8);
    v10 = a1 + 8 + 8 * v8;
  }
  v11 = operator new(saturated_mul((unsigned int)((v10 - (__int64)v9) >> 3), 0x10uLL));
  v12 = v11;
  if ( !v11 )
  {
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return 2147942414LL;
  }
  v13 = v11;
  v14 = (_QWORD *)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 2 )
    v14 = (_QWORD *)*v7;
  while ( 1 )
  {
    v15 = (_QWORD *)(a1 + 8);
    if ( *(int *)(a1 + 16) >= 2 )
      v15 = (_QWORD *)*v7;
    if ( v14 >= &v15[*(int *)(a1 + 16)] )
      break;
    if ( *v14 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
      v16 = (_QWORD *)(a1 + 8);
      *(_QWORD *)v13 = *v14;
      if ( *(int *)(a1 + 16) >= 2 )
        v16 = (_QWORD *)*v7;
      v13[2] = v14 - v16 + 1;
      v13 += 4;
    }
    ++v14;
  }
  ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
    v6,
    v12,
    v13,
    0LL,
    2);
  Interface = ATL::AtlInternalQueryInterface(
                (char *)v6,
                (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                &IID_IEnumConnections,
                a2);
  if ( Interface < 0 )
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
  return (unsigned int)Interface;
}
