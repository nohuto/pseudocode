/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
  const ITEMIDLIST **ItemPtr; // rax
  const ITEMIDLIST **v13; // r14
  const ITEMIDLIST *v14; // rdx
  int *v15; // rax
  _DWORD *v16; // rax
  _BYTE v17[16]; // [rsp+20h] [rbp-38h] BYREF
  struct IListViewHost *v18[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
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
              {
                BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v17, v18[0], 0);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
          }
          for ( i = 0; ; ++i )
          {
            v10 = (struct _DSA *)*((_QWORD *)this + 118);
            v11 = v10 ? *(_DWORD *)v10 : 0;
            if ( i >= v11 )
            {
              break;
            }
            ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v10, i);
            v13 = ItemPtr;
            if ( ItemPtr )
            {
              v14 = *ItemPtr;
              if ( *ItemPtr )
              {
                *(_OWORD *)v18 = 0LL;
                if ( (int)CDefView::_FindItem((IShellFolder **)this, v14, (struct tagLCITEM *)v18) < 0 )
                {
                  if ( a2 )
                  {
                    break;
                  }
                }
                else
                {
                  CDefView::_SelectAndPosition(
                    this,
                    (const struct tagLCITEM *)v18,
                    *((_DWORD *)v13 + 2),
                    (struct tagPOINT *)((unsigned __int64)(v13 + 2) & -(__int64)(*((_DWORD *)v13 + 3) != 0)));
                  ++v6;
                  CDefView::s_DSAFreeDelaySelectCB((LPITEMIDLIST *)v13, 0LL);
                  SafeRelease<IUpdatableItemSet>((IUnknown *)v18);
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
          {
            goto LABEL_35;
          }
          v16 = (_DWORD *)*((_QWORD *)this + 118);
          if ( v16 )
          {
            LODWORD(v16) = *v16;
          }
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
