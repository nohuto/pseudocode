/*
 * XREFs of ?Dispose@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAAXXZ
 * Callers:
 *     ?TryDisposeAndNotifyRemoteProxies@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAA_NXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DisableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnableLockDrops@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?FreePrincipalItem@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::BamoImpl::BamoPrincipalImpl::Dispose(
        Microsoft::BamoImpl::BamoPrincipalImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v5; // rsi
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // r9
  __int64 i; // rcx
  __int64 *v13; // rdi
  __int64 v14; // rax
  __int64 *v15; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*((_QWORD *)this + 2) + 32LL);
  Microsoft::BamoImpl::BaseBamoConnectionImpl::DisableLockDrops(v5, a2, a3, a4);
  v8 = *((unsigned int *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( *((_QWORD *)v5 + 8) && (_DWORD)v8 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItem((void **)v5, v8);
  }
  v9 = *((_QWORD *)this + 4);
  v10 = (_QWORD *)((char *)this + 32);
  if ( v9 )
  {
    do
    {
      v11 = *(_QWORD *)(v9 + 32);
      v8 = 0LL;
      for ( i = *(_QWORD *)(v11 + 56); i; i = *(_QWORD *)(i + 48) )
      {
        if ( i == v9 )
        {
          v6 = *(_QWORD *)(v9 + 48);
          if ( v8 )
          {
            *(_QWORD *)(v8 + 48) = v6;
          }
          else
          {
            *(_QWORD *)(v11 + 56) = v6;
          }
          *(_QWORD *)(v9 + 48) = 0LL;
          break;
        }
        v8 = i;
      }
      v7 = (const char *)retaddr;
      if ( !i )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          257LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoPeer.inl",
          (const char *)retaddr);
      }
      *(_BYTE *)(v9 + 56) = 0;
      *(_QWORD *)(v9 + 24) = 0LL;
      v9 = *(_QWORD *)(v9 + 40);
    }
    while ( v9 );
    v10 = (_QWORD *)((char *)this + 32);
  }
  v13 = (__int64 *)*((_QWORD *)this + 4);
  *v10 = 0LL;
  Microsoft::BamoImpl::BaseBamoConnectionImpl::EnableLockDrops(v5, v8, v6, v7);
  if ( v13 )
  {
    do
    {
      v14 = *v13;
      v15 = (__int64 *)v13[5];
      v13[5] = 0LL;
      (*(void (__fastcall **)(__int64 *))(v14 + 8))(v13);
      v13 = v15;
    }
    while ( v15 );
  }
}
