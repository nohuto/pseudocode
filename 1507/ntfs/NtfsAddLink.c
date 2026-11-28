/*
 * XREFs of NtfsAddLink @ 0x1C00B00E8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C0044214 (TxfClearTxfDataAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x1C00FBA50 (NtfsAddDosOnlyName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C01BDE14 (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _BYTE *v13; // r9
  __int64 v15; // r11
  char v16; // r10
  char v17; // r13
  __int64 v18; // rcx
  _WORD *v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  char *v23; // r12
  __int128 v24; // xmm0
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-B9h]
  _BYTE v36[7]; // [rsp+71h] [rbp-68h] BYREF
  _QWORD v37[2]; // [rsp+78h] [rbp-61h] BYREF
  __int64 v38; // [rsp+88h] [rbp-51h]
  _BYTE *v39; // [rsp+90h] [rbp-49h]
  __int64 v40; // [rsp+98h] [rbp-41h]
  __int64 v41; // [rsp+A0h] [rbp-39h]
  __int64 v42; // [rsp+A8h] [rbp-31h]
  __int64 v43; // [rsp+B0h] [rbp-29h]
  char v44; // [rsp+B8h] [rbp-21h] BYREF

  v13 = a8;
  v15 = a9;
  v16 = a3;
  v17 = 0;
  v18 = *(_QWORD *)(a5 + 280);
  v19 = 0LL;
  v42 = a10;
  v38 = a11;
  v40 = a12;
  v36[0] = 1;
  v20 = *(_QWORD *)(a4 + 168);
  v21 = a7;
  v36[1] = a2;
  v43 = a7;
  v39 = a8;
  v37[0] = a9;
  if ( v18 != *(_QWORD *)(v20 + 280) )
  {
    v27 = *(_QWORD *)(a1 + 72);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 184);
    else
      v28 = 0LL;
    if ( *(_QWORD *)(a1 + 360)
      || !v28
      || *(_BYTE *)(a1 + 24) != 6
      || *(_DWORD *)(v28 + 16) != 10
      || *(_WORD *)(a5 + 174) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103368, 207977);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 207977LL);
    }
    v29 = *(_DWORD *)(a5 + 8);
    if ( v29 != 5 && *(_DWORD *)(v18 + 88) != v29 )
    {
      v17 = 1;
      v19 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      v21 = v43;
      v13 = v39;
      v16 = a3;
      v15 = v37[0];
    }
  }
  v22 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103423, 207994);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 207994LL);
  }
  LODWORD(v37[0]) = 1572864;
  v23 = v36;
  if ( v21 )
    v23 = (char *)v21;
  *v13 = 0;
  *(_QWORD *)a6 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
  v24 = *(_OWORD *)(a5 + 112);
  v37[1] = &v44;
  *(_OWORD *)(a6 + 8) = v24;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 144);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 160);
  *(_BYTE *)(a6 + 65) = 0;
  NtfsAddNameToParent(a1, a4, a5, v16, (__int64)v23, a6, (__int64)v37, (__int64)v13, v15, v38, v40);
  if ( v17 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v30 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( v30 != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 6312LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v30 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    if ( (*((_DWORD *)v19 + 1) & 0x100) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 60LL), 1u);
      v31 = *(_QWORD *)(a5 + 280);
      *((_DWORD *)v19 + 1) |= 0x100u;
      *((_QWORD *)v19 + 10) = v31;
    }
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    if ( *(_QWORD *)(a5 + 280) != v32 )
    {
      if ( v32 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v32 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL) + 36LL), 1u);
      }
      v33 = *(_QWORD *)(a5 + 280);
      if ( v33 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v33 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 280) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 280));
      }
      *(_QWORD *)(a5 + 280) = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 280LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a5, v34, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v25 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(v25 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v25, v34, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  result = (__int64)v39;
  if ( *v39 == 1 )
  {
    LOWORD(v40) = 2 * *(unsigned __int8 *)(a6 + 64);
    v41 = a6 + 66;
    return NtfsAddDosOnlyName(a1, *v23, v38, (unsigned __int64)v37 & -(__int64)(LOWORD(v37[0]) != 0), v42);
  }
  return result;
}
