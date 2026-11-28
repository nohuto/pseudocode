/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180111280
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18010F150 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803ECB00 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ?Timeout@CWakeUI@@UEAAXXZ @ 0x180468650 (-Timeout@CWakeUI@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rdi
  unsigned int v11; // ebx

  v7 = StrToID(a2, a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      a4 = 0LL;
    String = DirectUI::Value::CreateString(a3, a4);
    v10 = String;
    if ( String )
    {
      v11 = DirectUI::Element::SetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
