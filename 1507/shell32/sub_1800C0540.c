/*
 * XREFs of sub_1800C0540 @ 0x1800C0540
 * Callers:
 *     sub_1800C04BC @ 0x1800C04BC (sub_1800C04BC.c)
 * Callees:
 *     sub_1800C05E8 @ 0x1800C05E8 (sub_1800C05E8.c)
 *     SHGetLogonID @ 0x18014D800 (SHGetLogonID.c)
 *     sub_1804ED560 @ 0x1804ED560 (sub_1804ED560.c)
 */

__int64 __fastcall sub_1800C0540(int a1, _BOOL8 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  const wchar_t *v4; // rcx
  int v5; // ebx
  __int64 v7; // rdx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v4 = L"AU";
  }
  else
  {
    if ( !CheckTokenMembership(0LL, &unk_180619380, &IsMember) || IsMember )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = SHGetLogonID((LPWSTR *)&hMem);
      if ( v5 >= 0 )
      {
        v5 = sub_1800C05E8(hMem, v7, v3);
        LocalFree(hMem);
        return (unsigned int)v5;
      }
    }
    if ( !(unsigned int)sub_1804ED560() )
      return (unsigned int)v5;
    a3 = v3;
    v4 = L"SY";
  }
  return (unsigned int)sub_1800C05E8(v4, a2, a3);
}
