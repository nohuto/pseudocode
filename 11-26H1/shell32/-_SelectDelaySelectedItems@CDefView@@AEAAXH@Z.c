/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18003E410 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003EB18 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801CE304 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x18033EFB4 (-NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800461D8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006AD10 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800BDF48 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18016540C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18016F3AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E0380 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1802144D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180347808 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x18034DF20 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  int *v4; // rax
  int v5; // eax
  int v6; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, struct IListViewHost **); // r14
  int (__fastcall *v8)(_QWORD, GUID *, struct IListViewHost **); // rbx
  int i; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v13; // r14
  const struct _ITEMID_CHILD *v14; // rdx
  int *v15; // rax
  _DWORD *v16; // rax
  _BYTE v17[16]; // [rsp+20h] [rbp-38h] BYREF
  struct IListViewHost *v18[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
     || !*((_BYTE *)this + 1502)
     || (v15 = (int *)*((_QWORD *)this + 118)) == 0LL
     || *v15 <= 0)
    && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    v4 = (int *)*((_QWORD *)this + 118);
    if ( v4 )
    {
      if ( *v4 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v5 = *((_DWORD *)this + 222);
        if ( (v5 & 0x8000000) == 0 )
        {
          *((_DWORD *)this + 222) = v5 | 0x8000000;
          v6 = 0;
          BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v17, 0LL, 0);
          if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
          {
            v18[0] = 0LL;
            v7 = (int (__fastcall ***)(_QWORD, GUID *, struct IListViewHost **))*((_QWORD *)this + 162);
            if ( v7 )
            {
              v8 = **v7;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
              if ( v8(v7, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v18) >= 0 )
                BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v17, v18[0], 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
          }
          for ( i = 0; ; ++i )
          {
            v10 = (struct _DSA *)*((_QWORD *)this + 118);
            v11 = v10 ? *(_DWORD *)v10 : 0;
            if ( i >= v11 )
              break;
            ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v10, i);
            v13 = (unsigned int *)ItemPtr;
            if ( ItemPtr )
            {
              v14 = *ItemPtr;
              if ( *ItemPtr )
              {
                *(_OWORD *)v18 = 0LL;
                if ( (int)CDefView::_FindItem(this, v14, (struct tagLCITEM *)v18) < 0 )
                {
                  if ( a2 )
                    break;
                }
                else
                {
                  CDefView::_SelectAndPosition(
                    this,
                    (const struct tagLCITEM *)v18,
                    v13[2],
                    (struct tagPOINT *)((unsigned __int64)(v13 + 4) & -(__int64)(v13[3] != 0)));
                  ++v6;
                  CDefView::s_DSAFreeDelaySelectCB(v13, 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)v18);
                  LODWORD(v18[1]) = -1;
                }
              }
              else
              {
                ++v6;
              }
            }
          }
          *((_DWORD *)this + 222) &= ~0x8000000u;
          if ( !a2 )
            goto LABEL_35;
          v16 = (_DWORD *)*((_QWORD *)this + 118);
          if ( v16 )
            LODWORD(v16) = *v16;
          if ( v6 < (int)v16 )
          {
            if ( v6 > 0 )
            {
              do
              {
                DSA_DeleteItem(*((HDSA *)this + 118), 0);
                --v6;
              }
              while ( v6 );
            }
          }
          else
          {
LABEL_35:
            CDefView::_ClearDelaySelectedItems(this);
          }
          BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v17);
        }
      }
    }
  }
}
