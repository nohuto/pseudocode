/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800AAD40
 * Callers:
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x180174120 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180174130 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180515C30 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow @ 0x180515CF0 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_AddSkipBindCtx @ 0x18057E6D8 (BindCtx_AddSkipBindCtx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return 0LL;
  }
  return result;
}
