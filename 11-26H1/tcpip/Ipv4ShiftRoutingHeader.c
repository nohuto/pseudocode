/*
 * XREFs of Ipv4ShiftRoutingHeader @ 0x140154124
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x140149F80 (Ipv4pFillProtocolHeader.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

char __fastcall Ipv4ShiftRoutingHeader(_BYTE *a1, _BYTE *a2, int *a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // edi
  bool v8; // zf
  __int64 v9; // rdi

  if ( a1[1] >= 3u )
  {
    *a2 = *a1;
    LOBYTE(v6) = a1[1];
    a2[1] = v6;
    a2[2] = 4;
    if ( a1[1] >= 7u )
    {
      *a4 = a1 + 3;
      v7 = (unsigned __int8)a1[1];
      v8 = v7 == 7;
      v9 = (unsigned int)(v7 - 7);
      if ( !v8 )
        memmove(a2 + 3, a1 + 7, (unsigned int)v9);
      v6 = *a3;
      *(_DWORD *)&a2[v9 + 3] = *a3;
    }
  }
  return v6;
}
