/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801B2494
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6C90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPro.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  const GUID *v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    {
      *v8 = v9;
      v10 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v7, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      v10 = 0;
      *v12 = v13 + 8;
      v9 = v13 + 8;
      goto LABEL_13;
    }
    if ( !InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      if ( !InlineIsEqualGUID(v14, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
      {
        v10 = -2147467262;
        v9 = 0LL;
LABEL_12:
        if ( v10 < 0 )
          return (unsigned int)v10;
LABEL_13:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        return (unsigned int)v10;
      }
      v9 = v16 + 8;
    }
    *v15 = v9;
    v10 = 0;
    goto LABEL_12;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
