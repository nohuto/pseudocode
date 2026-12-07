/*
 * XREFs of ?GetAddress@_bstr_t@@QEAAPEAPEAGXZ
 * Callers:
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_com_issue_error@@YAXJ@Z
 *     ?_Free@_bstr_t@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 **__fastcall _bstr_t::GetAddress(_bstr_t *this, const struct std::nothrow_t *a2)
{
  unsigned __int16 **result; // rax

  _bstr_t::_Free(this, a2);
  result = (unsigned __int16 **)operator new(24LL);
  if ( result )
  {
    result[1] = 0LL;
    *((_DWORD *)result + 4) = 1;
    *result = 0LL;
  }
  *(_QWORD *)this = result;
  if ( !result )
  {
    _com_issue_error((char *)0x8007000ELL);
  }
  return result;
}
