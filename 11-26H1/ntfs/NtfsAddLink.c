/*
 * XREFs of NtfsAddLink @ 0x140134C40
 * Callers:
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140136250 (NtfsAddDosOnlyName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // rbp
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // r12
  __int128 v21; // xmm0
  __int64 result; // rax
  __int64 v23; // rdx
  _DWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // r11d
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-E8h]
  char v36; // [rsp+70h] [rbp-98h]
  char v37; // [rsp+71h] [rbp-97h]
  char v39; // [rsp+73h] [rbp-95h] BYREF
  _DWORD v40[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v41; // [rsp+80h] [rbp-88h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h]
  __int64 v45; // [rsp+A0h] [rbp-68h]
  __int64 v46; // [rsp+A8h] [rbp-60h]
  char v47; // [rsp+B0h] [rbp-58h] BYREF

  v14 = a11;
  v15 = a2;
  v16 = *(_QWORD *)(a5 + 320);
  v46 = a10;
  v17 = *(_QWORD *)(a4 + 184);
  v37 = a3;
  v45 = a9;
  v43 = a12;
  v39 = 1;
  v40[1] = 0;
  v36 = 0;
  v42 = 0LL;
  if ( v16 != *(_QWORD *)(v17 + 320) )
  {
    v25 = *(_QWORD *)(a1 + 112);
    if ( v25 )
      v26 = *(_QWORD *)(v25 + 184);
    else
      v26 = 0LL;
    if ( *(_QWORD *)(a1 + 400)
      || !v26
      || *(_BYTE *)(a1 + 32) != 6
      || (v27 = *(_DWORD *)(v26 + 16), v27 != 10) && v27 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0x3321Bu);
      NtfsRaiseStatusInternal(a1, 3222863928LL, 0LL, 0LL, 209435LL);
    }
    v28 = *(_DWORD *)(a5 + 8);
    if ( v28 != 5 && *(_DWORD *)(v16 + 88) != v28 )
    {
      v36 = 1;
      v29 = NtfsAddStructToRollbackList(a1, 1827LL, a5, 1LL);
      a3 = v37;
      v15 = a2;
      v42 = v29;
    }
  }
  v18 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x3322Cu);
    NtfsRaiseStatusInternal(a1, 3222863873LL, 0LL, 0LL, 209452LL);
  }
  *a8 = 0;
  v19 = *(_QWORD *)(a4 + 184);
  v20 = &v39;
  if ( a7 )
    v20 = a7;
  v40[0] = 1572864;
  *(_QWORD *)a6 = *(_QWORD *)(v19 + 8);
  v21 = *(_OWORD *)(a5 + 128);
  v41 = &v47;
  *(_OWORD *)(a6 + 8) = v21;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  LOBYTE(v15) = (*(int *)(*(_QWORD *)(a5 + 96) + 4LL) >= 0 || (*(_DWORD *)(a1 + 436) & 0x80008) != 0)
             && (_BYTE)v15
             && *(int *)(*(_QWORD *)(a4 + 184) + 176LL) >= 0;
  LOBYTE(v35) = a3;
  result = NtfsAddNameToParent(a1, a4, a5, v15);
  if ( v36 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v30 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL);
    if ( v30 != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 6248LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v30 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    v31 = v42;
    if ( (*(_DWORD *)(v42 + 4) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 60LL));
      v32 = *(_QWORD *)(a5 + 320);
      *(_DWORD *)(v31 + 4) |= 0x100u;
      *(_QWORD *)(v31 + 80) = v32;
    }
    result = *(_QWORD *)(a4 + 184);
    v33 = *(_QWORD *)(result + 320);
    if ( *(_QWORD *)(a5 + 320) != v33 )
    {
      if ( v33 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v33 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL) + 36LL));
      }
      v34 = *(_QWORD *)(a5 + 320);
      if ( v34 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 320));
      }
      result = *(_QWORD *)(a4 + 184);
      *(_QWORD *)(a5 + 320) = *(_QWORD *)(result + 320);
    }
  }
  if ( !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      result = TxfUpdateTxfDataAttributeMembers(a1, a5, v35, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v23 = *(_QWORD *)(a4 + 184);
    if ( (*(_DWORD *)(v23 + 4) & 0x200000) != 0 )
      result = TxfUpdateTxfDataAttributeMembers(a1, v23, v35, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *a8 == 1 )
  {
    v43 = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v44 = a6 + 66;
    v24 = v40;
    if ( !LOWORD(v40[0]) )
      v24 = 0LL;
    if ( !a11 )
      v14 = 0LL;
    return NtfsAddDosOnlyName(a1, a4, a5, *v20, v14, (__int64)v24, v46);
  }
  return result;
}
