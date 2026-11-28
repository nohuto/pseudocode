/*
 * XREFs of AddCbxItemToComboBox @ 0x180536AB4
 * Callers:
 *     AddCbxItemToComboBoxCallback @ 0x180536B58 (AddCbxItemToComboBoxCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddCbxItemToComboBox(HWND a1, unsigned int *a2, _QWORD *a3)
{
  int v4; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-28h]
  unsigned int v8; // [rsp+3Ch] [rbp-24h]
  unsigned int v9; // [rsp+40h] [rbp-20h]
  unsigned int v10; // [rsp+44h] [rbp-1Ch]
  unsigned int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  __int64 v13; // [rsp+50h] [rbp-10h]

  lParam[0] = *a2;
  lParam[1] = *((_QWORD *)a2 + 1);
  lParam[2] = (LPARAM)(a2 + 4);
  v8 = a2[135];
  v9 = a2[136];
  v10 = a2[137];
  v11 = a2[138];
  v13 = *((_QWORD *)a2 + 71);
  v12 = 0;
  v7 = 260;
  v4 = SendMessageW(a1, 0x40Bu, 0LL, (LPARAM)lParam);
  *a3 = v4;
  return (v4 >> 31) & 0x80004005;
}
