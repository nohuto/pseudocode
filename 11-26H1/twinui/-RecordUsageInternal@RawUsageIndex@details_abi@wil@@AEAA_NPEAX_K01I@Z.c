/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180061400
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800610C4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180061268 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 * Callees:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180061870 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180061E8C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x1800624B0 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     memcpy_s_0 @ 0x1801140E8 (memcpy_s_0.c)
 *     memmove_s_0 @ 0x180114184 (memmove_s_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int16 v9; // r15
  unsigned __int8 *v10; // rbx
  char v11; // di
  unsigned __int8 *v12; // r8
  unsigned __int64 v13; // r12
  unsigned __int8 *v14; // r14
  unsigned __int16 v15; // ax
  unsigned __int8 *v16; // rdx
  int v17; // eax
  int v18; // ecx
  void *v19; // r12
  __int64 v20; // rax
  int v21; // r13d
  unsigned int v22; // r15d
  char v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int8 *v27; // r8
  unsigned __int64 v28; // rdi
  unsigned __int8 *v30; // r14
  unsigned __int8 *v31; // rax
  int *v32; // r8
  rsize_t v33; // r9
  unsigned __int16 Destination; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int8 *v36; // [rsp+48h] [rbp-49h]
  unsigned __int8 *v37; // [rsp+50h] [rbp-41h]
  unsigned __int16 v38; // [rsp+58h] [rbp-39h] BYREF
  char v39; // [rsp+5Ah] [rbp-37h]
  int v40; // [rsp+5Ch] [rbp-35h] BYREF
  unsigned __int16 v41; // [rsp+60h] [rbp-31h] BYREF
  void *v42[2]; // [rsp+68h] [rbp-29h]
  __int16 v43; // [rsp+78h] [rbp-19h]
  char v44; // [rsp+7Ah] [rbp-17h]
  unsigned int v45; // [rsp+7Ch] [rbp-15h] BYREF
  unsigned __int16 v46; // [rsp+80h] [rbp-11h] BYREF
  __int64 v47; // [rsp+88h] [rbp-9h]
  void *Source; // [rsp+90h] [rbp-1h]
  __int16 v49; // [rsp+E8h] [rbp+57h] BYREF
  void *Buf1; // [rsp+F0h] [rbp+5Fh]
  size_t v51; // [rsp+F8h] [rbp+67h]
  void *v52; // [rsp+100h] [rbp+6Fh]

  v52 = a4;
  v51 = a3;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v9 = *((_WORD *)this + 1);
  v10 = (unsigned __int8 *)(v6 + 10);
  v11 = *((_BYTE *)this + 4);
  v38 = v9;
  v12 = v10;
  v39 = v11;
  *(_OWORD *)v42 = 0LL;
  v40 = 0;
  v41 = 0;
  LOBYTE(v49) = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 4);
    v36 = v10;
    InsertionPointOrIncrement = v10;
    if ( v11 == 1 )
    {
      v14 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v13 )
        goto LABEL_40;
      Destination = 0;
      v42[0] = v12;
      memcpy_s_0(&Destination, 2uLL, v12, 2uLL);
      v40 = Destination;
    }
    else
    {
      v14 = v12;
      if ( v11 == 2 )
      {
        v14 = v12 + 4;
        if ( (unsigned __int64)(v12 + 4) > v13 )
          goto LABEL_40;
        v42[0] = v12;
        memcpy_s_0(&v40, 4uLL, v12, 4uLL);
        v11 = v39;
        v9 = v38;
      }
    }
    v15 = v9;
    v41 = v9;
    if ( !v9 )
      break;
