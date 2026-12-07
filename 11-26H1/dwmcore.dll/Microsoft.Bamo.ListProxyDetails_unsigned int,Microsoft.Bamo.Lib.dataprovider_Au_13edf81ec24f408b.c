/*
 * XREFs of ?GetItemAt@?$ListProxyDetails@IVBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@$0A@$0A@$0A@@Bamo@Microsoft@@QEAAII@Z
 * Callers:
 *     ?DoesResourceHaveAccess@DataSourceProxy@@QEAA_NPEAVCResource@@@Z
 * Callees:
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 */

__int64 __fastcall Microsoft::Bamo::ListProxyDetails<unsigned int,Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,0,0,0>::GetItemAt(
        Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *a1,
        unsigned int a2)
{
  unsigned __int64 v2; // rbx
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  Microsoft::BamoImpl::BamoImplObject *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(a1);
  Microsoft::Bamo::Lock::Lock(v11, Connection);
  v8 = *((_QWORD *)a1 + 6);
  if ( v2 >= (*((_QWORD *)a1 + 7) - v8) >> 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      54LL,
      (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
      v7);
  }
  v9 = *(_DWORD *)(v8 + 4 * v2);
  Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v11, v5, v6, v7);
  return v9;
}
