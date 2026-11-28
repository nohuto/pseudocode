/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C0109ADC
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(_DWORD *a1, __int64 a2)
{
  _DWORD *Fcb; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  char *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  _DWORD *v14; // rax
  char v15; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v16[3]; // [rsp+61h] [rbp-167h] BYREF
  _DWORD v17[3]; // [rsp+64h] [rbp-164h] BYREF
  PVOID v18; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v20; // [rsp+80h] [rbp-148h] BYREF
  _WORD *v21; // [rsp+88h] [rbp-140h]
  __int64 v22; // [rsp+90h] [rbp-138h] BYREF
  __int64 v23; // [rsp+98h] [rbp-130h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v25; // [rsp+A8h] [rbp-120h] BYREF
  _DWORD *v26; // [rsp+B8h] [rbp-110h]
  __int64 v27; // [rsp+C0h] [rbp-108h]
  int *v28[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v29[48]; // [rsp+130h] [rbp-98h] BYREF

  v26 = a1;
  v27 = a2;
  *(_DWORD *)&v25.Length = 0x20000;
  v25.Buffer = (PWCH)qword_1C012FAA0;
  Bcb = 0LL;
  *(_QWORD *)&v17[1] = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6312), ExtendFileReference, 2, 0LL);
  v18 = Fcb;
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)Fcb, 0LL, 0);
  memset(v28, 0, 0x58uLL);
  memset(v29, 0, 0x58uLL);
  *(_QWORD *)&v29[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v29[37] = *(_DWORD *)L"end";
  v29[39] = aExtend_0[6];
  LODWORD(v20) = 917518;
  v21 = &v29[33];
  v22 = (__int64)v29;
  LOWORD(v17[0]) = 88;
  if ( NtfsLookupEntry(a1, *(_QWORD *)(a2 + 32), 1, (unsigned __int16 *)&v20, (PVOID *)&v22, v17, 0LL, &v24, &Bcb, 0LL) )
  {
    v5 = v24;
    if ( *(_DWORD *)v24 != 11 )
    {
      v14 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6312), *(_QWORD *)v24, 0, 0LL);
      v21 = (_WORD *)(v5 + 82);
      NtfsRemoveLink((__int64)a1, (__int64)v14, *(_QWORD *)(a2 + 32), &v20, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v17[1], 128, &v25, 0LL, 0, 0LL, 0, (__int64)v28) )
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)Fcb, 7, v28);
  NtfsCleanupAttributeContext(v6, v28);
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v17[1], 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 1191806, v7, (__int64)(Fcb + 2), (__int64)Fcb);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10300122F7ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1191806);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)Fcb + 8, (int)v18, 1191806LL);
  }
  NtfsCheckFileRecord((__int64)a1, (__int64)v28[1], (__int64)&v17[1], 0LL, 1, &v23);
  v8 = (char *)v28[0] + *((unsigned __int16 *)v28[0] + 10);
  *((_QWORD *)Fcb + 14) = *(_QWORD *)v8;
  *((_QWORD *)Fcb + 15) = *((_QWORD *)v8 + 1);
  *((_QWORD *)Fcb + 16) = *((_QWORD *)v8 + 2);
  v9 = *((_QWORD *)v8 + 3);
  *((_QWORD *)Fcb + 17) = v9;
  *((_QWORD *)Fcb + 22) = v9;
  Fcb[40] = *((_DWORD *)v8 + 8);
  NtfsCleanupAttributeContext((__int64)v8, v28);
  Fcb[40] |= 0x10000000u;
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v17[1], 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    memset(v29, 0, 0x58uLL);
    LOBYTE(v29[32]) = 7;
    *(_QWORD *)&v29[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v29[37] = *(_DWORD *)L"end";
    v29[39] = aExtend_0[6];
    NtfsAddLink((__int64)a1, 1, 0, *(_QWORD *)(a2 + 32), (__int64)Fcb, (__int64)v29, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((__int64)a1, (__int64)Fcb, (const void **)&stru_1C004EE30, 0, (__int64 *)(a2 + 96));
  *(_DWORD *)(*(_QWORD *)(a2 + 96) + 496LL) |= 0x100000u;
  NtfsCleanupAttributeContext(v11, v28);
  memset(v28, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, Fcb + 2, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v10, (__int64)v28[0], v13);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(*v10 + 264), (PCC_FILE_SIZES)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v28);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v10 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb((__int64)a1, &v18, &v15);
  }
}
