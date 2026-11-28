/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B40E8
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AF874 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B10A8 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DllAddRef @ 0x1800F9DE8 (DllAddRef.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802B0BE0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802B1158 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const OLECHAR *a1,
        const OLECHAR *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v10; // edi
  _DWORD *v11; // rax
  LPVOID v12; // rbx

  v10 = -2147024882;
  *ppv = 0LL;
  v11 = wil::details::heap_allocator::allocate(0x50uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[4] = 1;
    *(_QWORD *)v11 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    *((_QWORD *)v11 + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v11 + 9) = 0LL;
    DllAddRef();
    if ( !a1 || !a5 )
      goto LABEL_9;
    *((PROPERTYKEY *)v12 + 2) = PKEY_Null;
    *((_DWORD *)v12 + 15) = a4;
    v10 = SHSysAllocString(a1, (unsigned __int16 **)v12 + 3);
    if ( v10 >= 0 )
    {
      if ( !a2 || (v10 = SHSysAllocString(a2, (unsigned __int16 **)v12 + 4), v10 >= 0) )
        v10 = (**a5)(a5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (__int64)v12 + 64);
    }
    if ( v10 >= 0 )
LABEL_9:
      v10 = QISearch(v12, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v12);
  }
  return (unsigned int)v10;
}
