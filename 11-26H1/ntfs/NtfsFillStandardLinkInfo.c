/*
 * XREFs of NtfsFillStandardLinkInfo @ 0x140161F40
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 */

char __fastcall NtfsFillStandardLinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r13
  BOOL v16; // r15d
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  int v21; // eax
  __int64 v22; // r15
  BOOL v23; // ebx
  int v24; // edx
  __int64 v25; // r13
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int16 v33; // ax
  volatile signed __int32 *v34; // rsi
  __int64 v35; // rbx
  __int64 v36; // rbx
  char v37; // al
  volatile signed __int32 *v38; // rdi
  char v39; // [rsp+31h] [rbp-77h]
  int v40; // [rsp+34h] [rbp-74h]
  int v41; // [rsp+34h] [rbp-74h]
  bool v42; // [rsp+38h] [rbp-70h]
  __int64 v43; // [rsp+40h] [rbp-68h]
  __int64 v44; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *Entry; // [rsp+48h] [rbp-60h]
  __int64 v46; // [rsp+68h] [rbp-40h]

  v39 = 0;
  Entry = 0LL;
  v42 = 0;
  v43 = 0LL;
  v9 = *(_QWORD *)(a4 + 184);
  if ( (*(_DWORD *)(v9 + 4) & 8) == 0 )
  {
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 216496LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(a4 + 184));
  }
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  v10 = *(_DWORD *)(a4 + 256);
  if ( v10 == 144 || v10 == 160 )
  {
    v33 = *(_WORD *)(a4 + 264);
    if ( !v33 || v33 == 8 && **(_QWORD **)(a4 + 272) == 0x30003300490024LL )
      *(_BYTE *)(a3 + 9) = 1;
  }
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL)
        || (v11 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 8) = (*(_DWORD *)(a4 + 200) & 2) != 0;
    }
  }
  v12 = *(_QWORD *)(v9 + 328);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v39 = 1;
    if ( a5 )
    {
      v29 = *(_QWORD *)(a5 + 80);
      if ( v29 && (v43 = *(_QWORD *)(v29 + 56), *(_DWORD *)(v29 + 36)) )
      {
        v30 = *(_QWORD *)(v29 + 8);
        Entry = (volatile signed __int32 *)v30;
      }
      else
      {
        v30 = 0LL;
      }
    }
    else
    {
      v30 = 0LL;
      Entry = 0LL;
      v31 = *(_QWORD *)(a4 + 528);
      if ( v31 )
      {
        v30 = TxfReferenceTxfVscbForDefaultReader(v31, a2, 0LL);
        Entry = (volatile signed __int32 *)v30;
      }
      v42 = v30 != 0;
    }
    if ( v30 )
      *(_BYTE *)(a3 + 8) = 0;
  }
  v13 = v43;
  v14 = v43;
  if ( !v43 )
    v14 = 1LL;
  v15 = *(_QWORD *)(v9 + 328);
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v46 = 0LL;
  if ( v15 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
    if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      v16 = *(_WORD *)(v9 + 188) != 0;
    v40 = *(_DWORD *)(v15 + 20);
    v27 = *(_QWORD *)(v15 + 24);
    if ( v27 )
      v46 = *(_QWORD *)(v27 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    v13 = v43;
    v17 = v40;
    v18 = v46;
  }
  v19 = a1;
  if ( a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v21 = *(unsigned __int16 *)(v9 + 188);
  }
  else
  {
    if ( v14 == 1 || v14 != v18 )
      v20 = *(unsigned __int16 *)(v9 + 188) - v17;
    else
      v20 = *(unsigned __int16 *)(v9 + 188);
    v21 = v20 - v16;
  }
  *(_DWORD *)a3 = v21;
  if ( !v21 )
    *(_BYTE *)(a3 + 8) = 1;
  if ( !v13 )
    v13 = 1LL;
  v44 = v13;
  v22 = *(_QWORD *)(v9 + 328);
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  if ( v22 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v23 = (*(_DWORD *)(v22 + 4) & 0x200000) != 0;
    v41 = *(_DWORD *)(v22 + 20);
    v28 = *(_QWORD *)(v22 + 24);
    if ( v28 )
      v25 = *(_QWORD *)(v28 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v13 = v44;
    v24 = v41;
    v19 = a1;
  }
  if ( v19 && (*(_DWORD *)(v19 + 436) & 0x80008) != 0 )
  {
    v26 = *(unsigned __int16 *)(v9 + 190);
  }
  else if ( v13 == 1 || v13 != v25 )
  {
    v26 = *(unsigned __int16 *)(v9 + 190) - v24 - v23;
  }
  else
  {
    v26 = *(unsigned __int16 *)(v9 + 190) - v23;
  }
  *(_DWORD *)(a3 + 4) = v26;
  if ( v42 )
  {
    v34 = Entry;
    v35 = *((_QWORD *)Entry + 2);
    if ( v35 )
      v36 = *(_QWORD *)(v35 + 64);
    else
      v36 = 0LL;
    v37 = v39;
    do
    {
      v38 = 0LL;
      if ( v36 && !v37 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 136), 1u);
        v37 = 1;
      }
      _InterlockedDecrement(v34 + 1);
      if ( !*((_DWORD *)v34 + 1) )
      {
        v38 = (volatile signed __int32 *)*((_QWORD *)v34 + 5);
        TxfDeleteTxfVscb((PVOID)v34);
        v37 = 0;
      }
      v34 = v38;
    }
    while ( v38 );
    if ( v37 && v36 )
      ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
  }
  else if ( v39 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
  }
  return 1;
}
