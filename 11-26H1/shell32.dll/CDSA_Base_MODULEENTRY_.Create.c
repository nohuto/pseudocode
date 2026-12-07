/*
 * XREFs of ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<MODULEENTRY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(16, 1);
  *a1 = v2;
  return v2 != 0LL;
}
