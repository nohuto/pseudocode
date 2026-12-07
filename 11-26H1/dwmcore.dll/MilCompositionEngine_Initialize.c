/*
 * XREFs of ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VCInternalMilCmdConnection@@@std@@$0A@@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0CInternalMilCmdConnection@@QEAA@XZ
 *     ??1?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAA@XZ
 *     ??2CInternalMilCmdConnection@@SAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWM_AssignConnectionBeforeInit@@@details@wil@@QEAA_NXZ
 *     ?Initialize@CConnection@@QEAAJH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAXPEAVCInternalMilCmdConnection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall MilCompositionEngine_Initialize(unsigned int a1, struct HMIL_CONNECTION__ **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CInternalMilCmdConnection *v7; // rax
  __int64 v8; // rcx
  CInternalMilCmdConnection *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  CInternalMilCmdConnection *v12; // rax
  CInternalMilCmdConnection *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CInternalMilCmdConnection *v17; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 52LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)v4);
    return v4;
  }
  if ( g_pConnection )
  {
    v4 = -2147483634;
    v5 = 53LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWM_AssignConnectionBeforeInit>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWM_AssignConnectionBeforeInit>::GetImpl'::`2'::impl) )
  {
    v7 = (CInternalMilCmdConnection *)CInternalMilCmdConnection::operator new();
    v9 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x90uLL);
      v7 = CInternalMilCmdConnection::CInternalMilCmdConnection(v9);
    }
    v17 = v7;
    std::unique_ptr<CInternalMilCmdConnection>::operator=<std::default_delete<CInternalMilCmdConnection>,0>(v8, &v17);
    std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(&v17);
    v10 = CConnection::Initialize((struct CTransport **)g_pConnection, a1);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        63LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
        (const char *)(unsigned int)v10);
      std::unique_ptr<CInternalMilCmdConnection>::reset(v11, 0LL);
      return v4;
    }
  }
  else
  {
    v12 = (CInternalMilCmdConnection *)CInternalMilCmdConnection::operator new();
    v13 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, 0x90uLL);
      v12 = CInternalMilCmdConnection::CInternalMilCmdConnection(v13);
    }
    v17 = v12;
    v14 = CConnection::Initialize((struct CTransport **)v12, a1);
    v4 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        71LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
        (const char *)(unsigned int)v14);
      std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(&v17);
      return v4;
    }
    std::unique_ptr<CInternalMilCmdConnection>::operator=<std::default_delete<CInternalMilCmdConnection>,0>(v15, &v17);
    std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>(&v17);
  }
  *a2 = g_pConnection;
  return 0LL;
}
