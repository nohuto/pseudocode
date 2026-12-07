/*
 * XREFs of ?RemoteRemove@?$ListProxySimpleCommon@VBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@II@Bamo@Microsoft@@MEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 *     ?GetIsReady@BamoProxy@Bamo@Microsoft@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnection@Bamo@Microsoft@@QEAAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::Bamo::ListProxySimpleCommon<Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,unsigned int,unsigned int>::RemoteRemove(
        Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *this,
        unsigned int a2)
{
  __int64 v3; // rbp
  Microsoft::Bamo::BaseBamoConnection *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  bool IsReady; // r14
  unsigned int v9; // esi
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  Microsoft::BamoImpl::BamoImplObject *v15[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a2 < (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2) )
  {
    IsReady = Microsoft::Bamo::BamoProxy::GetIsReady(this);
    v9 = 0;
    Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    Microsoft::Bamo::Lock::Lock(v15, Connection);
    if ( IsReady )
    {
      v9 = *(_DWORD *)(*((_QWORD *)this + 6) + 4 * v3);
    }
    std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
      (void *)(*((_QWORD *)this + 6) + 4 * v3 + 4),
      *((_QWORD *)this + 7),
      (void *)(*((_QWORD *)this + 6) + 4 * v3));
    *((_QWORD *)this + 7) -= 4LL;
    Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v15, v11, v12, v13);
    if ( IsReady )
    {
      v14 = (*(__int64 (__fastcall **)(Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *, _QWORD, _QWORD))(*(_QWORD *)this + 136LL))(
              this,
              (unsigned int)v3,
              v9);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          1233LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
          (const char *)(unsigned int)v14,
          (int)v15[0]);
      }
    }
    return 0LL;
  }
  else
  {
    v4 = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    v5 = Microsoft::Bamo::BaseBamoConnection::TrackError(v4, 0x87B2080C);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1212LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
        (const char *)(unsigned int)v5);
    }
    return v6;
  }
}
