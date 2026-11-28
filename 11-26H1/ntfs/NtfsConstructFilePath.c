/*
 * XREFs of NtfsConstructFilePath @ 0x14004C568
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x140050094 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1400504A8 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsReleaseFcbTable @ 0x140202220 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1402073C0 (NtfsAcquireFcbTableShared.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, unsigned int *a3, __int64 a4, char *a5)
{
  __int64 v5; // r13
  __int64 v6; // rsi
  int Length; // edi
  const UNICODE_STRING *v8; // rbx
  PCUNICODE_STRING v9; // r9
  char v10; // r10
  char *v11; // r15
  _WORD *v12; // rax
  char v13; // r14
  __int64 v14; // r12
  _QWORD *v15; // rcx
  char v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  _QWORD *v22; // rax
  char v23; // r8
  __int16 v24; // dx
  bool v25; // zf
  __int64 v26; // rax
  const UNICODE_STRING *v27; // rax
  unsigned int v28; // edi
  unsigned int v29; // r15d
  WCHAR *PoolWithTag; // r12
  _UNICODE_STRING *v31; // rax
  unsigned int v32; // edi
  __int64 v33; // rcx
  char v35; // [rsp+20h] [rbp-88h]
  char v36; // [rsp+22h] [rbp-86h] BYREF
  _BYTE v37[5]; // [rsp+23h] [rbp-85h] BYREF
  __int64 v38; // [rsp+28h] [rbp-80h]
  const UNICODE_STRING *v39; // [rsp+30h] [rbp-78h]
  PCUNICODE_STRING Source; // [rsp+38h] [rbp-70h]
  _QWORD *v41; // [rsp+40h] [rbp-68h]
  __int64 v42; // [rsp+48h] [rbp-60h]
  __int64 v43; // [rsp+50h] [rbp-58h]
  unsigned __int64 v44; // [rsp+58h] [rbp-50h]
  unsigned __int64 v45; // [rsp+60h] [rbp-48h]
  unsigned int *v47; // [rsp+C0h] [rbp+18h]
  char v48; // [rsp+C8h] [rbp+20h]

  v47 = a3;
  v5 = a1;
  v6 = 0LL;
  v42 = 0LL;
  Length = 0;
  v8 = 0LL;
  v9 = 0LL;
  Source = 0LL;
  v10 = 0;
  v48 = 0;
  v36 = 0;
  LOBYTE(a1) = 0;
  v35 = 0;
  v11 = &v36;
  if ( a5 )
    v11 = a5;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v12 = *(_WORD **)(v5 + 112);
  if ( !v12 || *v12 != 6 )
  {
    *v11 = 0;
LABEL_65:
    v13 = 0;
    goto LABEL_66;
  }
  v13 = 1;
  *v11 = 1;
  a1 = *(_QWORD *)(*(_QWORD *)(v5 + 112) + 184LL);
  v43 = a1;
  v14 = *(_QWORD *)(a1 + 48);
  if ( !a3 )
    goto LABEL_16;
  NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 104));
  v15 = *(_QWORD **)(*(_QWORD *)(v5 + 104) + 1344LL);
  v41 = v15;
  v16 = 0;
  if ( !v15 )
    goto LABEL_13;
  v38 = 0xFFFFFFFFFFFFLL;
  while ( 1 )
  {
    v17 = *(_QWORD *)v47;
    v44 = v17;
    v18 = *(v15 - 2);
    v45 = v18;
    if ( (v38 & v17) >= (v18 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v38 & v17) > (v18 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_22;
      v19 = HIWORD(v17);
      v20 = HIWORD(v18);
      if ( (unsigned __int16)v19 >= (unsigned __int16)v20 )
        break;
    }
    v22 = (_QWORD *)*v15;
LABEL_24:
    if ( !v22 )
      goto LABEL_13;
    v15 = v22;
    v41 = v22;
  }
  if ( (unsigned __int16)v19 > (unsigned __int16)v20 )
  {
LABEL_22:
    v22 = (_QWORD *)v15[1];
    goto LABEL_24;
  }
  v16 = 1;
LABEL_13:
  if ( v16 )
  {
    v6 = *(v15 - 1);
    v42 = v6;
    _InterlockedAdd((volatile signed __int32 *)(v6 + 28), 1u);
    v35 = 1;
  }
  NtfsReleaseFcbTable(v15, *(_QWORD *)(v5 + 104));
  a3 = v47;
  v9 = Source;
  a1 = v43;
  v10 = 0;
LABEL_16:
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 48) != v6 + 48 )
    {
      v10 = 1;
      v48 = 1;
      goto LABEL_46;
    }
    v21 = *(unsigned int *)(v6 + 8);
    if ( (unsigned int)v21 < 0x10 )
    {
LABEL_19:
      if ( (unsigned int)v21 >= 0xC )
      {
        v8 = (const UNICODE_STRING *)&NtfsSystemFiles;
        v39 = (const UNICODE_STRING *)&NtfsSystemFiles;
        *v11 = 0;
        goto LABEL_46;
      }
      v8 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v21);
    }
    else
    {
      if ( v14 )
      {
        v23 = *(_BYTE *)(v5 + 32);
        if ( v23 || (*(_DWORD *)(a1 + 16) & 0x2000) == 0 )
        {
          a1 = v14 + 88;
          v24 = *(_WORD *)(v14 + 88);
          if ( v24 )
          {
            if ( **(_WORD **)(v14 + 96) == 92 )
            {
              v8 = (const UNICODE_STRING *)(v14 + 88);
              v39 = (const UNICODE_STRING *)(v14 + 88);
              goto LABEL_46;
            }
            v25 = v24 == 0;
            goto LABEL_39;
          }
          if ( *(_QWORD *)(v14 + 64) && !v23 )
          {
            v25 = 1;
LABEL_39:
            if ( !v25 )
              v8 = (const UNICODE_STRING *)(v14 + 88);
            v39 = v8;
            v26 = *(_QWORD *)(v14 + 64);
            if ( v26 )
            {
              v27 = (const UNICODE_STRING *)(v26 + 88);
              if ( v27->Length )
              {
                v9 = v27;
                Source = v27;
              }
            }
            goto LABEL_46;
          }
        }
      }
      v8 = 0LL;
    }
    v39 = v8;
    goto LABEL_46;
  }
  if ( a3 )
  {
    v21 = *a3;
    goto LABEL_19;
  }
LABEL_46:
  if ( v8 )
  {
    Length = v8->Length;
    LODWORD(v38) = Length;
  }
  if ( v9 )
  {
    Length += v9->Length;
    LODWORD(v38) = Length;
  }
  if ( v10 )
  {
    v37[0] = 0;
    Length += NtfsLookupNameLengthViaLcb(v6, v37);
    LODWORD(v38) = Length;
  }
  if ( Length )
  {
    v28 = Length + 2;
    LODWORD(v38) = v28;
    v29 = v28;
    if ( v28 > 0xFFFF )
    {
      LOWORD(v28) = -2;
      LODWORD(v38) = 65534;
      v29 = 65534;
    }
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v29, 0x4E46744Eu);
    if ( !PoolWithTag )
    {
      LOBYTE(a1) = v35;
      goto LABEL_65;
    }
    v31 = a2;
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v28;
    a2->Length = 0;
    v32 = v29 - 2;
    LODWORD(v38) = v29 - 2;
    if ( Source )
    {
      RtlAppendUnicodeStringToString(a2, Source);
      v31 = a2;
    }
    if ( v8 )
      RtlAppendUnicodeStringToString(v31, v8);
    if ( v48 )
    {
      NtfsFileNameViaLcb(v6, PoolWithTag, v32, v32);
      a2->Length = v32;
    }
  }
  LOBYTE(a1) = v35;
LABEL_66:
  if ( (_BYTE)a1 )
  {
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 104));
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
    NtfsReleaseFcbTable(v33, *(_QWORD *)(v5 + 104));
  }
  return v13;
}
