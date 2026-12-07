/*
 * XREFs of DifObjTrkGetPluginContext
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkLookupItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 * Callees:
 *     <none>
 */

__int64 __fastcall DifObjTrkGetPluginContext(int a1)
{
  __int64 result; // rax

  result = DifPluginSettings[a1];
  if ( result )
  {
    return *(_QWORD *)(result + 24);
  }
  return result;
}
