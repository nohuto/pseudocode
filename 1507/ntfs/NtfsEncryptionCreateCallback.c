/*
 * XREFs of NtfsEncryptionCreateCallback @ 0x1C00A67E0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenExistingEncryptedStream @ 0x1C0033D54 (NtfsOpenExistingEncryptedStream.c)
 */

__int64 __fastcall NtfsEncryptionCreateCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rsi
  __int64 v8; // r13
  char v9; // r8
  __int64 v11; // rdx
  int v12; // ebp
  __int64 v13; // r10
  unsigned int v14; // edi
  __int64 v16; // r9
  __int16 v17; // r14
  char v18; // cl
  __int64 v19; // r10
  NTSTATUS v21; // eax
  __int64 v22; // r9
  int v23; // edx
  __int64 v24; // rsi
  __int64 v25; // rdx
  int v26; // r8d
  __int64 v27; // r9
  int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rsi
  _BYTE v34[8]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v35; // [rsp+68h] [rbp-70h]
  _QWORD v36[2]; // [rsp+70h] [rbp-68h] BYREF

  v7 = a3;
  v8 = a5;
  v9 = 0;
  v35 = a1;
  v11 = *(_QWORD *)(a2 + 56);
  v12 = 0;
  v13 = *(_QWORD *)(a6 + 176);
  v14 = 0;
  v16 = a1;
  v17 = *(_WORD *)(v13 + 24);
  v34[0] = 0;
  if ( (v11 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v11 == 1 )
  {
    v18 = a7;
    if ( !a7 )
    {
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 20LL) & 0x27) != 0 )
      {
LABEL_71:
        v14 = NtfsOpenExistingEncryptedStream(v16, v7, *(_QWORD *)(a6 + 112));
        if ( !v14 )
          goto LABEL_5;
        v16 = v35;
        goto LABEL_73;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_5;
      v28 = 673298;
LABEL_78:
      NtfsStatusTraceAndDebugInternal(0LL, -2, v28);
      goto LABEL_5;
    }
  }
  else
  {
    v18 = a7;
  }
  if ( (dword_1C0070F70 & 0x80u) == 0 )
    goto LABEL_5;
  if ( !v18 )
  {
    if ( v11 && v11 != 3 )
    {
      v23 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL);
      if ( (v23 & 0x4000) == 0 )
        goto LABEL_5;
    }
    else
    {
      if ( (v17 & 0x4000) != 0 )
      {
        v25 = *(_QWORD *)(a6 + 112);
        v26 = *(_DWORD *)(v25 + 160);
        if ( (v26 & 0x10000000) != 0 )
        {
          v14 = 65544;
          if ( *(_DWORD *)(v7 + 240) == 160 )
            v14 = 65540;
        }
        else if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
        {
          if ( (v26 & 0x4000) != 0 )
          {
            v14 = 65554;
          }
          else
          {
            if ( *(_DWORD *)(v25 + 20) > 1u && (dword_1C0070FD4 & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v16, -1073741757, 673447);
              NtfsRaiseStatusInternal(v35, -1073741757, 0, 0, 673447LL);
            }
            v14 = 65537;
          }
        }
        else
        {
          if ( (dword_1C0070FD4 & 1) != 0 )
            goto LABEL_5;
          v14 = 65554;
        }
        goto LABEL_73;
      }
      if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0
        || (v23 = *(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL), (v23 & 0x4000) == 0) )
      {
        if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 20LL) & 0x27) != 0 )
        {
          goto LABEL_71;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_5;
        v28 = 673500;
        goto LABEL_78;
      }
    }
    v14 = 65554;
    if ( (v23 & 0x10000000) != 0 )
      v14 = 65544;
    goto LABEL_73;
  }
  if ( qword_1C0071030 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      LOBYTE(a3) = 1;
    else
      a3 = 0LL;
    v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *))qword_1C0071030)(v13, a2, a3, v34);
    v12 = v21;
    if ( v21 < 0 )
    {
      v24 = v35;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v35, v21, 673332);
      NtfsRaiseStatusInternal(v24, v12, 0, 0, 673332LL);
    }
    v9 = v34[0];
    v16 = v35;
    if ( v34[0] )
    {
      *(_DWORD *)(*(_QWORD *)(a6 + 176) + 16LL) |= 0x8000u;
      v9 = v34[0];
    }
  }
  if ( a5 && (*(_DWORD *)(a5 + 160) & 0x4000) != 0 || (v17 & 0x4000) != 0 || v9 )
  {
    if ( TxfIsCurrentHandleInTransaction(v16, a4) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v16, -1072103362, 673374);
      NtfsRaiseStatusInternal(v35, -1072103362, 0, 0, 673374LL);
    }
    v14 = 65537;
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 112) + 160LL) & 0x10000000) != 0 )
      v14 = 65540;
LABEL_73:
    if ( *(_DWORD *)(v7 + 240) == 128 && TxfIsCurrentHandleInTransaction(v16, a4) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v27, -1072103362, 673583);
      NtfsRaiseStatusInternal(v35, -1072103362, 0, 0, 673583LL);
    }
  }
LABEL_5:
  *(_DWORD *)(a6 + 164) = v14;
  if ( v14 )
  {
    if ( (v14 & 5) != 0 )
      *(_DWORD *)(*(_QWORD *)(a6 + 112) + 4LL) |= 0x10000u;
    if ( qword_1C0070FD8 )
    {
      if ( !a5 )
      {
        v29 = *(_QWORD *)(a4 + 72);
        if ( v29 && (v30 = *(_QWORD *)(v29 + 24)) != 0 )
          v8 = *(_QWORD *)(v30 + 168);
        else
          v8 = *(_QWORD *)(a6 + 112);
      }
      v31 = v7 + 488;
      v32 = v35;
      v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, int, __int64, __int64, _QWORD, __int64, __int64, _QWORD))qword_1C0070FD8)(
              *(_QWORD *)(a6 + 112),
              v8,
              *(_QWORD *)(a6 + 176),
              v14,
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) + 4LL) >> 25) & 1,
              v35,
              *(_QWORD *)(*(_QWORD *)(a6 + 112) + 88LL) - 336LL,
              0LL,
              v31,
              a6 + 168,
              0LL);
      if ( v12 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v32, v12, 673657);
        NtfsRaiseStatusInternal(v32, v12, 0, 0, 673657LL);
      }
      if ( !*(_QWORD *)(a6 + 168) && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2, 673668);
    }
  }
  else if ( !*(_QWORD *)(v7 + 520) )
  {
    if ( qword_1C0071038 )
    {
      v19 = *(_QWORD *)(a6 + 176);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL) + 20LL) & 6) != 0 )
      {
        v22 = *(_QWORD *)(v7 + 168);
        v36[1] = 0LL;
        v36[0] = *(_QWORD *)(v22 + 8);
        v12 = qword_1C0071038(v19, a2, v36, *(_QWORD *)(v22 + 88) + 7832LL, a4 + 128);
        if ( v12 < 0 )
        {
          v33 = v35;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v35, v12, 673689);
          NtfsRaiseStatusInternal(v33, v12, 0, 0, 673689LL);
        }
      }
    }
  }
  return (unsigned int)v12;
}
