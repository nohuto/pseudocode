/*
 * XREFs of IppSegmentUsoPacket @ 0x140075198
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall IppSegmentUsoPacket(int *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  char v8; // al
  char v9; // r14
  unsigned int v10; // eax
  int MultiNbNblUsoClone; // r15d
  __int64 v12; // rbx
  char *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+28h] [rbp-58h]
  int v17; // [rsp+30h] [rbp-50h]
  int v18; // [rsp+38h] [rbp-48h]
  __int64 v19[2]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 0LL;
  LODWORD(v21) = 0;
  *(_OWORD *)v19 = 0LL;
  v5 = *(_QWORD *)(a2 + 216);
  v6 = *(_QWORD *)(a2 + 8);
  v20 = 0LL;
  v7 = *(_QWORD *)(v5 + 8);
  if ( (*(_BYTE *)(v7 + 394) & 0x10) != 0
    && (v8 = *(_BYTE *)(v7 + 128), (v8 & 4) != 0)
    && (a1 != &Ipv4Global || (v8 & 1) != 0) )
  {
    BYTE11(v20) = 0;
    LOWORD(v19[0]) = 2;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    BYTE11(v20) = 1;
    LOWORD(v19[0]) = 2;
    v10 = *(_DWORD *)(v6 + 320);
    BYTE10(v20) = a1 != &Ipv4Global;
    WORD4(v20) = (v10 >> 20) & 0x3FF;
  }
  *(_DWORD *)(v6 + 320) = (&Ipv4Global != a1 ? 0x80000000 : 0) | *(_DWORD *)(v6 + 320) & 0x7FFFFFFF;
  MultiNbNblUsoClone = SegLibCreateMultiNbNblUsoClone(
                         (__int64)&IppSegLibContext,
                         *(struct _NET_BUFFER_LIST **)(a2 + 8),
                         v6,
                         0,
                         (__int16 *)v19,
                         v16,
                         v17,
                         v18,
                         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL) + 130LL),
                         (__int64)&v22,
                         (__int64)&v21);
  if ( MultiNbNblUsoClone >= 0 )
  {
    LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = v22;
    NetioInitializeNetBufferListContextPrimitive(
      v22,
      *(_QWORD *)(a2 + 8),
      IppSegmentedNblCompletionRoutine,
      (unsigned int)v21);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 8), 0LL);
    v13 = (char *)TcpipGlobalCounters;
    v14 = 320 * v2;
    *(_QWORD *)(a2 + 8) = v12;
    if ( v9 )
      ++*(_QWORD *)&v13[v14 + 264];
    else
      ++*(_QWORD *)&v13[v14 + 272];
  }
  return (unsigned int)MultiNbNblUsoClone;
}
