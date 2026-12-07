/*
 * XREFs of NtfsAddLink
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpgradeSecurity
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 * Callees:
 *     __security_check_cookie
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddStructToRollbackList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfDeleteTxfRmcb
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsAddLink(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // rbp
  char v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // r12
  __int128 v23; // xmm0
  char v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  LARGE_INTEGER *v27; // rdx
  _DWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // r11d
  int v32; // eax
  _WORD *v33; // rax
  __int64 v34; // rdx
  _WORD *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // [rsp+20h] [rbp-E8h]
  char v40; // [rsp+70h] [rbp-98h]
  char v41; // [rsp+71h] [rbp-97h]
  char v43; // [rsp+73h] [rbp-95h] BYREF
  _DWORD v44[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v45; // [rsp+80h] [rbp-88h]
  _WORD *v46; // [rsp+88h] [rbp-80h]
  UNICODE_STRING v47; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-68h]
  __int64 v49; // [rsp+A8h] [rbp-60h]
  char v50; // [rsp+B0h] [rbp-58h] BYREF

  v13 = a12;
  v15 = (__int64)a11;
  v16 = a2;
  v17 = *(_QWORD *)(a5 + 320);
  v49 = a10;
  v18 = *(_QWORD *)(a4 + 184);
  v19 = a9;
  v41 = a3;
  v48 = a9;
  *(_QWORD *)&v47.Length = a12;
  v43 = 1;
  v44[1] = 0;
  v40 = 0;
  v46 = 0LL;
  if ( v17 != *(_QWORD *)(v18 + 320) )
  {
    v29 = *(_QWORD *)(a1 + 112);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v29 + 184);
    }
    else
    {
      v30 = 0LL;
    }
    if ( *(_QWORD *)(a1 + 400)
      || !v30
      || *(_BYTE *)(a1 + 32) != 6
      || (v31 = *(_DWORD *)(v30 + 16), v31 != 10) && v31 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0x3321Bu);
      }
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 209435LL);
    }
    v32 = *(_DWORD *)(a5 + 8);
    if ( v32 != 5 && *(_DWORD *)(v17 + 88) != v32 )
    {
      v40 = 1;
      v33 = NtfsAddStructToRollbackList(a1, 1827, a5, 1);
      a3 = v41;
      v19 = v48;
      v13 = *(_QWORD *)&v47.Length;
      v16 = a2;
      v46 = v33;
    }
  }
  v20 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL);
  if ( v20 && (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x3322Cu);
    }
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 209452LL);
  }
  *a8 = 0;
  v21 = *(_QWORD *)(a4 + 184);
  v22 = &v43;
  if ( a7 )
  {
    v22 = a7;
  }
  v44[0] = 1572864;
  *(_QWORD *)a6 = *(_QWORD *)(v21 + 8);
  v23 = *(_OWORD *)(a5 + 128);
  v45 = &v50;
  *(_OWORD *)(a6 + 8) = v23;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  v24 = (*(int *)(*(_QWORD *)(a5 + 96) + 4LL) >= 0 || (*(_DWORD *)(a1 + 436) & 0x80008) != 0)
     && v16
     && *(int *)(*(_QWORD *)(a4 + 184) + 176LL) >= 0;
  NtfsAddNameToParent(a1, a4, a5, v24, a3, v22, a6, (__int64)v44, a8, v19, a11, v13);
  if ( v40 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v34 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL);
    if ( v34 != *(_QWORD *)(*(_QWORD *)(v34 + 16) + 6248LL) )
    {
      TxfAddTxfDataAttribute(
        (_DWORD *)a1,
        v34,
        (LARGE_INTEGER *)a5,
        0LL,
        *(_DWORD *)(v34 + 88) == *(_DWORD *)(a5 + 8),
        0,
        0LL);
    }
    v35 = v46;
    if ( (*((_DWORD *)v46 + 1) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 60LL));
      v36 = *(_QWORD *)(a5 + 320);
      *((_DWORD *)v35 + 1) |= 0x100u;
      *((_QWORD *)v35 + 10) = v36;
    }
    v37 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL);
    if ( *(_QWORD *)(a5 + 320) != v37 )
    {
      if ( v37 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v37 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL) + 36LL));
      }
      v38 = *(_QWORD *)(a5 + 320);
      if ( v38 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL), 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*(char **)(a5 + 320));
        }
      }
      *(_QWORD *)(a5 + 320) = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL);
    }
  }
  if ( !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers(
        (_DWORD *)a1,
        (LARGE_INTEGER *)a5,
        v25,
        v26,
        v39,
        1,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v27 = *(LARGE_INTEGER **)(a4 + 184);
    if ( (v27->HighPart & 0x200000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_DWORD *)a1, v27, v25, v26, v39, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *a8 == 1 )
  {
    *(_QWORD *)&v47.Length = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v47.Buffer = (PWCH)(a6 + 66);
    v28 = v44;
    if ( !LOWORD(v44[0]) )
    {
      v28 = 0LL;
    }
    if ( !a11 )
    {
      v15 = 0LL;
    }
    NtfsAddDosOnlyName((_QWORD *)a1, a4, a5, &v47, *v22, v15, (__int64)v28, v49);
  }
}
