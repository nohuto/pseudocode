/*
 * XREFs of BgpConsoleDrawCursor
 * Callers:
 *     BgpConsoleSetCursor
 * Callees:
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleDrawCursor()
{
  unsigned int v0; // eax
  __int64 v1; // rdx
  __int64 v2; // rax
  unsigned __int16 v3; // r11
  __int64 v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v0 = *(_DWORD *)(qword_140EF03C0 + 76);
  if ( v0 )
  {
    v5 = *(_DWORD *)(qword_140EF03C0 + 16);
    v6 = *(_DWORD *)(qword_140EF03C0 + 12);
    if ( v0 >= 0x22 )
    {
      v3 = 9604;
      if ( v0 >= 0x43 )
      {
        v3 = 9608;
      }
    }
    else
    {
      v3 = 95;
    }
  }
  else
  {
    v1 = *(unsigned int *)(qword_140EF03C0 + 72);
    v2 = 25LL * *(unsigned int *)(qword_140EF03C0 + 68);
    v3 = *(_WORD *)(qword_140EF03C0 + 12 * (v1 + v2) + 88);
    v4 = 3 * (v1 + v2);
    v5 = *(_DWORD *)(qword_140EF03C0 + 4 * v4 + 84);
    v6 = *(_DWORD *)(qword_140EF03C0 + 4 * v4 + 80);
  }
  return BgpDisplayCharacterEx(
           v3,
           *(__int64 **)(qword_140EF03C0 + 40),
           *(_DWORD *)(qword_140EF03C0 + 60) + *(_DWORD *)(qword_140EF03C0 + 68) * *(_DWORD *)(qword_140EF03C0 + 48),
           *(_DWORD *)(qword_140EF03C0 + 64) + *(_DWORD *)(qword_140EF03C0 + 72) * *(_DWORD *)(qword_140EF03C0 + 52),
           v5,
           v6,
           &v10,
           &v9,
           v8);
}
