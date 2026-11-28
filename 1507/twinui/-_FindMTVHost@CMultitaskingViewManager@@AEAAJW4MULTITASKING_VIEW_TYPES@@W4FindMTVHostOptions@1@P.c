/*
 * XREFs of ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18009DC30
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E190 (-GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEA.c)
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z @ 0x1803817E0 (-IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z.c)
 * Callees:
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18009E234 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewManager::_FindMTVHost(__int64 a1, int a2, int a3, _QWORD *a4, unsigned __int64 *a5)
{
  unsigned int v5; // esi
  int v7; // edi
  unsigned __int64 *v9; // r14
  char v10; // bl
  unsigned __int64 v11; // rbp
  __int64 v13; // r12
  int MTVHostType; // eax
  __int64 *v15; // rbx
  __int64 v16; // rax
  int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h]
  int v19; // [rsp+70h] [rbp+18h]

  v19 = a3;
  v18 = a2;
  v5 = 0;
  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  v9 = a5;
  if ( a5 )
    *a5 = -1LL;
  v10 = 0;
  v11 = 0LL;
  LOBYTE(a5) = 0;
  if ( *(_QWORD *)(a1 + 176) )
  {
    v13 = 0LL;
    while ( !v10 )
    {
      MTVHostType = CMultitaskingViewManager::s_GetMTVHostType(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 168)));
      if ( (MTVHostType & v18) != 0 )
      {
        if ( v7 != 1
          || ((*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + *(_QWORD *)(a1 + 168)) + 32LL))(
                *(_QWORD *)(v13 + *(_QWORD *)(a1 + 168)),
                &v17),
              v17) )
        {
          v10 = 1;
          LOBYTE(a5) = 1;
          if ( a4 )
          {
            v15 = (__int64 *)(v13 + *(_QWORD *)(a1 + 168));
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v15);
            v16 = *v15;
            v10 = (char)a5;
            *a4 = v16;
          }
          if ( v9 )
            *v9 = v11;
        }
        else
        {
          v10 = (char)a5;
        }
      }
      v7 = v19;
      ++v11;
      v13 += 16LL;
      if ( v11 >= *(_QWORD *)(a1 + 176) )
      {
        if ( v10 )
          return v5;
        return (unsigned int)-2147319765;
      }
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v5;
}
