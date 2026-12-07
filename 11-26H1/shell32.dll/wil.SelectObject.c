/*
 * XREFs of ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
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
