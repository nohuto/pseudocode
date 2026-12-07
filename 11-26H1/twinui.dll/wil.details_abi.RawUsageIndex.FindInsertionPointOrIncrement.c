/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     memcmp_0
 *     memcpy_s_0
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  char v6; // bl
  unsigned __int8 *v7; // r12
  unsigned __int16 v8; // cx
  __int64 v9; // rax
  unsigned __int8 *v10; // rdi
  unsigned __int8 v12; // r14
  unsigned __int16 v13; // r13
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int16 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int8 v18; // r9
  size_t v19; // r12
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // r13
  unsigned __int16 v22; // r14
  unsigned __int8 *v23; // r15
  unsigned __int64 v24; // rax
  char *v25; // rsi
  int v26; // ecx
  unsigned __int8 *v27; // rsi
  unsigned __int64 v28; // r15
  unsigned __int16 v29; // ax
  unsigned __int8 *v30; // rcx
  int v31; // r12d
  __int16 v33; // r8
  rsize_t v34; // rax
  unsigned __int8 **v35; // r8
  unsigned int i; // esi
  unsigned __int8 *v37; // r8
  unsigned __int8 v38; // [rsp+28h] [rbp-69h]
  _WORD Destination[2]; // [rsp+2Ch] [rbp-65h] BYREF
  __int16 v40; // [rsp+30h] [rbp-61h]
  unsigned __int8 v41; // [rsp+32h] [rbp-5Fh]
  unsigned __int16 v42; // [rsp+34h] [rbp-5Dh]
  const void *v43; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 v44; // [rsp+40h] [rbp-51h] BYREF
  void *v45[2]; // [rsp+48h] [rbp-49h]
  __int64 v46; // [rsp+58h] [rbp-39h]
  __int16 v47; // [rsp+60h] [rbp-31h]
  unsigned __int8 v48; // [rsp+62h] [rbp-2Fh]
  int v49; // [rsp+64h] [rbp-2Dh] BYREF
  unsigned __int16 v50; // [rsp+68h] [rbp-29h] BYREF
  void *Buf2[2]; // [rsp+70h] [rbp-21h]
  unsigned __int64 v52; // [rsp+80h] [rbp-11h]
  unsigned __int64 v53; // [rsp+88h] [rbp-9h]
  char *v54; // [rsp+90h] [rbp-1h]
  unsigned __int8 *v55; // [rsp+98h] [rbp+7h]
  unsigned __int8 *v56; // [rsp+E8h] [rbp+57h] BYREF
  void *Buf1; // [rsp+100h] [rbp+6Fh]

  Buf1 = a4;
  v56 = (unsigned __int8 *)this;
  v6 = 0;
  v7 = (unsigned __int8 *)this;
  v8 = *((_WORD *)this + 3);
  LODWORD(v9) = -1;
  v46 = -1LL;
  v10 = a3;
  v42 = v8;
  v12 = v7[8];
  v13 = 0;
  v41 = v12;
  BYTE2(v43) = v12;
  LOWORD(v43) = v8;
  HIDWORD(v43) = 0;
  v44 = 0;
  *(_OWORD *)v45 = 0LL;
  if ( *((_QWORD *)v7 + 2) )
  {
    v14 = (*((_QWORD *)v7 + 4) - (_QWORD)a3) / *((_QWORD *)v7 + 2);
    if ( *((unsigned int *)a2 + 1) > v14 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v14);
    }
    v15 = *((unsigned int *)a2 + 1);
    v16 = *((_WORD *)v7 + 3);
    v17 = *((_QWORD *)v7 + 2) * v15;
    *(_OWORD *)Buf2 = 0LL;
    v18 = v7[8];
    v19 = Size;
    v20 = &v10[v17];
    v53 = v15;
    v55 = v20;
    v40 = v16;
    v47 = v16;
    v38 = v18;
    v48 = v18;
    v49 = 0;
    v50 = 0;
    if ( v15 )
    {
      v21 = v56;
      v22 = 0;
      while ( 1 )
      {
        v46 = v15 >> 1;
        v23 = &v10[*((_QWORD *)v21 + 2) * (v15 >> 1)];
        v24 = *((_QWORD *)v21 + 4);
        v52 = v24;
        v25 = (char *)v23;
        if ( v18 == 1 )
        {
          v25 = (char *)(v23 + 2);
          if ( (unsigned __int64)(v23 + 2) > v24 )
          {
            goto LABEL_11;
          }
          Buf2[0] = v23;
          Destination[0] = 0;
          memcpy_s_0(Destination, 2uLL, v23, 2uLL);
          v16 = v40;
          v49 = Destination[0];
        }
        else
        {
          if ( v18 != 2 )
          {
            goto LABEL_8;
          }
          v25 = (char *)(v23 + 4);
          if ( (unsigned __int64)(v23 + 4) > v24 )
          {
            goto LABEL_11;
          }
          Buf2[0] = v23;
          memcpy_s_0(&v49, 4uLL, v23, 4uLL);
          v16 = v47;
          v38 = v48;
          v40 = v47;
        }
        v24 = v52;
LABEL_8:
        v50 = v16;
        v22 = v16;
        if ( v16 )
        {
          goto LABEL_9;
        }
        v54 = v25 + 2;
        if ( (unsigned __int64)(v25 + 2) <= v24 )
        {
          memcpy_s_0(&v50, 2uLL, v25, 2uLL);
          v25 = v54;
          v22 = v50;
          v38 = v48;
          v40 = v47;
LABEL_9:
          if ( (unsigned __int64)&v25[v22] <= v52 )
          {
            Buf2[1] = v25;
            v23 = (unsigned __int8 *)&v25[v22];
          }
        }
LABEL_11:
        if ( v19 == v22 )
        {
          v26 = memcmp_0(Buf1, Buf2[1], v19);
        }
        else
        {
          v26 = v19 - v22;
        }
        if ( v26 > 0 )
        {
          v15 = -1 - v46 + v53;
        }
        else
        {
          v15 = v46;
        }
        v16 = v40;
        v18 = v38;
        if ( v26 <= 0 )
        {
          v23 = v10;
        }
        v53 = v15;
        v10 = v23;
        if ( !v15 )
        {
          v12 = v41;
          v13 = v44;
          v20 = v55;
          break;
        }
      }
    }
    if ( v10 >= v20 )
    {
      return v10;
    }
    v27 = v10;
    v28 = *((_QWORD *)v56 + 4);
    if ( v12 == 1 )
    {
      v27 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v28 )
      {
        goto LABEL_27;
      }
      v45[0] = v10;
      Destination[0] = 0;
      memcpy_s_0(Destination, 2uLL, v10, 2uLL);
      HIDWORD(v43) = Destination[0];
    }
    else if ( v12 == 2 )
    {
      v27 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v28 )
      {
        goto LABEL_27;
      }
      v45[0] = v10;
      memcpy_s_0((char *)&v43 + 4, 4uLL, v10, 4uLL);
      v29 = (unsigned __int16)v43;
      v12 = BYTE2(v43);
      goto LABEL_23;
    }
    v29 = v42;
