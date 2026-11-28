/*
 * XREFs of Fl48MapAddress @ 0x1401B2AF0
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x140129E90 (Fl48pMapMulticastAddress.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  int *v1; // rax
  unsigned int v2; // r9d
  __int64 v4; // rcx
  int v5; // r11d
  __int64 v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int *)a1[1];
  v2 = 1;
  v4 = *a1;
  v5 = *v1;
  v6 = *(_QWORD *)(v4 + 72);
  v8 = *v1;
  if ( !(*(_BYTE *)(v4 + 64) & 1) && (*(_DWORD *)(v6 + 196) & 8) == 0 )
  {
    a1[3] = *(_QWORD *)(v4 + 144);
    if ( *(_DWORD *)(v6 + 312) == 9 || (unsigned int)(*(_DWORD *)(v6 + 312) - 18) < 2 )
      return 0LL;
    if ( (v5 & 0xF0) == 0xE0 )
      return Fl48pMapMulticastAddress((_BYTE *)a1[2], &v8, v6);
    if ( v5 == -1 && !*(_DWORD *)(v6 + 312) )
    {
      v2 = 0;
      *(DL_EUI48 *)a1[2] = eui48_broadcast;
    }
  }
  else
  {
    a1[3] = 0LL;
  }
  return v2;
}
