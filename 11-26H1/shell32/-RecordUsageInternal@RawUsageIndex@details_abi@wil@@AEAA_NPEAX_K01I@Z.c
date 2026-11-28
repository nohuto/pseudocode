/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180101004
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180100E04 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180100EFC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180101698 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180101818 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180101B30 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180159718 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180191964 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        unsigned __int64 this,
        unsigned __int64 a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int16 v8; // r13
  char v9; // r12
  unsigned __int8 *v10; // rdi
  unsigned int v11; // r14d
  unsigned __int8 *v12; // r8
  unsigned __int8 *v13; // rbx
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  unsigned __int8 *v16; // r15
  int v17; // ecx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  void *v21; // r13
  unsigned __int8 *v22; // rdx
  size_t v23; // r15
  unsigned __int8 *v24; // rbx
  unsigned __int8 *v25; // rax
  unsigned __int8 *v26; // r8
  int v27; // ebx
  char v28; // al
  unsigned __int64 v30; // rdx
  size_t v31; // r8
  char v32; // r15
  __int64 v33; // rcx
  unsigned int v34; // r8d
  char v35; // dl
  __int64 v36; // rax
  __int64 v37; // rbx
  unsigned __int64 v38; // r8
  unsigned __int8 *v39; // rcx
  size_t v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // ebx
  size_t v45; // r13
  unsigned int i; // r15d
  unsigned __int8 *v47; // r8
  unsigned __int8 *v48; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 v49; // [rsp+38h] [rbp-61h] BYREF
  char v50; // [rsp+3Ah] [rbp-5Fh]
  int v51; // [rsp+3Ch] [rbp-5Dh]
  __int16 v52; // [rsp+40h] [rbp-59h]
  __int128 v53; // [rsp+48h] [rbp-51h]
  __int16 v54; // [rsp+58h] [rbp-41h] BYREF
  char v55; // [rsp+5Ah] [rbp-3Fh]
  unsigned int v56; // [rsp+5Ch] [rbp-3Dh]
  unsigned __int16 v57; // [rsp+60h] [rbp-39h]
  void *Buf2[2]; // [rsp+68h] [rbp-31h]
  unsigned __int8 *v59; // [rsp+78h] [rbp-21h] BYREF
  void *Buf1; // [rsp+80h] [rbp-19h] BYREF
  size_t v61; // [rsp+88h] [rbp-11h]
  void *v62; // [rsp+90h] [rbp-9h]
  unsigned __int8 *v63; // [rsp+98h] [rbp-1h]
  size_t Size; // [rsp+A0h] [rbp+7h]

  v6 = *(_QWORD *)(this + 24);
  v7 = this;
  v62 = a4;
  Size = a3;
  Buf1 = (void *)a2;
  v61 = a5;
  if ( !v6 )
    return 0;
  v8 = *(_WORD *)(this + 2);
  v9 = *(_BYTE *)(this + 4);
  v10 = (unsigned __int8 *)(v6 + 10);
  v49 = v8;
  v11 = 0;
  v50 = v9;
  v53 = 0LL;
  v51 = 0;
  v52 = 0;
  while ( 1 )
  {
    v12 = *(unsigned __int8 **)(v7 + 32);
    v48 = v12;
    v63 = v10;
    v59 = v10;
    if ( v9 == 1 )
    {
      v13 = v10 + 2;
      if ( v10 + 2 > v12 )
        break;
      *(_QWORD *)&v53 = v10;
      if ( v10 )
      {
        this = *(unsigned __int16 *)v10;
      }
      else
      {
        *(_DWORD *)_o__errno(this, a2, v12) = 22;
        invalid_parameter_noinfo();
        v12 = v48;
        this = 0LL;
      }
      v11 = (unsigned __int16)this;
      goto LABEL_10;
    }
    if ( v9 != 2 )
    {
      v13 = v10;
      goto LABEL_11;
    }
    v13 = v10 + 4;
    if ( v10 + 4 > v12 )
      break;
    *(_QWORD *)&v53 = v10;
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
LABEL_10:
      v51 = v11;
      goto LABEL_11;
    }
    v11 = 0;
    v51 = 0;
    *(_DWORD *)_o__errno(this, a2, v12) = 22;
    invalid_parameter_noinfo();
    v12 = v48;
