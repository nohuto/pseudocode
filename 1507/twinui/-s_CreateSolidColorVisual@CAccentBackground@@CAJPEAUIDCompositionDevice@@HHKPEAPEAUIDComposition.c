/*
 * XREFs of ?s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDCompositionVisual@@PEAPEAUIDCompositionSurface@@@Z @ 0x18029AB84
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x180297CAC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180297FFC (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 */

__int64 __fastcall CAccentBackground::s_CreateSolidColorVisual(
        struct IDCompositionDevice *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        struct IDCompositionVisual **a5,
        struct IDCompositionSurface **a6)
{
  __int64 v7; // rsi
  int v9; // eax
  struct IDCompositionSurface **v10; // r14
  int SinglePixelSurfaceFrom; // ebx
  __int64 v12; // rdx
  struct IDCompositionVisual *v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IDCompositionVisual *v16; // [rsp+60h] [rbp+30h] BYREF

  v16 = 0LL;
  v7 = 0LL;
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
  v9 = (*(__int64 (__fastcall **)(struct IDCompositionDevice *, struct IDCompositionVisual **))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v16);
  v10 = a6;
  SinglePixelSurfaceFrom = v9;
  if ( a6 )
  {
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
      SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>((__int64)a1, v12, a4);
      if ( SinglePixelSurfaceFrom < 0
        || (SinglePixelSurfaceFrom = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
                                       (__int64)a1,
                                       (__int64)v16),
            SinglePixelSurfaceFrom < 0) )
      {
        v7 = v15[0];
      }
      else
      {
        v7 = v15[0];
        SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v16
                                                                                                  + 120LL))(
                                   v16,
                                   v15[0]);
      }
    }
    v15[0] = 0LL;
    *v10 = (struct IDCompositionSurface *)v7;
  }
  v13 = v16;
  v16 = 0LL;
  *a5 = v13;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
  return (unsigned int)SinglePixelSurfaceFrom;
}
