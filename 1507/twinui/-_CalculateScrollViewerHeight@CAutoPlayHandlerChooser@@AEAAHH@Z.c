/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1801F02A0
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801EFF7C (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this)
{
  int v2; // ebx
  char v3; // di
  float v4; // xmm1_4
  int v5; // eax
  int v6; // eax

  v2 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 192LL))(this);
  v3 = 0;
  v4 = (float)(int)GetScaleFactorForDevice(1LL) / 100.0;
  if ( v2 > 5 )
  {
    v2 = 4;
    v3 = 1;
  }
  v5 = 60 * v2;
  if ( v3 )
    v6 = v5 + 40;
  else
    v6 = v5 + 30;
  if ( *((_DWORD *)this + 81) )
    v6 += 80;
  return (unsigned int)(int)(float)((float)v6 * v4);
}
