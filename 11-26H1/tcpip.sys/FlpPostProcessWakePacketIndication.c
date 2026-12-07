/*
 * XREFs of FlpPostProcessWakePacketIndication
 * Callers:
 *     FlStatus
 * Callees:
 *     FlpFreeNetBufferListForWakeIndication
 *     McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer
 *     McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer
 */

char __fastcall FlpPostProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v7; // cx
  int v8; // eax
  __int64 v9; // rdx
  char v10; // dl
  int v11; // r10d
  __int16 v12; // r11
  __int16 v13; // si
  unsigned __int8 v14; // dl
  __int64 v15; // r8
  int v16; // r9d
  int v17; // r11d
  __int16 v18; // si
  __int16 v19; // bp
  unsigned int v21; // [rsp+40h] [rbp-78h]
  _OWORD v22[4]; // [rsp+70h] [rbp-48h] BYREF

  memset(v22, 0, 24);
  FlpFreeNetBufferListForWakeIndication(a2);
  v7 = *(_WORD *)(a4 + 14);
  v8 = *(_DWORD *)(a1 + 1096);
  DWORD1(v22[1]) = v8;
  v22[0] = 0LL;
  LOWORD(v22[0]) = v7;
  if ( v7 == 2 )
  {
    v10 = *(_BYTE *)(a4 + 12);
    if ( (v10 & 1) != 0 )
    {
      v8 = *(_DWORD *)(a4 + 32);
      DWORD1(v22[0]) = v8;
    }
    if ( unk_140236827 < 0 )
    {
      if ( (v10 & 2) != 0 )
      {
        v11 = *(_DWORD *)(a4 + 48);
        v12 = *(_WORD *)(a4 + 52);
        v13 = *(_WORD *)(a4 + 54);
      }
      else
      {
        v11 = 0;
        v12 = 0;
        v13 = 0;
      }
      if ( (v10 & 1) != 0 )
      {
        v15 = *(unsigned int *)(a4 + 16);
        v16 = *(_DWORD *)(a4 + 32);
      }
      else
      {
        v15 = 0LL;
        v16 = 0;
      }
      LOBYTE(v8) = McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(
                     *(unsigned __int8 *)(a1 + 1162),
                     a3 + 14,
                     v15,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     v15,
                     v16,
                     v11,
                     v12,
                     v13);
    }
  }
  else if ( v7 == 23 )
  {
    LOBYTE(v8) = *(_BYTE *)(a4 + 12);
    v14 = v8 & 1;
    if ( (v8 & 1) != 0 )
    {
      *(_OWORD *)((char *)v22 + 4) = *(_OWORD *)(a4 + 32);
    }
    if ( unk_140236827 < 0 )
    {
      if ( (v8 & 2) != 0 )
      {
        v17 = *(_DWORD *)(a4 + 48);
        v18 = *(_WORD *)(a4 + 52);
        v19 = *(_WORD *)(a4 + 54);
      }
      else
      {
        v17 = 0;
        v18 = 0;
        v19 = 0;
      }
      v21 = 16 * v14;
      LOBYTE(v8) = McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
                     v21,
                     *(unsigned __int8 *)(a1 + 1162),
                     a3 + 14,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     v21,
                     (a4 + 16) & -(__int64)(v14 != 0),
                     (a4 + 32) & -(__int64)(v14 != 0),
                     v17,
                     v18,
                     v19,
                     v22[0],
                     *(_QWORD *)&v22[1]);
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v9 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v9) = __ROR2__(v9, 8);
    LOBYTE(v8) = NetioNcmTrackIsLegitimateWake((__int64)v22, v9);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1000));
    }
  }
  return v8;
}
