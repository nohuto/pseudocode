/*
 * XREFs of ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801C69A4
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18010D128 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z @ 0x1802F4690 (-RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HGDIOBJ *__fastcall wil::SelectObject(HGDIOBJ *a1, HDC a2, void *a3)
{
  HGDIOBJ *result; // rax

  *a1 = SelectObject(a2, a3);
  result = a1;
  a1[1] = a2;
  return result;
}
