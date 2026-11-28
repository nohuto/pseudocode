/*
 * XREFs of ?OnHosted@CLauncherText@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18012D940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 *     ?SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x18057E398 (-SetContrastMode@CLauncherText@@QEAAJW4MODE@LauncherContrastMode@@@Z.c)
 */

void __fastcall CLauncherText::OnHosted(CLauncherText *this, struct DirectUI::Element *a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // edi
  LauncherContrastMode *v6; // rcx
  char v7; // bl
  DirectUI::Element *Root; // rax
  enum MODE Mode; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  char v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+40h] [rbp-18h]

  DirectUI::RichText::OnHosted(this, a2);
  Value = DirectUI::Element::GetValue(this, CLauncherText::LauncherBackgroundModeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  v7 = 1;
  if ( Int == 1 )
  {
    Root = DirectUI::Element::GetRoot(a2);
    if ( !Root )
      return;
    v11 = ImmersiveBackgroundQueryEventType;
    v12 = 0;
    v13 = 0;
    DirectUI::Element::FireEvent(Root, (struct DirectUI::Event *)v10, 1, 0);
    if ( !v12 )
      return;
    v7 = v13;
  }
  if ( v7 )
  {
    if ( !*((_BYTE *)this + 320) )
    {
      *((_BYTE *)this + 320) = v7;
      Mode = LauncherContrastMode::GetMode(v6);
      CLauncherText::SetContrastMode(this, Mode);
    }
  }
}
