/*
 * XREFs of NtfsFillNetworkOpenInfo @ 0x1401AD9A0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401AD750 (NtfsFastQueryNetworkOpenInfo.c)
 * Callees:
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfUseCurrentFileInfo @ 0x140207F70 (TxfUseCurrentFileInfo.c)
 *     TxfGetFcbInfo @ 0x140243594 (TxfGetFcbInfo.c)
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r13
  char v10; // r15
  bool v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 FcbInfo; // rax
  __int64 v20; // [rsp+28h] [rbp-50h] BYREF
  __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+90h] [rbp+18h]

  v25 = a3;
  v7 = a5;
  v8 = *(_QWORD *)(a5 + 184);
  v22 = v8;
  v9 = 0LL;
  v20 = 0LL;
  v10 = 0;
  v11 = 0;
  LOBYTE(a3) = 0;
  v12 = a5;
  v13 = v8 + 128;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  v14 = *(_QWORD *)(v8 + 328);
  if ( !v14 )
    goto LABEL_6;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
  v10 = 1;
  if ( a6 )
  {
    v15 = *(_QWORD *)(a6 + 80);
    if ( v15 )
    {
      LOBYTE(a3) = 0;
      if ( *(_DWORD *)(v15 + 36) )
      {
        v9 = *(_QWORD *)(v15 + 8);
        v20 = v9;
      }
      goto LABEL_5;
    }
  }
  else
  {
    if ( v25 )
    {
      TxfCheckForDefaultReader(v25, a5, &v20);
      v9 = v20;
      LOBYTE(a3) = 0;
      v11 = v20 != 0;
      goto LABEL_5;
    }
    if ( !(unsigned int)TxfUseCurrentFileInfo(a1, v8, 1LL, *(_QWORD *)(a2 + 184)) )
    {
      FcbInfo = TxfGetFcbInfo(v8, 1LL, 0LL);
      if ( FcbInfo )
      {
        v13 = FcbInfo + 16;
        v21 = FcbInfo + 16;
        a3 = 1LL;
        v10 = 2;
        goto LABEL_5;
      }
    }
  }
  LOBYTE(a3) = 0;
LABEL_5:
  v7 = a5;
  if ( v9 )
  {
    v13 = *(_QWORD *)(v9 + 104) + 16LL;
    v21 = v13;
    if ( *(_QWORD *)(v9 + 112) )
      v12 = *(_QWORD *)(v9 + 112);
  }
LABEL_6:
  *(_QWORD *)a4 = *(_QWORD *)v13;
  *(_QWORD *)(a4 + 16) = *(_QWORD *)(v13 + 8);
  *(_QWORD *)(a4 + 24) = *(_QWORD *)(v13 + 16);
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(v8 + 192);
  v16 = *(_DWORD *)(v13 + 48);
  *(_DWORD *)(a4 + 48) = v16;
  v17 = v16 & 0x5AB4B7;
  *(_DWORD *)(a4 + 48) = v17;
  if ( *(__int16 *)(v12 + 460) < 0 )
  {
    v17 |= 0x200u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_WORD *)(v12 + 460) & 0x4000) != 0 )
  {
    v17 |= 0x4000u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_DWORD *)(v12 + 512) & 0x100) != 0 )
  {
    v17 |= 0x100u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( *(_DWORD *)(v12 + 256) == 160 && (*(_DWORD *)(v8 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a4 + 48) = v17 | 0x10;
    v17 |= 0x10 | *(_DWORD *)(v8 + 176) & 0x800;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(v12 + 460) )
  {
    v17 |= 0x800u;
LABEL_15:
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( v9 && *(_DWORD *)(*(_QWORD *)(v7 + 528) + 4LL) == 128 )
  {
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(v9 + 272);
    *(_QWORD *)(a4 + 40) = *(_QWORD *)(*(_QWORD *)(v9 + 264) + 8LL);
  }
  else
  {
    if ( (_BYTE)a3 )
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(v13 + 32);
      v18 = *(_QWORD *)(v13 + 40);
    }
    else
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(v12 + 472);
      v18 = *(_QWORD *)(v12 + 32);
    }
    *(_QWORD *)(a4 + 40) = v18;
  }
  if ( !v17 )
    *(_DWORD *)(a4 + 48) = 128;
  for ( ; v10; --v10 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 328) + 136LL));
  if ( v11 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v9, 0, a3, 0);
}
