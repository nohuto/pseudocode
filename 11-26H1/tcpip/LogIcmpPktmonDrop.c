/*
 * XREFs of LogIcmpPktmonDrop @ 0x140022F6C
 * Callers:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 * Callees:
 *     IcmpToPktMonDropReason @ 0x140023114 (IcmpToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     PktMonClientHeaderInfoDropWithContext @ 0x1401BC6A0 (PktMonClientHeaderInfoDropWithContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

char __fastcall LogIcmpPktmonDrop(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        void *Src,
        unsigned int a9,
        int a10,
        int a11)
{
  int v13; // edi
  int v14; // eax
  const void *v15; // rdx
  __int64 v16; // r9
  int v17; // r14d
  char v18; // cl
  int v19; // r8d
  __int128 *v20; // r9
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h]

  *(_DWORD *)((char *)&v22 + 2) = 0;
  WORD3(v22) = 0;
  v13 = ((_DWORD)a3 != 1) + 1;
  v14 = IcmpToPktMonDropReason(a9, a7, a3, a1);
  v17 = v14;
  if ( a4 && (v19 = 3, a10 == 3) )
  {
    if ( byte_140231D10 && __CFSHR__(a2[270], 2) )
    {
      LODWORD(v20) = 0;
LABEL_21:
      LOBYTE(v14) = PktMonClientNblDrop((int)a2 + 1024, a4, v19, (_DWORD)v20, 1, v13, v17, a11);
    }
  }
  else
  {
    LOWORD(v14) = *(_WORD *)(v16 + 28);
    v18 = 58;
    v22 = 0LL;
    if ( (_WORD)v14 == 2 )
      v18 = 1;
    LOWORD(v22) = v14;
    v24 = 0LL;
    BYTE8(v24) = v18;
    v23 = 0LL;
    if ( v15 )
      LOBYTE(v14) = (unsigned __int8)memmove(
                                       (char *)&v22 + 8,
                                       v15,
                                       *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    if ( Src )
      LOBYTE(v14) = (unsigned __int8)memmove(
                                       (char *)&v23 + 8,
                                       Src,
                                       *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    if ( a4 && (v19 = 8, a10 == 8) )
    {
      if ( byte_140231D10 )
      {
        v14 = -__CFSHR__(a2[270], 2);
        if ( __CFSHR__(a2[270], 2) )
        {
          v20 = &v22;
          goto LABEL_21;
        }
      }
    }
    else
    {
      BYTE10(v24) = a5;
      LOBYTE(v14) = a6;
      BYTE11(v24) = a6;
      if ( byte_140231D10 )
      {
        v14 = -__CFSHR__(a2[270], 2);
        if ( __CFSHR__(a2[270], 2) )
          LOBYTE(v14) = PktMonClientHeaderInfoDropWithContext(
                          (int)a2 + 1024,
                          (_DWORD)v15,
                          (unsigned int)&v22,
                          v13,
                          v17,
                          a11);
      }
    }
  }
  return v14;
}
