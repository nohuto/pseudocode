/*
 * XREFs of FlpPostProcessWakePacketIndication @ 0x140104578
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 * Callees:
 *     McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x14012D070 (McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer.c)
 *     McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x140135934 (McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer.c)
 *     FlpFreeNetBufferListForWakeIndication @ 0x140155A08 (FlpFreeNetBufferListForWakeIndication.c)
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
  int v14; // r8d
  int v15; // r9d
  int v16; // r11d
  __int16 v17; // si
  __int16 v18; // bp
  _OWORD v20[4]; // [rsp+70h] [rbp-48h] BYREF

  memset(v20, 0, 24);
  FlpFreeNetBufferListForWakeIndication(a2);
  v7 = *(_WORD *)(a4 + 14);
  v8 = *(_DWORD *)(a1 + 1096);
  DWORD1(v20[1]) = v8;
  v20[0] = 0LL;
  LOWORD(v20[0]) = v7;
  if ( v7 == 2 )
  {
    v10 = *(_BYTE *)(a4 + 12);
    if ( (v10 & 1) != 0 )
    {
      v8 = *(_DWORD *)(a4 + 32);
      DWORD1(v20[0]) = v8;
    }
    if ( byte_140236827 < 0 )
    {
      if ( (v10 & 2) != 0 )
      {
        v11 = *(_DWORD *)(a4 + 48);
        v12 = *(_WORD *)(a4 + 52);
        v13 = *(_WORD *)(a4 + 54);
      }
      else
      {
        LOBYTE(v11) = 0;
        LOBYTE(v12) = 0;
        LOBYTE(v13) = 0;
      }
      if ( (v10 & 1) != 0 )
      {
        v14 = *(_DWORD *)(a4 + 16);
        v15 = *(_DWORD *)(a4 + 32);
      }
      else
      {
        v14 = 0;
        LOBYTE(v15) = 0;
      }
      LOBYTE(v8) = McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(
                     *(unsigned __int8 *)(a1 + 1162),
                     (int)a3 + 14,
                     v14,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     v14,
                     v15,
                     v11,
                     v12,
                     v13);
    }
  }
  else if ( v7 == 23 )
  {
    LOBYTE(v8) = *(_BYTE *)(a4 + 12);
    if ( (v8 & 1) != 0 )
      *(_OWORD *)((char *)v20 + 4) = *(_OWORD *)(a4 + 32);
    if ( byte_140236827 < 0 )
    {
      if ( (v8 & 2) != 0 )
      {
        v16 = *(_DWORD *)(a4 + 48);
        v17 = *(_WORD *)(a4 + 52);
        v18 = *(_WORD *)(a4 + 54);
      }
      else
      {
        LOBYTE(v16) = 0;
        LOBYTE(v17) = 0;
        v18 = 0;
      }
      LOBYTE(v8) = McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
                     16 * (v8 & 1u),
                     *(unsigned __int8 *)(a1 + 1162),
                     (int)a3 + 14,
                     *(_QWORD *)(a1 + 1088),
                     a3 + 14,
                     *(unsigned __int8 *)(a1 + 1162),
                     a4,
                     a4 + 6,
                     16 * (v8 & 1u),
                     (a4 + 16) & -(__int64)((v8 & 1) != 0),
                     (a4 + 32) & -(__int64)((v8 & 1) != 0),
                     v16,
                     v17,
                     v18,
                     v20[0],
                     *(_QWORD *)&v20[1]);
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v9 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v9) = __ROR2__(v9, 8);
    LOBYTE(v8) = NetioNcmTrackIsLegitimateWake(v20, v9);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)v8 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1000));
  }
  return v8;
}
