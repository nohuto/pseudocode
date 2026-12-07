/*
 * XREFs of FlpSetWolPattern
 * Callers:
 *     FlSetAllWolPatternParameters
 *     FlSetInterface
 * Callees:
 *     FlpAddWolPatternEntryToInterface
 *     FlpAllocateMemory
 *     FlpQueueWolPatternEntryDelete
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v5; // r14
  int v6; // esi
  unsigned int v7; // edx
  unsigned __int8 v8; // dl
  __int16 v9; // r12
  unsigned int v10; // r15d
  char *Memory; // rax
  __int64 v12; // r8
  char *v13; // rdi
  __int64 v14; // rbx
  char *v15; // r15
  char *v16; // r15
  unsigned __int8 i; // bl
  int v18; // eax
  int v19; // ebx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-28h] BYREF
  RTL_BITMAP v22; // [rsp+30h] [rbp-18h] BYREF
  char v23; // [rsp+90h] [rbp+48h]
  int v24; // [rsp+A0h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 40);
  LODWORD(BitMapHeader.Buffer) = 0;
  LODWORD(v22.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_QWORD *)&v22.SizeOfBitMap = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v6 = 14;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v5 + 1180) != 14
    || (*(_DWORD *)(v5 + 1188) & 0x400) == 0
    || *(_DWORD *)(v5 + 312) )
  {
    return 3221225473LL;
  }
  v7 = *(_DWORD *)(v3 + 156);
  if ( v7 <= 0xFFFF )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((_QWORD *)v5, v7);
    return 0LL;
  }
  v8 = *(_BYTE *)(v3 + 152);
  if ( v8 > 0x80u )
  {
    return 3221225485LL;
  }
  v23 = *(_BYTE *)(v5 + 1160);
  v9 = *((_WORD *)&AddressFamilyInformation + 9 * (*(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL) & 1));
  v24 = (unsigned __int8)(v23 + v8);
  v10 = ((unsigned int)(v24 + 31) >> 3) & 0x1FFFFFFC;
  Memory = (char *)FlpAllocateMemory(v10 + v24 + 216);
  v13 = Memory;
  if ( Memory )
  {
    memset(Memory + 20, 0, v10 + v24 + 196);
    *((_DWORD *)v13 + 46) = v10;
    *((_DWORD *)v13 + 45) = 196;
    *((_DWORD *)v13 + 5) = 12845696;
    *((_DWORD *)v13 + 47) = v10 + 196;
    *((_DWORD *)v13 + 48) = v24;
    *((_DWORD *)v13 + 42) = 0;
    *((_DWORD *)v13 + 8) = 1;
    *((_DWORD *)v13 + 7) = 0x10000000;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v13 + 54, (v24 + 31) & 0xFFFFFFE0);
    *((_DWORD *)v13 + 6) = 1;
    v13[16] = 0;
    *((_DWORD *)v13 + 42) = *(_DWORD *)(v3 + 156);
    v14 = v10;
    if ( *(_DWORD *)(v5 + 312) )
    {
      v6 = 0;
      v15 = v13 + 216;
    }
    else
    {
      v16 = &v13[v10 + 230];
      if ( v23 == 14 )
      {
        *(_WORD *)&v13[v14 + 228] = v9;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
        goto LABEL_14;
      }
      if ( !v16 )
      {
        goto LABEL_14;
      }
      v13[v14 + 235] = 0;
      *(_WORD *)&v13[v14 + 236] = __ROR2__(v9, 8);
      *v16 = -86;
      *(_DWORD *)&v13[v14 + 231] = 938;
      RtlSetBits(&BitMapHeader, 0xEu, 8u);
      v15 = v13 + 238;
      v6 = 22;
    }
    v16 = &v15[v14];
LABEL_14:
    memmove(v16, (const void *)(v3 + 24), *(unsigned __int8 *)(v3 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v3 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v3 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
      {
        RtlSetBit(&BitMapHeader, v6 + i);
      }
    }
    v18 = FlpAddWolPatternEntryToInterface((_QWORD *)v5, (__int64 *)v13);
    v19 = 0;
    if ( v18 != 259 )
    {
      v19 = v18;
    }
    if ( v19 < 0 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    return (unsigned int)v19;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"WOL pattern (FLNG)");
  }
  return 3221225626LL;
}
