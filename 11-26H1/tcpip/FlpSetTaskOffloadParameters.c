/*
 * XREFs of FlpSetTaskOffloadParameters @ 0x14014DC90
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rbx
  unsigned __int8 v4; // dl
  _DWORD *v5; // r8
  _DWORD *v6; // rcx
  unsigned int v7; // r14d
  _DWORD *Memory; // rax
  _DWORD *v9; // rsi
  unsigned int v11; // ebx

  v1 = 2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v4 = *(_BYTE *)(v3 + 1241);
  if ( *(_BYTE *)(v3 + 1160) != 14 )
    v1 = 16;
  if ( !v4 || *(_BYTE *)(v3 + 1240) != 0xA7 )
    return 3221225659LL;
  v5 = (_DWORD *)(v3 + 1352);
  v6 = (_DWORD *)(v3 + 1428);
  if ( v4 < 2u )
    v5 = 0LL;
  if ( v4 < 6u )
    v6 = 0LL;
  if ( (v1 & *(_DWORD *)(v3 + 1252)) == 0
    && (v1 & *(_DWORD *)(v3 + 1244)) == 0
    && (v1 & *(_DWORD *)(v3 + 1268)) == 0
    && (v1 & *(_DWORD *)(v3 + 1260)) == 0
    && (v1 & *(_DWORD *)(v3 + 1276)) == 0
    && (v1 & *(_DWORD *)(v3 + 1320)) == 0
    && (v1 & *(_DWORD *)(v3 + 1332)) == 0
    && (v1 & *(_DWORD *)(v3 + 1292)) == 0
    && (v4 < 2u || (v1 & *v5) == 0)
    && (v4 < 6u || (v1 & *v6) == 0 && (v1 & *(_DWORD *)(v3 + 1440)) == 0) )
  {
    return 3221225659LL;
  }
  v7 = *(_DWORD *)(a1 + 48);
  Memory = (_DWORD *)FlpAllocateMemory(v7);
  v9 = Memory;
  if ( !Memory )
    return 3221225626LL;
  memmove(Memory, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( v9[1] == 1 )
  {
    v9[2] = v1;
    v9[3] = *(unsigned __int8 *)(v3 + 1160);
  }
  if ( v9[4] == 1 )
  {
    v9[5] = v1;
    v9[6] = *(unsigned __int8 *)(v3 + 1160);
  }
  v11 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1, 16843018, (__int64)v9, v7, 0LL);
  ExFreePoolWithTag(v9, 0);
  return v11;
}
