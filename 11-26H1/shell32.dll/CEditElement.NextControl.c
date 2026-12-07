/*
 * XREFs of ?NextControl@CEditElement@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEditElement::NextControl(CEditElement *this, int a2)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  char *v7; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v8 = 0LL;
  UID::UID((UID *)&v6, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
  v8 = v6;
  v7 = (char *)this - 320;
  LOBYTE(v4) = 1;
  v10 = 1;
  v9 = a2 != 0 ? 11 : 9;
  DirectUI::Element::FireEvent((__int64)this - 320, (__int64)&v7, v4, 0LL);
  return 0LL;
}
