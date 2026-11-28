/*
 * XREFs of IppParseHeaderIntoPacket @ 0x1C01618F0
 * Callers:
 *     IppReceivePacketForPromiscuousListener @ 0x1C015A6E8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0168CF4 (IppCreateClonePacketForForwarding.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppParseHeaderIntoPacket(int *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  bool v4; // zf
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rcx
  char *result; // rax
  char *v9; // rax

  v3 = *(_QWORD *)(a2[1] + 8LL);
  v4 = a1 == &Ipv4Global;
  v5 = *(_QWORD *)(v3 + 8);
  if ( v4 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
      v6 = *(char **)(v5 + 24);
    else
      v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = &v6[*(unsigned int *)(v3 + 16)];
    a2[30] = v7 + 16;
    result = v7 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
      v9 = *(char **)(v5 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = &v9[*(unsigned int *)(v3 + 16)];
    a2[30] = v7 + 24;
    result = v7 + 8;
  }
  a2[32] = result;
  a2[34] = v7;
  return result;
}
