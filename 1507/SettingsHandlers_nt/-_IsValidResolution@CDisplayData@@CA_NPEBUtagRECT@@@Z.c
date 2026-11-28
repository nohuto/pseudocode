/*
 * XREFs of ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800D01D4
 * Callers:
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800CB060 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CDC9C (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayData::_IsValidResolution(const struct tagRECT *a1)
{
  LONG v1; // edx

  v1 = a1->right - a1->left;
  return v1 >= 640 && a1->bottom - a1->top >= 480 || v1 >= 480 && a1->bottom - a1->top >= 640;
}
