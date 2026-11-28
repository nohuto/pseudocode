/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18039386C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180394DC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicat.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>>(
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
  const GUID *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  const GUID *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_9d5d5448_27d3_4e2f_b0d2_9c5c1718b0d5) )
    {
      *v7 = v8;
LABEL_4:
      v9 = 0;
      goto LABEL_16;
    }
    if ( InlineIsEqualGUID(v6, &GUID_1d997486_ceb0_4728_8a3b_269559403195) )
    {
      *v7 = v11 + 8;
      goto LABEL_4;
    }
    if ( InlineIsEqualGUID(v10, &GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea) )
    {
      v14 = v13 + 16;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_0000010c_0000_0000_c000_000000000046) )
    {
      v14 = v16 + 24;
    }
    else
    {
      if ( !InlineIsEqualGUID(v15, &GUID_00000109_0000_0000_c000_000000000046) )
      {
        v9 = -2147467262;
LABEL_15:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_16:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v9;
      }
      v14 = v17 + 32;
    }
    *v7 = v14;
    v9 = 0;
    goto LABEL_15;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
