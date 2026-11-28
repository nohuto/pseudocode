/*
 * XREFs of ?SetWrapMode@LinearGradientBrush@Gdiplus@@QEAA?AW4Status@2@W4WrapMode@2@@Z @ 0x180336EF8
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x180339CEC (-_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::LinearGradientBrush::SetWrapMode(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetLineWrapMode(*(_QWORD *)(a1 + 8), 3LL);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
