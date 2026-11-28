/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILinguisticAlternativeGenerator@@UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILinguisticAlternativeGenerator@@UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18038B280
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILinguisticAlternativeGenerator@@UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038C8E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILinguist.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILinguisticAlternativeGenerator,ITfTextEditSink,ITfActiveLanguageProfileNotifySink>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  const GUID *v10; // rcx
  __int64 v11; // r9
  _QWORD *v12; // r8
  __int64 v13; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( !InlineIsEqualGUID(v3, &GUID_713b511d_b9e7_4ab8_986c_bf8a059ab601) )
    {
      if ( !InlineIsEqualGUID(v6, &GUID_8127d409_ccd3_4683_967a_b43d5b482bf7) )
      {
        if ( InlineIsEqualGUID(v10, &GUID_b246cb75_a93e_4652_bf8c_b3fe0cfd7e57) )
        {
          v8 = v13 + 16;
          *v12 = v8;
          v9 = 0;
        }
        else
        {
          v9 = -2147467262;
          v8 = 0LL;
        }
        if ( v9 < 0 )
          return (unsigned int)v9;
        goto LABEL_10;
      }
      v8 = v11 + 8;
    }
    *v7 = v8;
    v9 = 0;
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    return (unsigned int)v9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
