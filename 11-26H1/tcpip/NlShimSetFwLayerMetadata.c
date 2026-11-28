/*
 * XREFs of NlShimSetFwLayerMetadata @ 0x14010DA24
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetFwLayerMetadata(__int64 a1, int *a2)
{
  int v3; // ecx
  int v4; // eax
  __int64 result; // rax

  v3 = *a2;
  *a2 |= 0x800u;
  a2[20] = ***(_DWORD ***)(a1 + 16);
  if ( *(_BYTE *)(a1 + 12) )
  {
    *a2 = v3 | 0x100800;
    v4 = 3147776;
  }
  else
  {
    v4 = 2099200;
  }
  if ( *(_BYTE *)(a1 + 28) )
    *a2 = v3 | v4;
  a2[136] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 12LL);
  result = *(_QWORD *)(a1 + 16) + 60LL;
  *((_QWORD *)a2 + 69) = result;
  return result;
}
