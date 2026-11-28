/*
 * XREFs of ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x18021B6DC
 * Callers:
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x18021BBC8 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x18021B5E4 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x18021EA8C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 *     ?CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x18021F354 (-CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x18021FD60 (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperator::CreateInstance(const struct _GUID *a1, struct IOperator **a2)
{
  struct IUnknown *v4; // rbx
  int Instance; // eax
  unsigned int v6; // esi
  PVOID *v7; // rcx
  USHORT v8; // dx
  struct IConnectionInfoListInternal **v9; // rdi
  struct IOperator *v10; // rax
  struct IUnknown *v12; // [rsp+80h] [rbp+18h] BYREF
  struct IUnknown *v13; // [rsp+88h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  v4 = 0LL;
  v12 = 0LL;
  Instance = ATL::CComObject<COperator>::CreateInstance((COperator **)&v13);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 25;
    goto LABEL_10;
  }
  v9 = (struct IConnectionInfoListInternal **)v13;
  if ( v13 )
  {
    ATL::AtlComPtrAssign(&v12, v13);
    v4 = v12;
  }
  Instance = CConnectionInfoList_CreateInstance(v9 + 10);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 26;
    goto LABEL_10;
  }
  Instance = CTrustedCertificateList_CreateInstance(v9 + 11);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_34;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_30;
    v8 = 27;
    goto LABEL_10;
  }
  Instance = COperator::_ParseApnDatabase((COperator *)v9, a1);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v10 = (struct IOperator *)v4;
    v4 = 0LL;
    v12 = 0LL;
    *a2 = v10;
    goto LABEL_29;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_34;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    v8 = 28;
LABEL_10:
    WPP_SF_D((TRACEHANDLE)v7[2], v8, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, Instance);
LABEL_29:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v7 != &WPP_GLOBAL_Control && *((_BYTE *)v7 + 25) >= 5u && (*((_DWORD *)v7 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v7[2], 0x1Du, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
LABEL_34:
  if ( v4 )
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  return v6;
}
