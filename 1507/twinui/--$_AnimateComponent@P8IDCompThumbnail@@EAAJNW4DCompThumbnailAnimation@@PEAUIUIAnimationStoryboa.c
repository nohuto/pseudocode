/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZNW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZN12@Z @ 0x1803928C4
 * Callers:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180393110 (-SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x18015C2D0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 */

__int64 __fastcall CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
        _QWORD *a1,
        int a2,
        __int64 a3)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a1[75] )
      {
        v4 =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
        v5 = v4;
        if ( v4 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x15F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
            (const char *)(unsigned int)v4);
          return v5;
        }
      }
      v7 = a1[73];
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v13);
        if ( v13 )
        {
          v8 =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 359LL;
LABEL_15:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v10,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
              (const char *)(unsigned int)v8);
            goto LABEL_16;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
    }
    return 0LL;
  }
  v11 = a1[74];
  if ( !v11 )
    return 0LL;
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(a1[74], &v13);
  v8 =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 345LL;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v9;
}
