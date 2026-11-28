/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1401E70A0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x140052B70 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 */

void __fastcall TxfProcessDeferredAbortQueue(__int64 a1, char a2)
{
  char v2; // di
  char v4; // r13
  unsigned int v5; // r15d
  ULONG_PTR v6; // rax
  void *v7; // rcx
  __int64 **v8; // rax
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 i; // rcx
  _QWORD *v14; // rdi
  _DWORD *v15; // rax
  unsigned int v16; // eax
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+58h] [rbp-A8h]
  __int64 *v21; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v22[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24[82]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = a2;
  v23 = 0LL;
  v21 = v24;
  memset(v22, 0, sizeof(v22));
  v4 = 0;
  v5 = 0;
  v20 = 0LL;
  memset(v24, 0, sizeof(v24));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v21) )
    *((_WORD *)v21 + 1) = 656;
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)v22, 3, v24[13]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v6);
  v7 = *(void **)(a1 + 216);
  HIDWORD(v24[1]) |= 0x10001u;
  HIDWORD(v24[54]) |= 0x80008u;
  v20 = 0LL;
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(__int64 ***)(a1 + 200);
  if ( *v8 != (__int64 *)(a1 + 192) )
    goto LABEL_4;
  v19 = *(__int64 **)(a1 + 200);
  v18 = a1 + 192;
  *v8 = &v18;
  DWORD1(v20) |= 2u;
  *(_QWORD *)(a1 + 200) = &v18;
  v9 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v9 <= 5 )
    v9 = 5;
  if ( *(_DWORD *)(a1 + 208) > v9 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v10 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(_QWORD *)(a1 + 192); (*(_DWORD *)(i + 20) & 2) != 0; i = *(_QWORD *)i )
    {
      if ( (__int64 *)i == &v18 )
        goto LABEL_11;
    }
    if ( (__int64 *)i == &v18 || v10 > v9 )
      break;
    v14 = (_QWORD *)(i - 416);
    v15 = (_DWORD *)(i - 416 + 436);
    if ( v4 )
      *v15 &= 3u;
    v16 = *v15 >> 2;
    if ( v16 > v5 )
      v5 = v16;
    if ( (v24[2] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjpj_EtwWriteTransfer(
        a1 + 672,
        &txfcallbacks_c9973,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        v14,
        v14 + 32);
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v24, a1, v14, 1, a2) )
      ++v10;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_11:
  v11 = v18;
  v12 = v19;
  if ( *(__int64 **)(v18 + 8) != &v18 || (__int64 *)*v19 != &v18 )
LABEL_4:
    __fastfail(3u);
  *v19 = v18;
  *(_QWORD *)(v11 + 8) = v12;
  if ( *(_DWORD *)(a1 + 208) <= 50 * v9 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v24, a1, -1072103347, 0x282735u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  HIDWORD(v24[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
}
