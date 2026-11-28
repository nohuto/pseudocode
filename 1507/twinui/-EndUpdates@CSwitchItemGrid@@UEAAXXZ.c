/*
 * XREFs of ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180088770
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::EndUpdates(CSwitchItemGrid *this)
{
  _QWORD *v2; // rsi
  _QWORD *(__fastcall *v3)(_QWORD *, __int64 *, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int); // rbx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 180, 0xFFFFFFFF) == 1 )
  {
    v2 = (_QWORD *)((char *)this - 200);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 25) + 296LL))((char *)this - 200)
      && !*((_QWORD *)this - 5) )
    {
      v3 = *(_QWORD *(__fastcall **)(_QWORD *, __int64 *, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int))(*v2 + 264LL);
      if ( v3 == CMultitaskingViewElementBase::Navigate )
        CMultitaskingViewElementBase::Navigate(v2, &v4, 0LL, 7u, 0);
      else
        v3(v2, &v4, 0LL, 7u, 0);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD *, __int64))(*v2 + 280LL))(v2, v4);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v4);
    }
    CMultitaskingViewElementBase::_LayoutChildren(v2, 0, 0LL);
  }
}
