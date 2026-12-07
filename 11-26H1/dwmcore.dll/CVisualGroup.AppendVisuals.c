/*
 * XREFs of ?AppendVisuals@CVisualGroup@@QEAAJV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetVisuals@CVisualGroup@@QEAAJV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@1@$$QEAV21@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@QEAA@XZ
 *     ?Create@CExcludeVisualReference@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CVisualGroup::AppendVisuals(__int64 a1, _QWORD *a2)
{
  struct CVisual **v2; // rbx
  struct CVisual **v4; // rsi
  struct CVisual *v5; // rcx
  int v6; // eax
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  struct CExcludeVisualReference *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CExcludeVisualReference *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct CVisual **)a2[1];
  v4 = &v2[*a2];
  while ( v2 != v4 )
  {
    v5 = *v2;
    if ( *v2 )
    {
      v12 = 0LL;
      *(_QWORD *)v8 = &v12;
      v9 = 0LL;
      v10 = 1;
      v6 = CExcludeVisualReference::Create(v5, &v9);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          27LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualgroup.cpp",
          (const char *)(unsigned int)v6,
          v8[0]);
      }
      wil::details::out_param_t<std::unique_ptr<CExcludeVisualReference>>::~out_param_t<std::unique_ptr<CExcludeVisualReference>>((__int64)v8);
      std::vector<std::unique_ptr<CExcludeVisualReference>>::emplace_back<std::unique_ptr<CExcludeVisualReference>>(
        (CExcludeVisualReference ***)(a1 + 72),
        &v12);
      std::unique_ptr<CExcludeVisualReference>::~unique_ptr<CExcludeVisualReference>(&v12);
    }
    ++v2;
  }
  CResource::NotifyOnChanged(a1, 0, 0LL);
  return 0LL;
}
