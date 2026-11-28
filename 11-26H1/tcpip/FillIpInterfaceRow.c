/*
 * XREFs of FillIpInterfaceRow @ 0x1400946A4
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400931C4 (InternalGetIpInterfaceEntry.c)
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1400948F0 (ConvertInterfaceLuidToIndex.c)
 */

char __fastcall FillIpInterfaceRow(__int16 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  __int64 v8; // rcx
  char result; // al

  *(_WORD *)a2 = a1;
  *(_QWORD *)(a2 + 8) = *a3;
  ConvertInterfaceLuidToIndex((const NET_LUID *)(a2 + 8), (PNET_IFINDEX)(a2 + 16));
  *(_DWORD *)(a2 + 32) = 200;
  *(_DWORD *)(a2 + 20) = 0;
  v8 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)(a2 + 36) = 600;
  *(_BYTE *)(a2 + 40) = *(_BYTE *)a4;
  *(_BYTE *)(a2 + 41) = *(_BYTE *)(a4 + 1);
  *(_BYTE *)(a2 + 42) = *(_BYTE *)(a4 + 3);
  *(_BYTE *)(a2 + 43) = *(_BYTE *)(a4 + 4);
  *(_BYTE *)(a2 + 44) = *(_BYTE *)(a4 + 6);
  *(_BYTE *)(a2 + 45) = *(_BYTE *)(a4 + 5);
  *(_BYTE *)(a2 + 46) = *(_BYTE *)(a4 + 10);
  *(_BYTE *)(a2 + 47) = *(_BYTE *)(a4 + 11);
  *(_BYTE *)(a2 + 48) = *(_BYTE *)(a4 + 12);
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a4 + 20);
  *(_DWORD *)(a2 + 56) = *(_DWORD *)(a4 + 44);
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a4 + 32);
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a4 + 36);
  *(_DWORD *)(a2 + 68) = *(_DWORD *)(a4 + 40);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(a4 + 48);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(a4 + 52);
  do
  {
    *(_DWORD *)(a2 + 4 * v8 + 80) = *(_DWORD *)(a4 + 4 * v8 + 56);
    ++v8;
  }
  while ( v8 != 16 );
  *(_DWORD *)(a2 + 144) = *(_DWORD *)(a4 + 124);
  *(_DWORD *)(a2 + 148) = *(_DWORD *)(a4 + 28);
  *(_DWORD *)(a2 + 152) = *(_DWORD *)(a4 + 120);
  *(_BYTE *)(a2 + 166) = *(_BYTE *)(a4 + 152);
  *(_BYTE *)(a2 + 156) = *(_DWORD *)(a5 + 16) != 0;
  *(_BYTE *)(a2 + 157) = *(_BYTE *)(a5 + 8);
  *(_BYTE *)(a2 + 158) = *a6;
  *(_BYTE *)(a2 + 159) = a6[1];
  *(_DWORD *)(a2 + 160) = *(_DWORD *)(a5 + 12);
  *(_BYTE *)(a2 + 164) = *(_BYTE *)(a5 + 32);
  result = *(_BYTE *)(a5 + 33);
  *(_BYTE *)(a2 + 165) = result;
  return result;
}
