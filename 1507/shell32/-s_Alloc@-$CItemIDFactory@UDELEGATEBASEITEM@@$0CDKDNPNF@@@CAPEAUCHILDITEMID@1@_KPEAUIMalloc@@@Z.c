/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803942EC
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802A8910 (-s_CreateItemID@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802B34C8 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802D36BC (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180394378 (-s_CreateItemID@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180483D9C (-s_CreateItemID@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18050A660 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUI.c)
 *     ?s_CreateItemID@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1805A375C (-s_CreateItemID@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::s_Alloc(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
