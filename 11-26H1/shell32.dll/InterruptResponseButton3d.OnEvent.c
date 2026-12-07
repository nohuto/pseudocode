/*
 * XREFs of ?OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     __security_check_cookie
 */

void __fastcall InterruptResponseButton3d::OnEvent(InterruptResponseButton3d *this, struct DirectUI::Event *a2)
{
  __int64 Value; // rdi
  int Int; // ebx
  __int64 v6; // r8
  struct UID (__high *v7)(void); // [rsp+20h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+48h] [rbp-30h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v7 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      v8[0] = *(_QWORD *)a2;
      v8[1] = InterruptButton::InterruptClick;
      Value = DirectUI::Element::GetValue(
                (__int64)this,
                (__int64)InterruptResponseButton3d::ButtonResponseProp,
                2LL,
                0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      v9 = Int;
      LOBYTE(v6) = 1;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v8, v6, 0LL);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
