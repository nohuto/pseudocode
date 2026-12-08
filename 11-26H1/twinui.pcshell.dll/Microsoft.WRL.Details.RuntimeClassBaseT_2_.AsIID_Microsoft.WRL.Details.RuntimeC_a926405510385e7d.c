/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UIXamlAltTabViewHostInternal@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UIXamlAltTabViewHostInternal@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?XamlAltTabViewHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAltTabViewHost>,IXamlAltTabViewHostInternal>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  int v4; // eax

  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == 1079264466 )
    {
      if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data4 )
      {
        v4 = *(_DWORD *)&GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data4[4];
LABEL_16:
        if ( *(_DWORD *)&a2->Data4[4] != v4 )
        {
          goto LABEL_5;
        }
        *a3 = a1;
LABEL_18:
        v3 = 0;
LABEL_19:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)v3;
      }
    }
    else if ( a2->Data1 == 1229475324 )
    {
      if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data4 )
      {
        v4 = *(_DWORD *)&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data4[4];
        goto LABEL_16;
      }
    }
    else if ( a2->Data1 == -1811144131
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
    {
      *a3 = a1 + 8;
      goto LABEL_18;
    }
LABEL_5:
    if ( a2->Data1 == 1045680491
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_3e53d16b_fedb_45ad_802b_4418c91afa31.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_3e53d16b_fedb_45ad_802b_4418c91afa31.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_3e53d16b_fedb_45ad_802b_4418c91afa31.Data4[4] )
    {
      *a3 = a1 + 120;
      v3 = 0;
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_19;
  }
  if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
