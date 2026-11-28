/*
 * XREFs of ?CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z @ 0x1802DE778
 * Callers:
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 *     ?_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@@Z @ 0x1802DF1C0 (-_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCu.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateTileEditModeScalingCenterPointRelative@CGridCustomScaling@@AEBA?AUCPointFloat@Geometry@@PEAUCRect@3@H@Z @ 0x1802DF0C0 (-_CalculateTileEditModeScalingCenterPointRelative@CGridCustomScaling@@AEBA-AUCPointFloat@Geometr.c)
 */

__int64 __fastcall CGridCustomScaling::CalculateScaleOriginForTile(
        CGridCustomScaling *this,
        unsigned int a2,
        struct Geometry::CPointFloat *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+50h] [rbp-19h]
  int v15; // [rsp+54h] [rbp-15h]
  int v16; // [rsp+58h] [rbp-11h]
  int v17; // [rsp+5Ch] [rbp-Dh]
  int v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+64h] [rbp-5h]
  __int64 v20; // [rsp+68h] [rbp-1h]
  _BYTE v21[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v23[2]; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = *((_QWORD *)this + 7);
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v18 = 0;
  v20 = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v16 = -1;
  v17 = -1;
  v15 = 1;
  v19 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD *))(*(_QWORD *)v3 + 32LL))(
         v3,
         a2,
         2LL,
         &v11,
         0LL,
         v23) >= 0 )
  {
    v7 = *((_QWORD *)this + 7);
    v22 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 128LL))(v7, a2, &v10) >= 0 )
    {
      LOBYTE(v8) = 1;
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int128 *))(**((_QWORD **)this + 7) + 112LL))(
             *((_QWORD *)this + 7),
             v12,
             v10,
             v8,
             &v22) >= 0 )
        *(_QWORD *)a3 = *(_QWORD *)CGridCustomScaling::_CalculateTileEditModeScalingCenterPointRelative(
                                     this,
                                     v21,
                                     v23,
                                     (unsigned int)(DWORD2(v22) - v22));
    }
  }
  return 0LL;
}