LABEL_11:
    v52 = v8;
    if ( v8 )
    {
      v14 = v8;
      v15 = v8;
      goto LABEL_13;
    }
    if ( v13 + 2 > v12 )
      break;
    if ( v13 )
    {
      v15 = *(_WORD *)v13;
      v52 = v15;
      v14 = v15;
    }
    else
    {
      v52 = 0;
      *(_DWORD *)_o__errno(this, a2, v12) = 22;
      invalid_parameter_noinfo();
      v12 = v48;
      v15 = 0;
      v14 = 0LL;
    }
    v13 += 2;
LABEL_13:
    v16 = &v13[v15];
    if ( v16 > v12 )
      break;
    v10 = &v13[v15];
    *((_QWORD *)&v53 + 1) = v13;
    if ( Size == v15 )
      v17 = memcmp_0(Buf1, v13, Size);
    else
      v17 = Size - (unsigned __int16)v14;
    if ( v17 < 0 )
    {
      v10 = v63;
      v59 = v63;
      goto LABEL_58;
    }
    v18 = *(_QWORD *)(v7 + 16);
    if ( !v17 )
    {
      v54 = *(_WORD *)(v7 + 6);
      v55 = *(_BYTE *)(v7 + 8);
      v56 = 0;
      v57 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v18 )
      {
        v20 = (*(_QWORD *)(v7 + 32) - (_QWORD)v16) / v18;
        if ( v11 > v20 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v49, v20);
          v11 = v51;
          v9 = v50;
        }
        v21 = v62;
        v22 = v16;
        v23 = v61;
        v24 = &v10[*(_QWORD *)(v7 + 16) * v11];
        v25 = wil::details_abi::RawUsageIndex::LowerBound((wil::details_abi::RawUsageIndex *)v7, v22, v11, v62, v61);
        v10 = v25;
        if ( v25 < v24 )
        {
          v26 = *(unsigned __int8 **)(v7 + 32);
          Buf1 = v25;
          wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v54,
            (unsigned __int8 **)&Buf1,
            v26);
          if ( v23 == v57 )
            v27 = memcmp_0(v21, Buf2[1], v23);
          else
            v27 = v23 - v57;
          goto LABEL_28;
        }
        goto LABEL_39;
      }
      v45 = v61;
      v27 = -1;
      for ( i = 0; i < v11; ++i )
      {
        v47 = *(unsigned __int8 **)(v7 + 32);
        v48 = v10;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v54, &v48, v47) )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v49, i);
          v11 = v51;
          v9 = v50;
          break;
        }
        v27 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v54, v62, v45);
        if ( v27 <= 0 )
          break;
        v10 = v48;
      }
LABEL_28:
      if ( !v27 )
      {
        LOBYTE(v14) = v55;
        if ( v55 )
        {
          v43 = v56 + a6;
          if ( v56 != (_DWORD)v43 )
          {
            if ( v55 == 1 )
            {
              if ( Buf2[0] )
              {
                *(_WORD *)Buf2[0] = v56 + a6;
                goto LABEL_69;
              }
            }
            else
            {
              if ( v55 != 2 )
                goto LABEL_69;
              if ( Buf2[0] )
              {
                *(_DWORD *)Buf2[0] = v43;
                goto LABEL_69;
              }
            }
            *(_DWORD *)_o__errno(v56, v14, v43) = 22;
            invalid_parameter_noinfo();
          }
        }
        else
        {
          v28 = 0;
          if ( !*(_BYTE *)(v7 + 56) )
          {
LABEL_70:
            *(_BYTE *)(v7 + 56) = v28;
            return 1;
          }
        }
LABEL_69:
        v28 = 1;
        goto LABEL_70;
      }
