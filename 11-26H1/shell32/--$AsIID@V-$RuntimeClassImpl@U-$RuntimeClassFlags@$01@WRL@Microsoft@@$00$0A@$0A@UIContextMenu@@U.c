/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802D96EC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0DB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextM.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>>(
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
  _QWORD *v13; // r8
  __int64 v14; // r9
  __int64 v15; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_000214e4_0000_0000_c000_000000000046) )
    {
LABEL_3:
      *v7 = v8;
      v9 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v6, &GUID_000214f4_0000_0000_c000_000000000046) )
    {
      v8 = v11 + 8;
      goto LABEL_3;
    }
    if ( InlineIsEqualGUID(v10, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719) )
    {
      v8 = v14 + 16;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_000214e8_0000_0000_c000_000000000046) )
      {
        v9 = -2147467262;
        v8 = 0LL;
LABEL_12:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_13:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        return (unsigned int)v9;
      }
      v8 = v15 + 24;
    }
    *v13 = v8;
    v9 = 0;
    goto LABEL_12;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
