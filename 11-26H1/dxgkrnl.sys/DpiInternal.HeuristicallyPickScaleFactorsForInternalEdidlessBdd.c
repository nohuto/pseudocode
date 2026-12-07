/*
 * XREFs of ?HeuristicallyPickScaleFactorsForInternalEdidlessBdd@DpiInternal@@YAXUtagSIZE@@IPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PDpiInternal@@YA_NAEBUtagSIZE@@0@Z
 */

void __fastcall DpiInternal::HeuristicallyPickScaleFactorsForInternalEdidlessBdd(
        DpiInternal *this,
        struct tagSIZE a2,
        __int64 a3,
        const struct _DPI_SCALE_FACTOR_COLLECTION *a4)
{
  int v4; // r10d
  __int64 v5; // r11
  __int64 v6; // rbx
  unsigned int v7; // ecx
  bool v8; // zf
  int v9; // [rsp+34h] [rbp+Ch]
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+44h] [rbp+1Ch]

  v9 = HIDWORD(this);
  v4 = (int)this;
  v5 = (unsigned int)(*(_DWORD *)(a3 + 8) - 1);
  if ( *(_DWORD *)(a3 + 8) != 1 )
  {
    v6 = *(_QWORD *)(a3 + 16);
    do
    {
      v7 = *(_DWORD *)(v6 + 4 * v5);
      v10 = 100 * v4 / v7;
      v11 = 100 * v9 / v7;
      if ( DpiInternal::operator>=(&v10, (_DWORD *)a3) )
      {
        break;
      }
      v8 = (_DWORD)v5 == 1;
      v5 = (unsigned int)(v5 - 1);
    }
    while ( !v8 );
  }
  *((_DWORD *)a4 + 3) = *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4 * v5);
}
