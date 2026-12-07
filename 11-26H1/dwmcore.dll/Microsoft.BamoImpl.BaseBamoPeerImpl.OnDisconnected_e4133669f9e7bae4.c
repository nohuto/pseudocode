/*
 * XREFs of ?OnDisconnected@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAXXZ
 * Callers:
 *     ?OnPeerDisconnected@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJIPEAX_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnDisconnected@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAX_NPEAV?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@PEAPEAVBamoStubImpl@23@2@Z
 *     ?ReleaseStubsFromPeerList@BamoStubImpl@BamoImpl@Microsoft@@SAXPEAV123@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::BamoImpl::BaseBamoPeerImpl::OnDisconnected(Microsoft::BamoImpl::BaseBamoPeerImpl *this)
{
  __int128 i; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int j; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD); // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-40h]
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  _BYTE v16[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct Microsoft::BamoImpl::BamoStubImpl *v18; // [rsp+80h] [rbp+20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+28h] BYREF

  v15 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  Microsoft::BamoImpl::BaseBamoPeerImpl::OnDisconnected((__int64)this, 0, (__int64)&v14, (char *)&v18, &v19);
  for ( i = v14; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 8 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 8LL))(*(_QWORD *)i);
  }
  Microsoft::BamoImpl::BamoStubImpl::ReleaseStubsFromPeerList(v18);
  Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
    (__int64)v16,
    *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*((_QWORD *)this + 3) + 32LL),
    v3,
    v4);
  for ( j = 0; ; ++j )
  {
    v8 = *((_QWORD *)this + 9);
    if ( j >= (unsigned __int64)((*((_QWORD *)this + 10) - v8) >> 5) )
    {
      break;
    }
    v9 = 32LL * j;
    v10 = *(__int64 (__fastcall **)(_QWORD))(v9 + v8 + 16);
    if ( v10 )
    {
      v11 = v10(*(_QWORD *)(v9 + v8 + 8));
      if ( v11 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          251LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoAsyncOperationCoordinator.inl",
          (const char *)(unsigned int)v11,
          v13);
      }
    }
  }
  Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::~CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
    (__int64)v16,
    v8,
    v5,
    v6);
  v12 = *((_QWORD *)this + 9);
  if ( v12 != *((_QWORD *)this + 10) )
  {
    *((_QWORD *)this + 10) = v12;
  }
  if ( (_QWORD)v14 )
  {
    std::_Deallocate<16>((void *)v14, (v15 - v14) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
