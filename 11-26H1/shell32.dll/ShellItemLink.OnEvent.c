/*
 * XREFs of ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z
 */

void __fastcall ShellItemLink::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  __int64 Value; // rdi
  char Bool; // bl
  const unsigned __int16 *v6; // rdx
  struct UID (__high *v7)(void); // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v7 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      Value = DirectUI::Element::GetValue((__int64)this, (__int64)ShellItemLink::ShellExecProp, 2LL, 0LL);
      Bool = DirectUI::Value::GetBool(Value);
      DirectUI::Value::Release(Value);
      if ( Bool )
      {
        _IShellItem_ExecuteAsync(this[27], v6);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
