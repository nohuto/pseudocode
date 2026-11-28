/*
 * XREFs of ?_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z @ 0x180299984
 * Callers:
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetMultiplyMode@CAccentBackground@@AEAAJ_N@Z @ 0x18029A834 (-_SetMultiplyMode@CAccentBackground@@AEAAJ_N@Z.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CAccentBackground::_AddVisualSceneToDCompTree(CAccentBackground *this, char a2)
{
  __int64 *v2; // r14
  unsigned int v3; // ebp
  __int64 v4; // r15
  int v7; // ebx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  bool v11; // dl
  __int64 v12; // r14
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v2 = (__int64 *)((char *)this + 312);
  v3 = 0;
  v4 = *((_QWORD *)this + 39);
  if ( !v4
    || (v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 136LL))(
               *((_QWORD *)this + 39),
               *((_QWORD *)this + 40)),
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2),
        v7 >= 0) )
  {
    v16 = 0LL;
    v8 = this;
    v14 = 0LL;
    v15 = 0LL;
    if ( a2 )
    {
      Parent = DirectUI::Element::GetParent(this);
      v8 = DirectUI::Element::GetParent(Parent);
    }
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)GetGadgetVisual(0LL, DisplayNode, &v16, &v14, &v15) )
    {
      Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(v2, &v14);
      CAccentBackground::_SetMultiplyMode(this, v11);
      v12 = 0LL;
      if ( !a2 )
        v12 = *((_QWORD *)this + 33);
      LOBYTE(v3) = *((_QWORD *)this + 33) != 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v14 + 128LL))(
             v14,
             *((_QWORD *)this + 40),
             v3,
             v12);
    }
    else
    {
      v7 = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
  }
  return (unsigned int)v7;
}
