/*
 * XREFs of WheapAddRecoveryPacketToErrorRecord
 * Callers:
 *     WheapCreateRecordFromGenericErrorData
 * Callees:
 *     memset_0
 */

__int64 __fastcall WheapAddRecoveryPacketToErrorRecord(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  unsigned int v5; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-38h]
  __int128 v19; // [rsp+50h] [rbp-28h]
  __int128 v20; // [rsp+60h] [rbp-18h]

  v3 = *(unsigned __int16 *)(a2 + 10);
  v5 = a1[6];
  if ( (unsigned int)v3 >= v5 )
  {
    return 3221225507LL;
  }
  memset_0(&v16, 0, 0x50uLL);
  DWORD2(v17) = a1[7];
  HIDWORD(v17) = a1[2];
  *(_QWORD *)&v16 = 0x341454857LL;
  DWORD2(v16) = 80;
  *(_QWORD *)&v19 = a2;
  if ( (_WORD)v3 )
  {
    v9 = a2 + 72 * v3;
    v10 = (unsigned int)(*(_DWORD *)(v9 + 56) + *(_DWORD *)(v9 + 60));
  }
  else
  {
    v9 = a2;
    v10 = 72 * v5 + 128;
  }
  if ( (unsigned int)(a3 - v10) < 0x50 )
  {
    return 3221225507LL;
  }
  *(_DWORD *)(v9 + 128) = v10;
  v11 = v17;
  *(GUID *)(v9 + 144) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(v9 + 132) = 80;
  v12 = v16;
  *(_WORD *)(v9 + 136) = 768;
  *(_DWORD *)(v9 + 176) = 0;
  *(_OWORD *)(v10 + a2) = v12;
  v13 = v18;
  *(_OWORD *)(v10 + a2 + 16) = v11;
  v14 = v19;
  *(_OWORD *)(v10 + a2 + 32) = v13;
  v15 = v20;
  *(_OWORD *)(v10 + a2 + 48) = v14;
  *(_OWORD *)(v10 + a2 + 64) = v15;
  ++*(_WORD *)(a2 + 10);
  return 0LL;
}
