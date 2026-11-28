/*
 * XREFs of Fl8pInitializeInterface @ 0x140129C10
 * Callers:
 *     <none>
 * Callees:
 *     FlpUseEthernetSnap @ 0x140129D1C (FlpUseEthernetSnap.c)
 */

__int64 __fastcall Fl8pInitializeInterface(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ecx
  char v4; // dl
  int v6; // ecx

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 312);
  if ( v3 )
  {
    v6 = v3 - 9;
    if ( !v6 || (unsigned int)(v6 - 9) <= 1 )
    {
      *(_DWORD *)(a1 + 1192) = 1;
      *(_BYTE *)(a1 + 1160) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1192) = 3;
    *(_DWORD *)(a1 + 936) = 16843010;
    *(_DWORD *)(a1 + 940) = 16843011;
    *(_WORD *)(a1 + 1160) = 526;
    if ( (unsigned __int8)FlpUseEthernetSnap(a1) )
    {
      *(_BYTE *)(a1 + 1160) += 8;
      *(_DWORD *)(a1 + 1136) -= 8;
    }
    *(_WORD *)(a1 + 1224) = *(_WORD *)(a1 + 1464);
    *(_BYTE *)(a1 + 1226) = *(_BYTE *)(a1 + 1466);
    v4 = *(_BYTE *)(a1 + 1224);
    *(_WORD *)(a1 + 1227) = -257;
    *(_WORD *)(a1 + 1229) = *(_WORD *)(a1 + 1467);
    *(_BYTE *)(a1 + 1231) = *(_BYTE *)(a1 + 1469);
    *(_BYTE *)(a1 + 1224) = v4 & 0xFD | ((v4 & 2) == 0 ? 2 : 0);
  }
  if ( *(_WORD *)(v1 + 92) == 2 )
    *(_DWORD *)(a1 + 1192) |= 8u;
  return 0LL;
}
