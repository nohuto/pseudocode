/*
 * XREFs of ?Leave@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJXZ
 * Callers:
 *     ?OnZeroReferenceCount@BaseBamoConnectionImpl@BamoImpl@Microsoft@@EEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?DisconnectAllObjects@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXPEAPEAUIMessageConversation@@PEAPEAVBaseBamoPeerImpl@23@PEAPEAVBamoStubImpl@23@PEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAV?$vector@PEAVBamoProxyImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoProxyImpl@BamoImpl@Microsoft@@@std@@@8@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReleaseStubsFromPeerList@BamoStubImpl@BamoImpl@Microsoft@@SAXPEAV123@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::Leave(
        Microsoft::BamoImpl::BaseBamoConnectionImpl *this)
{
  struct Microsoft::BamoImpl::ConnectionIndirector *v1; // rdx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *i; // rbx
  _QWORD *v13; // rsi
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  Microsoft::BamoImpl::BamoImplObject *v23; // [rsp+90h] [rbp+28h] BYREF
  struct Microsoft::BamoImpl::BamoStubImpl *v24; // [rsp+98h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+40h] BYREF

  v1 = (struct Microsoft::BamoImpl::ConnectionIndirector *)*((_QWORD *)this + 12);
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Microsoft::BamoImpl::InternalLock::InternalLock(&v23, v1);
  if ( *((_QWORD *)this + 8) )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::DisconnectAllObjects(this, &v26, &v25, &v24, (__int64)&v20);
    *((_BYTE *)this + 218) = 1;
    Microsoft::BamoImpl::InternalLock::~InternalLock(&v23, v9, v10, v11);
    v13 = (_QWORD *)*((_QWORD *)&v20 + 1);
    for ( i = (_QWORD *)v20; i != v13; ++i )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 8LL))(*i);
    }
    Microsoft::BamoImpl::BamoStubImpl::ReleaseStubsFromPeerList(v24);
    v14 = (_QWORD *)v25;
    if ( v25 )
    {
      do
      {
        v15 = (_QWORD *)v14[8];
        v14[8] = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
        v14 = v15;
      }
      while ( v15 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 9);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
    v16 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v17 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    }
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 7);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 6);
    v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    if ( v18 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        945LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v18,
        v19);
    }
    if ( (_QWORD)v20 )
    {
      std::_Deallocate<16>((void *)v20, (v21 - v20) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return 0LL;
  }
  else
  {
    v3 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
           (struct Microsoft::BamoImpl::ConnectionIndirector **)this,
           0x87B2081A,
           0);
    v7 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        852LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v3);
    }
    Microsoft::BamoImpl::InternalLock::~InternalLock(&v23, v4, v5, v6);
    if ( (_QWORD)v20 )
    {
      std::_Deallocate<16>((void *)v20, (v21 - v20) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return v7;
  }
}
