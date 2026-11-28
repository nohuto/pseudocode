/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18012A270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  int Item; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r15d
  unsigned int *v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // edi
  struct IItem *v12; // rax
  unsigned int v13; // r13d
  struct IItem *v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rcx
  struct IItem *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  struct IItem *v23; // rcx
  bool v24; // dl
  CViewGroup **ItemPtr; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+3Ch] [rbp-24h]
  struct IItem *v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v29 = a3;
  v27 = 0LL;
  Item = -2147467259;
  if ( !*((_QWORD *)this + 115) )
    goto LABEL_18;
  if ( !CListViewHost::_IsCollectionGrouped((CListViewHost *)((char *)this - 16)) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115) + 56LL))(
           *((_QWORD *)this + 115),
           *((unsigned int *)this + 228),
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v27);
LABEL_22:
    Item = v7;
    if ( v7 >= 0 )
      goto LABEL_23;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    v14 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return (unsigned int)Item;
  }
  v6 = *((_QWORD *)this + 138);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v6 + 32LL))(
           v6,
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v27);
    goto LABEL_22;
  }
  Item = 0;
  v8 = 0;
  v9 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = v27;
    if ( v27 )
      break;
    if ( v11 >= v10 )
      goto LABEL_15;
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 20), v11);
    v13 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v8;
    if ( a2 < v13 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v8, &v27);
    v8 = v13;
    ++v11;
    if ( Item < 0 )
    {
      v12 = v27;
LABEL_15:
      if ( Item < 0 )
        goto LABEL_18;
      if ( !v12 )
      {
        Item = -2147467259;
        goto LABEL_18;
      }
      break;
    }
  }
LABEL_23:
  v28 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  v17 = **v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v18 = v17(v16, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v28);
  Item = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D9,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v18);
    v19 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return (unsigned int)Item;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v28 + 40LL))(v28, v27, &v29);
  Item = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17DB,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v21);
    v22 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return (unsigned int)Item;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) != 0 && *((_BYTE *)this + 784) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ItemPtr, v24);
    *((_BYTE *)this + 778) = 1;
    if ( *((_BYTE *)this + 776) && !*((_BYTE *)this + 785) )
    {
      SetTimer(*((HWND *)this + 106), 1uLL, 0xFAu, 0LL);
      *((_BYTE *)this + 777) = 1;
    }
    if ( ItemPtr )
      *((_DWORD *)ItemPtr + 4) = v26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return 0LL;
}
