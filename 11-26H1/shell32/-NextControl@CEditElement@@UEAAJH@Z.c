/*
 * XREFs of ?NextControl@CEditElement@@UEAAJH@Z @ 0x1803AE880
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::NextControl(CEditElement *this, int a2)
{
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  char *v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-20h]
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0LL;
  UID::UID((UID *)&v5, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
  v7 = v5;
  v6 = (char *)this - 320;
  v9 = 1;
  v8 = a2 != 0 ? 11 : 9;
  DirectUI::Element::FireEvent((CEditElement *)((char *)this - 320), (struct DirectUI::Event *)&v6, 1, 0);
  return 0LL;
}
