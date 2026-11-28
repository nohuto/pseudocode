/*
 * XREFs of NtfsQueryBasicInfo @ 0x1401FA860
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryBasicInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 v6; // rbx
  __int64 v8; // rdi
  char v9; // r14
  bool v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r10
  __int64 v14; // r8
  int v15; // eax
  __int16 v16; // dx
  __int64 v17; // r10
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h]

  v6 = a2;
  v19 = *(_QWORD *)(a2 + 184);
  v8 = v19;
  v9 = 0;
  v10 = 0;
  v18 = 0LL;
  *a4 -= 40;
  v11 = *(_QWORD *)(a2 + 184);
  v12 = v11 + 128;
  if ( !*(_QWORD *)(v8 + 328) )
  {
    v13 = v18;
    goto LABEL_3;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
  v9 = 1;
  if ( a5 )
  {
    v17 = *(_QWORD *)(a5 + 80);
    if ( v17 && *(_DWORD *)(v17 + 36) )
    {
      v13 = *(_QWORD *)(v17 + 8);
      v18 = v13;
      goto LABEL_17;
    }
  }
  else if ( a1 )
  {
    TxfCheckForDefaultReader(a1, v6, &v18);
    v13 = v18;
    v10 = v18 != 0;
    goto LABEL_17;
  }
  v13 = v18;
LABEL_17:
  if ( v13 )
  {
    v12 = *(_QWORD *)(v13 + 104) + 16LL;
    if ( *(_QWORD *)(v13 + 112) )
      v6 = *(_QWORD *)(v13 + 112);
  }
LABEL_3:
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(v8 + 192);
  *(_QWORD *)a3 = *(_QWORD *)v12;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v12 + 8);
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v12 + 16);
  v14 = *(unsigned int *)(v12 + 48);
  v15 = *(_DWORD *)(v12 + 48) & 0x5AB4B7;
  v16 = *(_WORD *)(v6 + 460);
  if ( v16 < 0 )
    v15 |= 0x200u;
  if ( (v16 & 0x4000) != 0 )
    v15 |= 0x4000u;
  if ( (*(_DWORD *)(v6 + 512) & 0x100) != 0 )
    v15 |= 0x100u;
  if ( *(_DWORD *)(v6 + 256) != 160 )
  {
    if ( !(_BYTE)v16 )
      goto LABEL_26;
    goto LABEL_11;
  }
  if ( (v14 & 0x30000000) != 0 )
  {
    v15 |= 0x10 | *(_DWORD *)(v12 + 48) & 0x800;
  }
  else if ( (_BYTE)v16 )
  {
LABEL_11:
    v15 |= 0x800u;
  }
LABEL_26:
  if ( !v15 )
    v15 = 128;
  *(_DWORD *)(a3 + 32) = v15;
  if ( v10 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v13, 0, v14, v9);
  }
  else if ( v9 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 328) + 136LL));
  }
}