LABEL_23:
    v44 = v29;
    v13 = v29;
    if ( v29 )
    {
LABEL_24:
      v30 = (unsigned __int8 *)v45[1];
      if ( (unsigned __int64)&v27[v13] <= v28 )
      {
        v30 = v27;
      }
      v45[1] = v30;
      goto LABEL_27;
    }
    if ( (unsigned __int64)(v27 + 2) <= v28 )
    {
      memcpy_s_0(&v44, 2uLL, v27, 2uLL);
      v12 = BYTE2(v43);
      v27 += 2;
      v13 = v44;
      goto LABEL_24;
    }
    v13 = v44;
LABEL_27:
    if ( v19 == v13 )
    {
      v31 = memcmp_0(Buf1, v45[1], v19);
    }
    else
    {
      v31 = v19 - v13;
    }
    LODWORD(v9) = v31;
    v7 = v56;
    goto LABEL_30;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
  {
    v37 = (unsigned __int8 *)*((_QWORD *)v7 + 4);
    v56 = v10;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v43, &v56, v37) )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
      LODWORD(v9) = v46;
      break;
    }
    v9 = wil::details_abi::UsageIndexProperty::Compare(&v43, Buf1, Size);
    v46 = v9;
    if ( (int)v9 <= 0 )
    {
      break;
    }
    v10 = v56;
  }
  v12 = BYTE2(v43);
LABEL_30:
  if ( (_DWORD)v9 )
  {
    return v10;
  }
  if ( v12 )
  {
    v33 = WORD2(v43) + a6;
    if ( HIDWORD(v43) != HIDWORD(v43) + a6 )
    {
      HIDWORD(v43) += a6;
      v34 = 2LL;
      if ( v12 == 1 )
      {
        LOWORD(v56) = v33;
        v35 = &v56;
      }
      else
      {
        if ( v12 != 2 )
        {
          goto LABEL_43;
        }
        v34 = 4LL;
        v35 = (unsigned __int8 **)((char *)&v43 + 4);
      }
      memcpy_s_0(v45[0], v34, v35, v34);
    }
LABEL_43:
    v6 = 1;
    goto LABEL_44;
  }
  if ( v7[56] )
  {
    goto LABEL_43;
  }
LABEL_44:
  v7[56] = v6;
  return 0LL;
}
