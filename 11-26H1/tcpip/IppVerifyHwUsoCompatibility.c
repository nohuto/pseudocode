/*
 * XREFs of IppVerifyHwUsoCompatibility @ 0x1401469EC
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppQueryUso @ 0x14011FEA0 (IppQueryUso.c)
 */

char __fastcall IppVerifyHwUsoCompatibility(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // eax
  __int64 v4; // rbp
  char v7; // bl
  __int64 v8; // rax
  char v9; // dl
  int v10; // eax
  unsigned int v11; // r8d
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 40);
  v4 = *(_QWORD *)(a2 + 8);
  v7 = 1;
  *a3 = 0;
  v15 = 0LL;
  if ( *(_DWORD *)(a2 + 44) > v3
    || (__int64 *)a1 == &Ipv6Global && (v8 = *(_QWORD *)(a2 + 208)) != 0 && (*(_DWORD *)(v8 + 40) & 0x10) != 0
    || *(_WORD *)(a2 + 50)
    || (v9 = 0, *(_WORD *)(a2 + 48)) )
  {
    v9 = 1;
  }
  IppQueryUso(*(_DWORD **)(a2 + 216), v9, *(_DWORD *)(v4 + 320) & 0xFFFFF, &v15);
  v10 = HIDWORD(v15);
  if ( HIDWORD(v15) )
    goto LABEL_17;
  v11 = *(_DWORD *)(v4 + 320);
  v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) - ((v11 >> 20) & 0x3FF) - 8LL;
  if ( v12 > DWORD1(v15) )
  {
    v10 = 7;
LABEL_17:
    *a3 = v10;
    return 0;
  }
  if ( !BYTE8(v15) )
  {
    v13 = v11 & 0xFFFFF;
    if ( v12 > v13 && v12 >= v12 % v13 )
    {
      v10 = 9;
      goto LABEL_17;
    }
  }
  if ( v12 < (unsigned int)v15 )
  {
    v10 = 8;
    goto LABEL_17;
  }
  return v7;
}
