/*
 * XREFs of LogIcmpPktmonDrop
 * Callers:
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 * Callees:
 *     __security_check_cookie
 *     IcmpToPktMonDropReason
 *     memmove
 *     PktMonClientHeaderInfoDropWithContext
 *     PktMonClientNblDrop
 */

void __fastcall LogIcmpPktmonDrop(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        void *Src,
        int a9,
        int a10,
        int a11)
{
  unsigned int v13; // edi
  const void *v14; // rdx
  __int64 v15; // r9
  int v16; // r14d
  __int16 v17; // ax
  char v18; // cl
  unsigned int v19; // r8d
  __int128 *v20; // r9
  __int128 v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h]

  *(_DWORD *)((char *)&v21 + 2) = 0;
  WORD3(v21) = 0;
  v13 = ((_DWORD)a3 != 1) + 1;
  v16 = IcmpToPktMonDropReason(a9, a7, a3, a1);
  if ( a4 && (v19 = 3, a10 == 3) )
  {
    if ( byte_140231D10 && __CFSHR__(a2[270], 2) )
    {
      v20 = 0LL;
LABEL_21:
      PktMonClientNblDrop((__int64)(a2 + 256), a4, v19, (__int64)v20, 1, v13, v16, a11);
    }
  }
  else
  {
    v17 = *(_WORD *)(v15 + 28);
    v18 = 58;
    v21 = 0LL;
    if ( v17 == 2 )
    {
      v18 = 1;
    }
    LOWORD(v21) = v17;
    v23 = 0LL;
    BYTE8(v23) = v18;
    v22 = 0LL;
    if ( v14 )
    {
      memmove((char *)&v21 + 8, v14, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    }
    if ( Src )
    {
      memmove((char *)&v22 + 8, Src, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    }
    if ( a4 && (v19 = 8, a10 == 8) )
    {
      if ( byte_140231D10 && __CFSHR__(a2[270], 2) )
      {
        v20 = &v21;
        goto LABEL_21;
      }
    }
    else
    {
      BYTE10(v23) = a5;
      BYTE11(v23) = a6;
      if ( byte_140231D10 )
      {
        if ( __CFSHR__(a2[270], 2) )
        {
          PktMonClientHeaderInfoDropWithContext((__int64)(a2 + 256), (__int64)v14, (__int64)&v21, v13, v16, a11);
        }
      }
    }
  }
}
