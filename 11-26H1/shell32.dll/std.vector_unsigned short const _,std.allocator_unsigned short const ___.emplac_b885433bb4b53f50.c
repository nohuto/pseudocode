/*
 * XREFs of ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAAEAPEBG$$QEAPEBG@Z
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBG$$QEAPEBG@Z
 */

_QWORD *__fastcall std::vector<unsigned short const *>::emplace_back<unsigned short const *>(_QWORD *a1, __int64 *a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rdx

  v3 = (_BYTE *)a1[1];
  if ( v3 == (_BYTE *)a1[2] )
  {
    return std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(a1, v3, a2);
  }
  *(_QWORD *)v3 = *a2;
  v4 = a1[1];
  a1[1] = v4 + 8;
  return (_QWORD *)v4;
}