LABEL_39:
      v59 = v10;
      if ( v10 )
      {
        v32 = 1;
        v33 = 0LL;
        goto LABEL_41;
      }
      return 1;
    }
    v48 = v16;
    if ( v18 )
    {
      v19 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) / v18;
      a2 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) % v18;
      this = v11;
      if ( v11 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v49, v19);
        v11 = v51;
        v9 = v50;
        v8 = v49;
      }
      v10 = &v16[*(_QWORD *)(v7 + 16) * v11];
    }
    else
    {
      v54 = *(_WORD *)(v7 + 6);
      v44 = 0;
      v55 = *(_BYTE *)(v7 + 8);
      v56 = 0;
      v57 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v54,
                  &v48,
                  *(unsigned __int8 **)(v7 + 32)) )
            break;
          ++v44;
        }
        while ( v44 < v11 );
        v10 = v48;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v49, v44);
      v11 = v51;
      v9 = v50;
      v8 = v49;
    }
  }
  *(_QWORD *)(v7 + 32) = v10;
LABEL_58:
  v11 = 1;
  v32 = 0;
  v51 = 1;
  v52 = Size;
  *((_QWORD *)&v53 + 1) = Buf1;
  *(_QWORD *)&v53 = 0LL;
  if ( v8 )
    v33 = v8;
  else
    v33 = (unsigned __int16)Size + 2LL;
  if ( v9 == 1 )
  {
    v33 += 2LL;
  }
  else if ( v9 == 2 )
  {
    v33 += 4LL;
  }
LABEL_41:
  v34 = *(unsigned __int16 *)(v7 + 6);
  v35 = *(_BYTE *)(v7 + 8);
  v56 = a6;
  v57 = v61;
  v54 = v34;
  v55 = v35;
  Buf2[0] = 0LL;
  Buf2[1] = v62;
  if ( (_WORD)v34 )
    v36 = v34;
  else
    v36 = (unsigned __int16)v61 + 2LL;
  if ( v35 == 1 )
  {
    v36 += 2LL;
  }
  else if ( v35 == 2 )
  {
    v36 += 4LL;
  }
  v30 = *(_QWORD *)(v7 + 40);
  v37 = v36 + v33;
  v38 = *(_QWORD *)(v7 + 32);
  if ( ((v30 - v38) & -(__int64)(v38 < v30)) >= v36 + v33 )
  {
    v31 = v38 - (_QWORD)v10;
    if ( !v31 )
      goto LABEL_35;
    v39 = &v10[v37];
    if ( &v10[v37] && v10 )
    {
      v40 = v30 - (_QWORD)v10 - v37;
      if ( v40 >= v31 )
      {
        memmove_0(v39, v10, v31);
LABEL_35:
        *(_QWORD *)(v7 + 32) += v37;
        if ( v32 )
        {
          if ( v9 )
          {
            v41 = v11 + 1;
            if ( v9 == 1 )
            {
              v42 = v53;
              if ( (_QWORD)v53 )
              {
                *(_WORD *)v53 = v41;
                goto LABEL_37;
              }
            }
            else
            {
              if ( v9 != 2 )
                goto LABEL_37;
              v42 = v53;
              if ( (_QWORD)v53 )
              {
                *(_DWORD *)v53 = v41;
                goto LABEL_37;
              }
            }
            *(_DWORD *)_o__errno(v42, v30, v31) = 22;
            invalid_parameter_noinfo();
          }
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write(
            (wil::details_abi::UsageIndexProperty *)&v49,
            &v59,
            *(unsigned __int8 **)(v7 + 32));
        }
LABEL_37:
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v54,
          &v59,
          *(unsigned __int8 **)(v7 + 32));
        *(_BYTE *)(v7 + 56) = 1;
        return 1;
      }
      *(_DWORD *)_o__errno(v39, v40, v31) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v39, v30, v31) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_35;
  }
  return 0;
}
