/*
 * XREFs of FlpSetWolPattern @ 0x140104150
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x140107570 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpQueueWolPatternEntryDelete @ 0x140103A9C (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140104490 (FlpAddWolPatternEntryToInterface.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r14
  int v5; // esi
  unsigned int v6; // edx
  unsigned __int8 v7; // dl
  __int16 v8; // r12
  unsigned int v9; // r15d
  __int64 Memory; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r15
  _BYTE *v15; // r15
  unsigned __int8 i; // bl
  int v17; // eax
  int v18; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-28h] BYREF
  _RTL_BITMAP v21; // [rsp+30h] [rbp-18h] BYREF
  char v22; // [rsp+90h] [rbp+48h]
  int v23; // [rsp+A0h] [rbp+58h]

  v2 = *(_QWORD *)(a1 + 40);
  LODWORD(BitMapHeader.Buffer) = 0;
  LODWORD(v21.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_QWORD *)&v21.SizeOfBitMap = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v5 = 14;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_DWORD *)(v4 + 1180) != 14
    || (*(_DWORD *)(v4 + 1188) & 0x400) == 0
    || *(_DWORD *)(v4 + 312) )
  {
    return 3221225473LL;
  }
  v6 = *(_DWORD *)(v2 + 156);
  if ( v6 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((char *)v4, v6);
    return 0LL;
  }
  v7 = *(_BYTE *)(v2 + 152);
  if ( v7 > 0x80u )
    return 3221225485LL;
  v22 = *(_BYTE *)(v4 + 1160);
  v8 = *((_WORD *)&AddressFamilyInformation + 9 * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1));
  v23 = (unsigned __int8)(v22 + v7);
  v9 = ((unsigned int)(v23 + 31) >> 3) & 0x1FFFFFFC;
  Memory = FlpAllocateMemory(v9 + v23 + 216);
  v12 = Memory;
  if ( Memory )
  {
    memset((void *)(Memory + 20), 0, v9 + v23 + 196);
    *(_DWORD *)(v12 + 184) = v9;
    *(_DWORD *)(v12 + 180) = 196;
    *(_DWORD *)(v12 + 20) = 12845696;
    *(_DWORD *)(v12 + 188) = v9 + 196;
    *(_DWORD *)(v12 + 192) = v23;
    *(_DWORD *)(v12 + 168) = 0;
    *(_DWORD *)(v12 + 32) = 1;
    *(_DWORD *)(v12 + 28) = 0x10000000;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v12 + 216), (v23 + 31) & 0xFFFFFFE0);
    *(_DWORD *)(v12 + 24) = 1;
    *(_BYTE *)(v12 + 16) = 0;
    *(_DWORD *)(v12 + 168) = *(_DWORD *)(v2 + 156);
    v13 = v9;
    if ( *(_DWORD *)(v4 + 312) )
    {
      v5 = 0;
      v14 = v12 + 216;
    }
    else
    {
      v15 = (_BYTE *)(v9 + v12 + 230);
      if ( v22 == 14 )
      {
        *(_WORD *)(v13 + v12 + 228) = v8;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
        goto LABEL_14;
      }
      if ( !v15 )
        goto LABEL_14;
      *(_BYTE *)(v13 + v12 + 235) = 0;
      *(_WORD *)(v13 + v12 + 236) = __ROR2__(v8, 8);
      *v15 = -86;
      *(_DWORD *)(v13 + v12 + 231) = 938;
      RtlSetBits(&BitMapHeader, 0xEu, 8u);
      v14 = v12 + 238;
      v5 = 22;
    }
    v15 = (_BYTE *)(v13 + v14);
LABEL_14:
    memmove(v15, (const void *)(v2 + 24), *(unsigned __int8 *)(v2 + 152));
    RtlInitializeBitMap(&v21, (PULONG)(v2 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v2 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v21.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v5 + i);
    }
    v17 = FlpAddWolPatternEntryToInterface((PVOID)v4);
    v18 = 0;
    if ( v17 != 259 )
      v18 = v17;
    if ( v18 < 0 )
      ExFreePoolWithTag((PVOID)v12, 0);
    return (unsigned int)v18;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, L"WOL pattern (FLNG)");
  return 3221225626LL;
}
