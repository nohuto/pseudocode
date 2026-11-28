/*
 * XREFs of ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801D3DF8
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802D47CC (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1802D6F4C (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

struct FORMATINFO *__fastcall GetCurrentEntry(HWND hWnd, struct CFormatEngine *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // eax

  v4 = 0LL;
  v5 = SendMessageW(hWnd, 0x147u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v6 = SendMessageW(hWnd, 0x150u, v5, 0LL);
    if ( v6 != -1 )
      return (struct FORMATINFO *)(*((_QWORD *)a2 + 106) + 208LL * v6);
  }
  return (struct FORMATINFO *)v4;
}
