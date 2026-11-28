/*
 * XREFs of ?_TearDownScene@CAccentBackground@@AEAAXXZ @ 0x18029A89C
 * Callers:
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z @ 0x180299ADC (-_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccentBackground::_TearDownScene(CAccentBackground *this)
{
  __int64 *v1; // r14
  __int64 v2; // rdi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *((_DWORD *)this + 96) = 0;
  v1 = (__int64 *)((char *)this + 256);
  v2 = *((_QWORD *)this + 32);
  *((_DWORD *)this + 97) = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 136LL))(v2, *((_QWORD *)this + 33));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 33);
  v7 = 0LL;
  v6 = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  if ( (unsigned int)GetGadgetVisual(0LL, DisplayNode, &v7, &v6, 0LL) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL))(v6);
  v5 = *((_QWORD *)this + 39);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 136LL))(*((_QWORD *)this + 39), *((_QWORD *)this + 40));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 39);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
}
