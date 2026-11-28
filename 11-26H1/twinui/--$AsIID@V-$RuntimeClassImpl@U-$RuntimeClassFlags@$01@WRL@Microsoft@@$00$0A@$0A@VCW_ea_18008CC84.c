/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008CC84
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101CA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180101CA0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int v4; // ebx

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -62389853
      && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      v4 = 0;
LABEL_19:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)v4;
    }
LABEL_3:
    v3 = a1 + 24;
    if ( *a2 == -557823208
      && a2[1] == *(_DWORD *)&GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data2
      && a2[2] == *(_DWORD *)GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data4
      && a2[3] == *(_DWORD *)&GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data4[4]
      || (v3 += 8LL, *a2 == -1370471653)
      && a2[1] == *(_DWORD *)&GUID_ae50431b_f86a_4c3c_b11d_2910d9407613.Data2
      && a2[2] == *(_DWORD *)GUID_ae50431b_f86a_4c3c_b11d_2910d9407613.Data4
      && a2[3] == *(_DWORD *)&GUID_ae50431b_f86a_4c3c_b11d_2910d9407613.Data4[4]
      || (v3 += 8LL, *a2 == 2119596781)
      && a2[1] == *(_DWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data2
      && a2[2] == *(_DWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4
      && a2[3] == *(_DWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4[4]
      || (v3 += 8LL, *a2 == -787191230)
      && a2[1] == *(_DWORD *)&GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132.Data2
      && a2[2] == *(_DWORD *)GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132.Data4
      && a2[3] == *(_DWORD *)&GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132.Data4[4]
      || (v3 += 8LL, *a2 == 127375515)
      && a2[1] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data2
      && a2[2] == *(_DWORD *)GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4
      && a2[3] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4[4] )
    {
      *a3 = v3;
      v4 = 0;
    }
    else
    {
      v4 = -2147467262;
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_19;
  }
  if ( a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
