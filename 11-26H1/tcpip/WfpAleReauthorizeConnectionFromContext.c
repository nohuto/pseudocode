/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1401365C4
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1402783F8 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     IppInspectReferenceLocalAddress @ 0x140103600 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x14017638C (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r10
  void *v12; // r14
  __int64 v13; // rsi
  __int16 v14; // dx
  __int64 v15; // rcx
  signed int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  KSPIN_LOCK v19; // r15
  __int16 v20; // r13
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rdx
  signed int v24; // ebx
  __int64 v25; // rdx
  int v27; // [rsp+48h] [rbp-A1h]
  __int128 v28; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-29h]
  __int64 v30[2]; // [rsp+C8h] [rbp-21h] BYREF
  __int128 v31; // [rsp+D8h] [rbp-11h]
  int v32; // [rsp+E8h] [rbp-1h]
  __int64 v33; // [rsp+130h] [rbp+47h] BYREF
  __int64 v34; // [rsp+140h] [rbp+57h]

  v34 = a3;
  v32 = 0;
  v29 = 0LL;
  v9 = a3;
  v12 = 0LL;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  if ( a4 )
  {
    if ( SpinLock )
    {
      if ( (SpinLock[70] & 1) != 0 )
      {
        _InterlockedOr(SpinLock + 12, 0x40000000u);
        if ( (SpinLock[50] & 0x200) != 0 )
        {
          WfpAleHandleQueryAbort(SpinLock);
          v9 = v34;
        }
      }
    }
  }
  if ( (SpinLock[12] & 1) != 0 )
  {
    v13 = *((_QWORD *)SpinLock + 59);
    v14 = a7;
    v15 = a6;
    if ( *((_WORD *)SpinLock + 32) )
      v14 = *((_WORD *)SpinLock + 32);
    if ( *((_QWORD *)SpinLock + 4) )
      v15 = *((_QWORD *)SpinLock + 4);
    v16 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            0LL,
            0,
            v13,
            *((_WORD *)SpinLock + 31),
            SpinLock[10],
            v15,
            v14,
            v27,
            0LL,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            v9,
            0LL,
            0LL,
            (__int64)v30);
    v17 = v28;
  }
  else
  {
    v18 = SpinLock[10];
    v19 = *((_QWORD *)SpinLock + 62);
    v33 = 0LL;
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v33) = SpinLock[16];
      WORD2(v33) = *((_WORD *)SpinLock + 284);
    }
    v13 = *(_QWORD *)(v19 + 472);
    v20 = *(_WORD *)(v19 + 62);
    v21 = *(_QWORD *)(v13 + 16);
    if ( *(_QWORD *)v21 )
    {
      v17 = v28;
    }
    else
    {
      v22 = 0;
      v29 = a5;
      if ( v21 )
        DWORD2(v28) = *(_DWORD *)(v21 + 8);
      v23 = *(_QWORD *)(v13 + 8);
      if ( v23 )
      {
        v12 = *(void **)(v13 + 8);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 + 152)) <= 1 )
          __fastfail(0xEu);
        if ( *(_QWORD *)v23 )
          v22 = **(_DWORD **)v23;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v22, (__int64 *)&v28);
      v17 = v28;
      if ( !(_QWORD)v28 )
      {
        v24 = -1073741811;
        goto LABEL_31;
      }
      *(_QWORD *)(v28 + 8) = v12;
    }
    v25 = v17;
    if ( **(_QWORD **)(v13 + 16) )
      v25 = v13;
    v16 = WfpAleReauthorizeConnection(
            (_DWORD *)v19,
            a2,
            (__int64)SpinLock,
            0,
            v25,
            v20,
            SpinLock[10],
            *((_QWORD *)SpinLock + 4),
            *((_WORD *)SpinLock + 32),
            v27,
            (__int64)&v33,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            v34,
            0LL,
            0LL,
            (__int64)v30);
  }
  v24 = v16;
LABEL_31:
  if ( !**(_QWORD **)(v13 + 16) )
  {
    if ( v12 )
      IppDereferenceInterface(v12);
    if ( v17 )
      IppDereferenceLocalAddress(v17);
  }
  if ( v24 < 0 )
    WfpReportStatus(v24, (int)"WfpAleReauthorizeConnectionFromContext", 5627);
  return (unsigned int)v24;
}
