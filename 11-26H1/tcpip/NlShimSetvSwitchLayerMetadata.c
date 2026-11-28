/*
 * XREFs of NlShimSetvSwitchLayerMetadata @ 0x140172DEC
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetvSwitchLayerMetadata(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  int v4; // r10d
  int v5; // r11d
  __int64 result; // rax
  int v8; // ecx

  v4 = *(_DWORD *)(a4 + 224);
  v5 = 4;
  *(_DWORD *)(a4 + 228) = 0;
  *(_DWORD *)(a4 + 224) = v4 | 4;
  result = *(unsigned int *)(a1 + 108);
  *(_DWORD *)(a4 + 240) = result;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v5 = 12;
    *(_DWORD *)(a4 + 224) = v4 | 0xC;
    result = *(_QWORD *)(a1 + 48);
    *(_WORD *)(a4 + 244) = *(_WORD *)(result + 1044);
    v8 = 44;
  }
  else
  {
    v8 = 36;
  }
  if ( a2 )
  {
    *(_DWORD *)(a4 + 224) = v4 | v8;
    result = *(unsigned int *)(a2 + 1040);
    *(_DWORD *)(a4 + 248) = result;
  }
  else
  {
    v8 = v5;
  }
  *(_QWORD *)(a4 + 256) = a1;
  *(_DWORD *)(a4 + 224) = v4 | v8 | 0x10;
  if ( a3 )
    *(_DWORD *)(a4 + 228) = 8;
  return result;
}
