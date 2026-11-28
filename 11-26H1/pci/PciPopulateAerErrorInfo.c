/*
 * XREFs of PciPopulateAerErrorInfo @ 0x14000E66C
 * Callers:
 *     PciRpRcecPreProcessAerInterrupt @ 0x14000D0D8 (PciRpRcecPreProcessAerInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     PciFindBusByLocation @ 0x14000EB8C (PciFindBusByLocation.c)
 *     PciFindErrorDevice @ 0x14000ECB0 (PciFindErrorDevice.c)
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PciPromoteAerError @ 0x14003D15C (PciPromoteAerError.c)
 */

char __fastcall PciPopulateAerErrorInfo(_QWORD *a1, char a2)
{
  int v2; // r8d
  bool v4; // r14
  bool v5; // di
  char v6; // r15
  char v7; // bp
  __int64 BusByLocation; // rax
  _QWORD *v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  __int64 v13; // rax
  bool v14; // al
  __int64 v15; // rax
  int v16; // r11d
  __int64 *v17; // r8
  int v18; // r10d
  unsigned int v19; // r15d
  unsigned int v20; // r9d
  __int64 i; // rdx
  __int64 j; // rdx
  int v23; // ecx
  __int64 ErrorDevice; // rax
  __int64 v25; // rdi
  bool v26; // al
  char v27; // [rsp+70h] [rbp+8h] BYREF
  char v28; // [rsp+78h] [rbp+10h]
  char v29; // [rsp+80h] [rbp+18h] BYREF

  v28 = a2;
  v2 = *((_DWORD *)a1 + 2);
  v4 = 1;
  v27 = 0;
  *((_BYTE *)a1 + 40) = 1;
  v29 = 1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  BusByLocation = PciFindBusByLocation(
                    (unsigned __int16)(*(_DWORD *)(*a1 + 324LL) >> 8),
                    (unsigned __int8)*(_DWORD *)(*a1 + 324LL),
                    v2 & 0x1F,
                    (unsigned __int8)v2 >> 5,
                    1);
  v9 = (_QWORD *)BusByLocation;
  if ( !BusByLocation )
    return v7;
  if ( *((_DWORD *)a1 + 5) == 10
    || !*(_QWORD *)(BusByLocation + 184)
    || !BYTE4(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) )
  {
    ErrorDevice = PciFindErrorDevice(*a1, *((unsigned __int16 *)a1 + 24), *((unsigned int *)a1 + 13), a1 + 2);
    v25 = ErrorDevice;
    if ( !ErrorDevice || !(unsigned __int8)PciCollectAerErrorInfo(ErrorDevice, a1, &v29) )
      return v7;
    v26 = _bittest64((const signed __int64 *)(v25 + 1712), 0x2Cu) && !*(_BYTE *)(v25 + 52);
    v7 = 1;
    *((_BYTE *)a1 + 40) = v26;
    v4 = v29;
    goto LABEL_13;
  }
  v10 = (_QWORD *)BusByLocation;
  while ( !v6 )
  {
    if ( !v10 )
      goto LABEL_12;
    if ( !v10[19] || v5 )
    {
      v11 = v10[23];
LABEL_20:
      if ( v11 )
      {
        while ( 1 )
        {
          if ( (unsigned __int8)PciCollectAerErrorInfo(v11, a1, &v27) )
          {
            v4 = v4 && v27;
            v14 = *((_BYTE *)a1 + 40)
               && _bittest64((const signed __int64 *)(v11 + 1712), 0x2Cu)
               && !*(_BYTE *)(v11 + 52);
            *((_BYTE *)a1 + 40) = v14;
            v7 = 1;
          }
          if ( v6 )
            break;
          v11 = *(_QWORD *)(v11 + 152);
          if ( v10 != v9 )
            goto LABEL_20;
          if ( !v11 )
          {
            v15 = *a1;
            v16 = a1[1] & 0x1F;
            v17 = *(__int64 **)&PciSegmentList;
            v18 = (unsigned __int8)*((_DWORD *)a1 + 2) >> 5;
            v29 = 1;
            v19 = *(_DWORD *)(v15 + 324);
            v20 = v19 >> 8;
            while ( v17 )
            {
              if ( *((_WORD *)v17 + 4) == (_WORD)v20 )
              {
                for ( i = v17[2]; i; i = PciNextBusInSegment(i) )
                {
                  if ( *(_BYTE *)(i + 324) == (unsigned __int8)v19 )
                  {
                    for ( j = *(_QWORD *)(i + 184); j; j = *(_QWORD *)(j + 152) )
                    {
                      v23 = *(_DWORD *)(j + 36);
                      if ( (v23 & 0x1F) == v16 && (unsigned __int8)v23 >> 5 == v18 )
                      {
                        v11 = j;
                        goto LABEL_44;
                      }
                    }
                    goto LABEL_44;
                  }
                }
              }
              v17 = (__int64 *)*v17;
            }
LABEL_44:
            v6 = v29;
            goto LABEL_20;
          }
        }
      }
      v13 = v10[18];
      if ( v13 )
        v10 = (_QWORD *)v10[18];
      else
        v10 = (_QWORD *)v10[17];
      v5 = v13 == 0;
    }
    else
    {
      v10 = (_QWORD *)v10[19];
    }
  }
  if ( !a1[7] )
    v7 = PciPromoteAerError(a1);
LABEL_12:
  if ( v7 )
  {
LABEL_13:
    if ( v28 && v4 )
      *((_DWORD *)a1 + 9) = 2;
  }
  return v7;
}
