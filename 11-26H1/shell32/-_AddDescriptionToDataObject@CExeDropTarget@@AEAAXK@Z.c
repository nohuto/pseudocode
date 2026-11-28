/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18019371C
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180193610 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180410960 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801AE8CC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x180242CD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z @ 0x180410FC0 (-StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  char IsEnabled; // al
  char v5; // r14
  HINSTANCE v6; // rcx
  int v7; // ebx
  void *v8; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v12[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl);
  if ( a2 && (!IsEnabled || *((_QWORD *)this + 71)) )
  {
    v10 = 1;
    memset_0(Buffer, 0, 0x410uLL);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
    {
      CExeDropTarget::StartFriendlyNameResolution(this, 0LL);
      v5 = 0;
      v8 = (void *)(((unsigned __int64)this + 576) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 72) != 0));
      if ( v8 )
      {
        if ( *((_DWORD *)this + 146) == 2 )
        {
          StringCchCopyW(v12, 0x104uLL, (unsigned __int16 *)this + 294);
          v5 = 1;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
      v6 = g_hinst;
      if ( v5 )
      {
        LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
LABEL_16:
        DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 71), g_cfDropDescription, &v10, 0x414u);
        return;
      }
    }
    else
    {
      LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
      v8 = 0LL;
      if ( (int)AssocElemCreateForClass(
                  &CLSID_AssocApplicationElement,
                  (const unsigned __int16 *)this + 22,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &v8) >= 0 )
      {
        pv = 0LL;
        v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(
               v8,
               35061768LL,
               0LL,
               &pv);
        if ( v7 >= 0 )
        {
          v7 = StringCchCopyW(v12, 0x104uLL, (unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( v7 >= 0 )
          goto LABEL_16;
      }
      v6 = g_hinst;
    }
    LoadStringW(v6, 0xC2D6u, Buffer, 260);
    v12[0] = 0;
    goto LABEL_16;
  }
}
