/*
 * XREFs of ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180138BD0
 * Callers:
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180138940 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x180138CE4 (-Compare@VirtualDesktopGuidFinder@@QEBAHV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CVirtualDesktopCollection::FindDesktop(
        CVirtualDesktopCollection *this,
        struct _GUID *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rbp
  __int64 v8; // rbx
  int v9; // ebx
  struct IVirtualDesktop *v11; // rax
  struct IVirtualDesktop **v12; // rbx
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - 0x4658059A45DB96FFLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4658059A45DB96FFLL )
    v5 = *(_QWORD *)a2->Data4 - 0x1012647F7CCD4687LL;
  if ( v5 )
  {
    v6 = (__int128)*a2;
    v15 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v16 = v6;
    if ( *((_QWORD *)this + 7) )
    {
      while ( 1 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
        *(_QWORD *)v13 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v8);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v13);
        if ( !(unsigned int)VirtualDesktopGuidFinder::Compare(&v16, v13, &v14) )
          break;
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 7) )
          goto LABEL_7;
      }
      v7 = v8;
      v9 = 0;
    }
    else
    {
LABEL_7:
      v9 = -2147319765;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v15, (volatile int *)a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v12 = (struct IVirtualDesktop **)(*((_QWORD *)this + 6) + 8 * v7);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
    v11 = *v12;
  }
  else
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 5);
    v11 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
  }
  *a3 = v11;
  return 0LL;
}
