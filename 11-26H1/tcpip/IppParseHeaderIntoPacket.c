/*
 * XREFs of IppParseHeaderIntoPacket @ 0x1400D92E8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D9194 (IppCreateCopyPacketForForwarding.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     IppCreateClonePacketForForwarding @ 0x140195C74 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppParseHeaderIntoPacket(int *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  struct _MDL *v4; // r10
  __int16 v5; // dx
  char *MappedSystemVa; // rax
  char *result; // rax
  char *v8; // rcx
  char *v9; // rdx
  char *v10; // rax

  v3 = *(_QWORD *)(a2[1] + 8LL);
  v4 = *(struct _MDL **)(v3 + 8);
  v5 = v4->MdlFlags & 5;
  if ( a1 == &Ipv4Global )
  {
    if ( v5 )
      MappedSystemVa = (char *)v4->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000000u);
    result = &MappedSystemVa[*(unsigned int *)(v3 + 16)];
    v8 = result + 12;
    v9 = result + 16;
  }
  else
  {
    if ( v5 )
      v10 = (char *)v4->MappedSystemVa;
    else
      v10 = (char *)MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000000u);
    result = &v10[*(unsigned int *)(v3 + 16)];
    v8 = result + 8;
    v9 = result + 24;
  }
  a2[35] = result;
  a2[31] = v9;
  a2[33] = v8;
  return result;
}
