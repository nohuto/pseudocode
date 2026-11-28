/*
 * XREFs of ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804EA154
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E7CFC (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E87F0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801E106C (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z @ 0x1804EC740 (-copy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        struct IUnknown *a4,
        int a5)
{
  __int64 v7; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdi
  LPVOID v11; // rax
  __int64 result; // rax
  int v13; // r14d
  __int64 *i; // rdi
  __int64 *v15; // rcx

  v7 = a2;
  v9 = a3;
  if ( a5 == 3 )
  {
    v10 = a3 - a2;
    v11 = operator new(saturated_mul((unsigned int)((__int64)(a3 - a2) >> 3), 8uLL));
    *(_QWORD *)(a1 + 16) = v11;
    *(_QWORD *)(a1 + 32) = v11;
    if ( v11 )
    {
      while ( 1 )
      {
        if ( v7 == a3 )
        {
          v9 = *(_QWORD *)(a1 + 16) + (v10 & 0xFFFFFFFFFFFFFFF8uLL);
          goto LABEL_13;
        }
        v13 = ATL::_CopyInterface<IConnectionPoint>::copy(v11, v7);
        if ( v13 < 0 )
          break;
        *(_QWORD *)(a1 + 32) += 8LL;
        v11 = *(LPVOID *)(a1 + 32);
        v7 += 8LL;
      }
      for ( i = *(__int64 **)(a1 + 16); (unsigned __int64)i < *(_QWORD *)(a1 + 32); ++i )
      {
        v15 = i;
        ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(v15);
      }
      CZeroInitNew::operator delete(*(void **)(a1 + 16));
      result = (unsigned int)v13;
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a2;
LABEL_13:
    *(_QWORD *)(a1 + 24) = v9;
    ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a4);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a5;
  }
  return result;
}
