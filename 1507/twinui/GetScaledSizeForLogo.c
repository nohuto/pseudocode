/*
 * XREFs of GetScaledSizeForLogo @ 0x18000CCA0
 * Callers:
 *     ?FigureOutClosestScaleFactorForLogoSize@TileUtils@@YA?AW4DEVICE_SCALE_FACTOR@@I@Z @ 0x18000CBDC (-FigureOutClosestScaleFactorForLogoSize@TileUtils@@YA-AW4DEVICE_SCALE_FACTOR@@I@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C (--RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z.c)
 * Callees:
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     s_GetDesktopFriendlySizeForLogo @ 0x18012E3F4 (s_GetDesktopFriendlySizeForLogo.c)
 *     s_GetScaledLogoSize @ 0x180343C8C (s_GetScaledLogoSize.c)
 */

__int64 __fastcall GetScaledSizeForLogo(unsigned int a1, int a2, int a3, __int64 a4, char a5, char a6, _QWORD *a7)
{
  unsigned int v7; // eax
  int v9; // ecx
  unsigned int v10; // r10d
  int v12; // ebx
  unsigned int v13; // ebp
  _DWORD *TileMetrics; // rax
  int v15; // r12d
  int v16; // r13d
  int v17; // edi
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h]

  v7 = a1 - 1;
  v21 = a2;
  v9 = 5;
  v10 = a4;
  v12 = a2;
  v13 = -2147024809;
  if ( v7 > 5 )
    return v13;
  v13 = 0;
  if ( !(_DWORD)a4 )
    goto LABEL_3;
  if ( a1 == 1 )
  {
    v9 = 4;
  }
  else if ( a1 != 2 )
  {
LABEL_3:
    LOBYTE(a4) = a6;
    TileMetrics = (_DWORD *)s_GetTileMetrics(a1, 0LL, v10, a4);
    if ( a5 )
    {
      v15 = 1;
      v16 = 1;
    }
    else
    {
      v15 = a3;
      v16 = 100;
    }
    v17 = TileMetrics[8] - TileMetrics[6];
    HIDWORD(v20) = MulDiv(TileMetrics[9] - TileMetrics[7], v15, v16);
    v12 = v21;
    LODWORD(v20) = MulDiv(v17, v15, v16);
    v18 = v20;
    goto LABEL_6;
  }
  s_GetScaledLogoSize(v9, a3, 0, 0, 1, (__int64)&v20);
  v18 = v20;
LABEL_6:
  if ( a1 == 1 || a1 == 4 )
    s_GetDesktopFriendlySizeForLogo(a1, v12, a3, (unsigned int)&v20, (__int64)a7);
  else
    *a7 = v18;
  return v13;
}
