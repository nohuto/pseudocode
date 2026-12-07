/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@_ENW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@_EN12@Z
 * Callers:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ____AnimateComponent_P8IDCompThumbnail__EAAJNW4DCompThumbnailAnimation__PEAUIUIAnimationStoryboardEventHandler2____ENW42_PEAU3__CSwitchItemElement__IEAAJW4SwitchItemComponent__P8IDCompThumbnail__EAAJNW4DCompThumbnailAnimation__PEAUIUIAnimationStoryboardEventHandler2____EN12_Z(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  v19 = a3;
  if ( !(_DWORD)a2 )
  {
    v15 = a1[76];
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v19);
      v17 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(v19, v16, a5, a6);
      v14 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          377LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v17);
      }
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( (_DWORD)a2 != 1 )
  {
    return 0LL;
  }
  v7 = a1[77];
  if ( v7 )
  {
    v8 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(v7, a2, a5, a6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        383LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  v11 = a1[75];
  if ( !v11 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v19);
  if ( !v19 || (v13 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(v19, v12, a5, a6), v14 = v13, v13 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    391LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)(unsigned int)v13);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v14;
}
