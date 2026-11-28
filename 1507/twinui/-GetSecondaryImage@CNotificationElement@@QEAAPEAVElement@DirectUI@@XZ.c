/*
 * XREFs of ?GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ @ 0x180360FC8
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     FindDescendentByTemplateId @ 0x180360DFC (FindDescendentByTemplateId.c)
 */

struct DirectUI::Element *__fastcall CNotificationElement::GetSecondaryImage(CNotificationElement *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  struct DirectUI::Element *result; // rax
  DirectUI::Value *Value; // rbx
  unsigned int v6; // eax
  unsigned int v7; // edi
  _BYTE v8[48]; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  result = 0LL;
  v9 = 0LL;
  if ( Descendent )
  {
    memset_0(v8, 0, 0x28uLL);
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))CNotificationElement::SecondaryImageIdProp,
              2,
              0LL);
    DirectUI::Value::GetInt(Value);
    v7 = v6;
    DirectUI::Value::Release(Value);
    FindDescendentByTemplateId(Descendent, v7, 0LL, (__int64)v8, &v9);
    return v9;
  }
  return result;
}
