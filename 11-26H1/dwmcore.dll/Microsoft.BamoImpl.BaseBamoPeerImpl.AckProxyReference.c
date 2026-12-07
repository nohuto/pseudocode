/*
 * XREFs of ?AckProxyReference@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEAAJI_N@Z
 * Callers:
 *     ?Thunk_AckProxyReference_17@?$IBamoPeer_dataprovider_AutoBamos_Receive@VBamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     ?AckProxyReference@BamoPrincipalImpl@BamoImpl@Microsoft@@QEAA_NPEAVBaseBamoPeerImpl@23@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 *     ?TryGetPrincipal@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAPEAVBamoPrincipalImpl@23@I@Z
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoPeerImpl::AckProxyReference(
        Microsoft::BamoImpl::BaseBamoPeerImpl *this,
        int a2,
        char a3)
{
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v5; // rbx
  Microsoft::BamoImpl::BamoPrincipalImpl *Principal; // rax
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*((_QWORD *)this + 3) + 32LL);
  Principal = Microsoft::BamoImpl::BaseBamoConnectionImpl::TryGetPrincipal(v5, a2);
  if ( Principal )
  {
    if ( Microsoft::BamoImpl::BamoPrincipalImpl::AckProxyReference(Principal, this, a3, v7) )
    {
      return 0;
    }
    v8 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
           (struct Microsoft::BamoImpl::ConnectionIndirector **)v5,
           0x87B2080C,
           0);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1621LL;
      goto LABEL_4;
    }
  }
  else
  {
    v8 = Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
           (struct Microsoft::BamoImpl::ConnectionIndirector **)v5,
           0x87B2080C,
           0);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1612LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v8);
    }
  }
  return v9;
}
