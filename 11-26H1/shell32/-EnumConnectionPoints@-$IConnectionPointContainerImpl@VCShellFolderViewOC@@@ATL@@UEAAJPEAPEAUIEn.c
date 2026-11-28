/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E87F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18014CA40 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x1804E6700 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804EA154 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804EC4D8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  struct IUnknown *v5; // rax
  struct IUnknown *v6; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // edi
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  void *v12; // rsp
  int *v13; // rdx
  _QWORD *v14; // rax
  __int64 *v15; // r8
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp+8h] BYREF
  struct IUnknown *v21; // [rsp+40h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v21 = 0LL;
  v5 = (struct IUnknown *)operator new(0x40uLL);
  if ( v5 )
  {
    v5[1].lpVtbl = 0LL;
    v5[4].lpVtbl = 0LL;
    v5[3].lpVtbl = 0LL;
    v5[2].lpVtbl = 0LL;
    LODWORD(v5[5].lpVtbl) = 0;
    LODWORD(v5[6].lpVtbl) = 0;
    v5->lpVtbl = (struct IUnknownVtbl *)&ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_1807260C8);
  }
  ATL::AtlComPtrAssign(&v21, v5);
  v6 = v21;
  if ( !v21 )
  {
LABEL_19:
    v9 = -2147024882;
    goto LABEL_26;
  }
  v19 = 0;
  CShellFolderViewOC::GetConnMap(&v19);
  v8 = v19;
  v20 = 0LL;
  if ( (unsigned int)v19 <= 8 * (unsigned __int64)(unsigned int)v19 )
  {
    v10 = (unsigned int)(8 * v19);
    if ( (unsigned int)(8 * v19) <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)(8 * v19), v7) )
    {
      v11 = v10 + 15;
      if ( v10 + 15 < v10 )
        v11 = 0xFFFFFFFFFFFFFF0LL;
      v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
      v13 = &v19;
    }
    else if ( v10 + 16 >= v10 && (v14 = malloc(v10 + 16)) != 0LL )
    {
      *v14 = 0LL;
      v13 = (int *)(v14 + 2);
      v20 = v14;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v15 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v16 = 0;
      while ( *v15 != -1 )
      {
        v17 = *v15++;
        v18 = v16++;
        *(_QWORD *)&v13[2 * v18] = a1 + v17;
      }
      v9 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
             v6,
             v13,
             &v13[2 * v8],
             a1,
             3);
      if ( v9 >= 0 )
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v6->lpVtbl->QueryInterface)(
               v6,
               &IID_IEnumConnectionPoints,
               a2);
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v20);
      goto LABEL_26;
    }
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v20);
    goto LABEL_19;
  }
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v20);
  v9 = -2147024362;
LABEL_26:
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v21);
  return (unsigned int)v9;
}
