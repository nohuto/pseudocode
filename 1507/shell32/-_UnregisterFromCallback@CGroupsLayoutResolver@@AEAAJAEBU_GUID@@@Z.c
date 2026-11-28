/*
 * XREFs of ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C5954
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_446304033585032fb9006ba5eb6f65a3_@@@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_446304033585032fb9006ba5eb6f65a3_@@AEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805C39FC (--$s_EnumAdaptor@V_lambda_446304033585032fb9006ba5eb6f65a3_@@@-$CSimpleHashTable@U_GUID@@UGroupR.c)
 *     ?GroupEmptied@CGroupsLayoutResolver@@UEAAXXZ @ 0x1805C4430 (-GroupEmptied@CGroupsLayoutResolver@@UEAAXXZ.c)
 *     ?ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C45A0 (-ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C4A00 (-RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3CB0 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805C4324 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805C52C4 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefault.c)
 *     ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C530C (-_FreeBucket@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaul.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C5AA8 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefa.c)
 *     ?UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805CEBF0 (-UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotificati.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_UnregisterFromCallback(CGroupsLayoutResolver *this, const struct _GUID *a2)
{
  char *v2; // rdi
  signed int Item; // ebx
  CGroupsLayoutResolverCallbackListener *v6; // rbx
  __int64 v7; // rax
  struct IGroupBoundsChangeNotification *v8; // rdx
  _DWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 288;
  v11 = 0LL;
  Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 288,
           (__int64)a2,
           (__int64 *)&v11);
  if ( Item >= 0 )
  {
    v6 = (CGroupsLayoutResolverCallbackListener *)*((_QWORD *)&v11 + 1);
    v12 = *((_QWORD *)&v11 + 1);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    v7 = *((_QWORD *)this + 15);
    if ( v7 )
      v8 = (struct IGroupBoundsChangeNotification *)(v7 + 8);
    else
      v8 = 0LL;
    Item = CGroupsLayoutResolverCallbackListener::UnregisterCallback(v6, v8);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    if ( Item >= 0 )
    {
      Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)v2);
      if ( Item >= 0 )
      {
        v9 = (_DWORD *)CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *((_QWORD *)v2 + 2),
                         *((unsigned int *)v2 + 1),
                         a2);
        Item = (unsigned int)CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                               v2,
                               v9) == 0
             ? 0x8002802B
             : 0;
      }
    }
  }
  CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)&v11);
  return (unsigned int)Item;
}
