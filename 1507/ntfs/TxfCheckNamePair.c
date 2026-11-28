/*
 * XREFs of TxfCheckNamePair @ 0x1C00FBE60
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x1C00FBB8C (NtfsGenerateDosName.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCollateNames @ 0x1C00F9470 (NtfsCollateNames.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01C1818 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, char a5)
{
  char v8; // bl
  __int64 v9; // rdi
  char v10; // si
  __int64 v11; // r10
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  __int16 v17; // ax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int16 v23; // [rsp+50h] [rbp-48h] BYREF
  char v24; // [rsp+52h] [rbp-46h]
  char v25; // [rsp+53h] [rbp-45h]
  __int64 v26; // [rsp+58h] [rbp-40h]
  unsigned __int16 v27; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 v28; // [rsp+62h] [rbp-36h]
  __int64 v29; // [rsp+68h] [rbp-30h]

  v8 = 0;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 1;
  v11 = *(_QWORD *)(a2 + 512);
  if ( !v11 || (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    return 1;
  v13 = *(_QWORD *)(a1 + 360);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 64) + 136LL), 1u);
  while ( 1 )
  {
    while ( 1 )
    {
      v23 = 4;
      if ( v10 )
      {
        v24 = (unsigned __int64)*a3 >> 1;
        v25 = 0;
        v14 = *((_QWORD *)a3 + 1);
      }
      else
      {
        v24 = (unsigned __int64)*a4 >> 1;
        v25 = 0;
        v14 = *((_QWORD *)a4 + 1);
      }
      v26 = v14;
      v15 = *(_QWORD *)(a2 + 512);
      v16 = (_BYTE *)(v21 ? TxfLookupNextIsoName(v15, &v23, 1LL, &v21, v22) : TxfLookupIsoName(
                                                                                v15,
                                                                                &v23,
                                                                                1LL,
                                                                                &v21,
                                                                                v22));
      if ( !v16 )
        break;
      if ( *(_QWORD *)(v22[0] + 24LL) != v13 || (*v16 & 0x10) != 0 && !a5 )
        goto LABEL_29;
      if ( v10 )
      {
        if ( v9 )
          goto LABEL_29;
        v9 = v22[0];
        v22[1] = v22[0];
      }
      else
      {
        if ( v9 != v22[0] )
          goto LABEL_29;
        v28 = 2 * *(unsigned __int8 *)(v9 + 2);
        v27 = v28;
        v17 = *(_WORD *)v9 & 3;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v18 = v9 + 16;
          }
          else
          {
            v19 = v17 == 2;
            v18 = v9 + 102;
            if ( !v19 )
              v18 = 0LL;
          }
        }
        else
        {
          v18 = *(_QWORD *)(v9 + 8);
        }
        v29 = v18;
        if ( (unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 176) + 788LL),
                             &v27,
                             a3,
                             0xFFFFFFFF,
                             0,
                             v20) )
          goto LABEL_29;
      }
    }
    if ( !v10 )
      break;
    v10 = 0;
    LOBYTE(v20) = 0;
    v21 = 0LL;
  }
  v8 = 1;
LABEL_29:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v8;
}
