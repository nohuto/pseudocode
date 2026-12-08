/*
 * XREFs of WfpGetConnectionContext
 * Callers:
 *     ProcessALEForTransportPacket
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IsICMPError
 *     WfpAleGetTupleStateEntry
 *     WfpAleMatchStatefulEndpoint
 *     WfpCheckForTupleStateOnIcmpError
 *     WfpHandOffTupleStateToTemporaryAleEntry
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        _BYTE *a7,
        char a8,
        NET_BUFFER_LIST *a9,
        unsigned __int8 *a10,
        int a11,
        char a12,
        unsigned int a13,
        __int64 *a14,
        _DWORD *a15,
        _DWORD *a16,
        _DWORD *a17,
        _BYTE *a18)
{
  int v20; // r9d
  __int64 TupleStateEntry; // rax
  _DWORD **v24; // rax
  _DWORD *v25; // rcx
  __int128 v26; // xmm0
  __int64 v28; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v29[5]; // [rsp+78h] [rbp-50h] BYREF

  v20 = 0;
  v28 = 0LL;
  if ( a2 == 6 )
  {
    TupleStateEntry = *a1;
    if ( *a1 )
    {
      LODWORD(TupleStateEntry) = *(_DWORD *)(TupleStateEntry + 48);
      if ( (TupleStateEntry & 0x10) != 0 )
      {
        goto LABEL_2;
      }
      if ( *a1 )
      {
        return TupleStateEntry;
      }
    }
    if ( a12 )
    {
      v24 = *(_DWORD ***)(a4 + 16);
      memset(v29, 0, 40);
      v25 = *v24;
      if ( a3 == 2 )
      {
        LOWORD(v29[0]) = 4;
        *(_DWORD *)((char *)v29 + 2) = *v25;
        *(_DWORD *)((char *)&v29[1] + 2) = *(_DWORD *)a7;
      }
      else
      {
        v26 = *(_OWORD *)v25;
        LOWORD(v29[0]) = 16;
        *(_OWORD *)((char *)v29 + 2) = v26;
        *(_OWORD *)((char *)&v29[1] + 2) = *(_OWORD *)a7;
      }
      WORD1(v29[2]) = a5;
      WORD2(v29[2]) = a6;
      BYTE6(v29[2]) = 6;
      TupleStateEntry = WfpAleGetTupleStateEntry(v29, 1, 0LL, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v28);
      if ( !TupleStateEntry )
      {
        if ( v28 )
        {
          LOBYTE(TupleStateEntry) = WfpHandOffTupleStateToTemporaryAleEntry(v28, a1, a14);
        }
      }
    }
    return TupleStateEntry;
  }
LABEL_2:
  *a17 = 0;
  if ( !a12 && *a1 && (*(_DWORD *)(*a1 + 48) & 0x10) != 0 && (a9->Flags & 0x100000) != 0 )
  {
    *a16 = 1;
  }
  if ( a3 != 2 )
  {
    if ( a2 != 58 || a3 != 23 )
    {
      goto LABEL_7;
    }
LABEL_12:
    if ( !a12 && !a10 )
    {
      v20 = 1;
    }
    if ( !(unsigned int)IsICMPError(a3, a10, a9, v20, (__int64)a17) )
    {
      goto LABEL_8;
    }
    if ( a12 )
    {
      WfpCheckForTupleStateOnIcmpError(a3, (__int64)a9, a1, a14);
    }
    *a16 = 1;
    LOBYTE(TupleStateEntry) = (_BYTE)a15;
    *a15 = 1;
    return TupleStateEntry;
  }
  if ( a2 == 1 )
  {
    goto LABEL_12;
  }
LABEL_7:
  if ( *a1 )
  {
LABEL_8:
    LOBYTE(TupleStateEntry) = WfpAleMatchStatefulEndpoint(
                                *a1,
                                a3,
                                a2,
                                a4,
                                a5,
                                a7,
                                a6,
                                a8,
                                (__int64)a17,
                                a11,
                                a12,
                                a13,
                                a18,
                                (volatile signed __int32 *)a14);
    return TupleStateEntry;
  }
  LOBYTE(TupleStateEntry) = (_BYTE)a16;
  *a16 = 1;
  return TupleStateEntry;
}