LABEL_6:
    v16 = &v14[v15];
    v37 = v16;
    if ( (unsigned __int64)v16 > v13 )
      goto LABEL_40;
    v42[1] = v14;
    if ( a3 == v15 )
    {
      v17 = memcmp_0(Buf1, v14, a3);
      v16 = v37;
      v18 = v17;
    }
    else
    {
      v18 = a3 - v15;
    }
    if ( v18 < 0 )
    {
      v10 = v36;
      InsertionPointOrIncrement = v36;
      goto LABEL_41;
    }
    if ( !v18 )
    {
      InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                    this,
                                    (struct wil::details_abi::UsageIndexProperty *)&v38,
                                    v16,
                                    v52,
                                    a5,
                                    a6);
      v10 = InsertionPointOrIncrement;
      if ( InsertionPointOrIncrement )
      {
        v19 = v42[0];
        v20 = 0LL;
        v21 = v40;
        v11 = v39;
        LOBYTE(v49) = 1;
        goto LABEL_13;
      }
      return 1;
    }
    v31 = wil::details_abi::RawUsageIndex::SkipValues(this, (struct wil::details_abi::UsageIndexProperty *)&v38, v16);
    v11 = v39;
    v10 = v31;
    v9 = v38;
    v12 = v31;
  }
  v37 = v14 + 2;
  if ( (unsigned __int64)(v14 + 2) <= v13 )
  {
    memcpy_s_0(&v41, 2uLL, v14, 2uLL);
    v15 = v41;
    v14 = v37;
    v11 = v39;
    v9 = v38;
    goto LABEL_6;
  }
LABEL_40:
  *((_QWORD *)this + 4) = v10;
LABEL_41:
  v21 = 1;
  v19 = 0LL;
  v40 = 1;
  v41 = v51;
  v42[1] = Buf1;
  v42[0] = 0LL;
  if ( v9 )
    v20 = v9;
  else
    v20 = (unsigned __int16)v51 + 2LL;
  if ( v11 == 1 )
  {
    v20 += 2LL;
  }
  else if ( v11 == 2 )
  {
    v20 += 4LL;
  }
LABEL_13:
  v22 = *((unsigned __int16 *)this + 3);
  v23 = *((_BYTE *)this + 8);
  v45 = a6;
  v46 = a5;
  v43 = v22;
  v44 = v23;
  v47 = 0LL;
  Source = v52;
  if ( (_WORD)v22 )
    v24 = v22;
  else
    v24 = (unsigned __int16)a5 + 2LL;
  if ( v23 == 1 )
  {
    v24 += 2LL;
  }
  else if ( v23 == 2 )
  {
    v24 += 4LL;
  }
  v25 = *((_QWORD *)this + 5);
  v26 = *((_QWORD *)this + 4);
  v37 = (unsigned __int8 *)(v24 + v20);
  if ( ((v25 - v26) & -(__int64)(v26 < v25)) >= v24 + v20 )
  {
    memmove_s_0(&v10[v24 + v20], v25 - (v24 + v20) - (_QWORD)v10, v10, v26 - (_QWORD)v10);
    v27 = &v37[*((_QWORD *)this + 4)];
    *((_QWORD *)this + 4) = v27;
    if ( (_BYTE)v49 )
    {
      if ( !v11 )
        goto LABEL_21;
      v40 = v21 + 1;
      if ( v11 == 1 )
      {
        v49 = v21 + 1;
        v32 = (int *)&v49;
        v33 = 2LL;
        goto LABEL_56;
      }
      if ( v11 == 2 )
      {
        v33 = 4LL;
        v32 = &v40;
LABEL_56:
        memcpy_s_0(v19, v33, v32, v33);
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v38,
        &InsertionPointOrIncrement,
        v27);
      v10 = InsertionPointOrIncrement;
    }
LABEL_21:
    v28 = *((_QWORD *)this + 4);
    if ( v23 == 1 )
    {
      v30 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) <= v28 )
      {
        v49 = a6;
        memcpy_s_0(v10, 2uLL, &v49, 2uLL);
LABEL_34:
        v10 = v30;
LABEL_23:
        if ( !(_WORD)v22 )
        {
          if ( (unsigned __int64)(v10 + 2) > v28 )
            goto LABEL_26;
          memcpy_s_0(v10, v28 - (_QWORD)v10, &v46, 2uLL);
          v10 += 2;
        }
        if ( (unsigned __int64)&v10[v46] <= v28 )
          memcpy_s_0(v10, v28 - (_QWORD)v10, Source, v46);
      }
    }
    else
    {
      if ( v23 != 2 )
        goto LABEL_23;
      v30 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) <= v28 )
      {
        memcpy_s_0(v10, 4uLL, &v45, 4uLL);
        LOWORD(v22) = v43;
        goto LABEL_34;
      }
    }
LABEL_26:
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
