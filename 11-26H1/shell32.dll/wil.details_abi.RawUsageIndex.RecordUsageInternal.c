/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memcmp_0
 *     memmove_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        unsigned __int64 this,
        void *a2,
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
  unsigned __int16 v14; // dx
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
  char v30; // r15
  __int64 v31; // rcx
  unsigned int v32; // r8d
  char v33; // dl
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // rbx
  unsigned __int64 v37; // r8
  size_t v38; // r8
  unsigned __int8 *v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rcx
  int v42; // r8d
  unsigned int v43; // ebx
  size_t v44; // r13
  unsigned int i; // r15d
  unsigned __int8 *v46; // r8
  unsigned __int8 *v47; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 v48; // [rsp+38h] [rbp-61h] BYREF
  char v49; // [rsp+3Ah] [rbp-5Fh]
  int v50; // [rsp+3Ch] [rbp-5Dh]
  __int16 v51; // [rsp+40h] [rbp-59h]
  __int128 v52; // [rsp+48h] [rbp-51h]
  const void *v53; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 v54; // [rsp+60h] [rbp-39h]
  void *Buf2[2]; // [rsp+68h] [rbp-31h]
  unsigned __int8 *v56; // [rsp+78h] [rbp-21h] BYREF
  void *Buf1; // [rsp+80h] [rbp-19h] BYREF
  size_t v58; // [rsp+88h] [rbp-11h]
  void *v59; // [rsp+90h] [rbp-9h]
  unsigned __int8 *v60; // [rsp+98h] [rbp-1h]
  size_t Size; // [rsp+A0h] [rbp+7h]

  v6 = *(_QWORD *)(this + 24);
  v7 = this;
  v59 = a4;
  Size = a3;
  Buf1 = a2;
  v58 = a5;
  if ( !v6 )
  {
    return 0;
  }
  v8 = *(_WORD *)(this + 2);
  v9 = *(_BYTE *)(this + 4);
  v10 = (unsigned __int8 *)(v6 + 10);
  v48 = v8;
  v11 = 0;
  v49 = v9;
  v52 = 0LL;
  v50 = 0;
  v51 = 0;
  while ( 1 )
  {
    v12 = *(unsigned __int8 **)(v7 + 32);
    v47 = v12;
    v60 = v10;
    v56 = v10;
    if ( v9 == 1 )
    {
      v13 = v10 + 2;
      if ( v10 + 2 > v12 )
      {
        break;
      }
      *(_QWORD *)&v52 = v10;
      if ( v10 )
      {
        this = *(unsigned __int16 *)v10;
      }
      else
      {
        *(_DWORD *)_o__errno(this) = 22;
        invalid_parameter_noinfo();
        v12 = v47;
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
    {
      break;
    }
    *(_QWORD *)&v52 = v10;
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
LABEL_10:
      v50 = v11;
      goto LABEL_11;
    }
    v11 = 0;
    v50 = 0;
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    v12 = v47;
LABEL_11:
    v51 = v8;
    if ( v8 )
    {
      v14 = v8;
      v15 = v8;
      goto LABEL_13;
    }
    if ( v13 + 2 > v12 )
    {
      break;
    }
    if ( v13 )
    {
      v15 = *(_WORD *)v13;
      v51 = v15;
      v14 = v15;
    }
    else
    {
      v51 = 0;
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v12 = v47;
      v15 = 0;
      v14 = 0;
    }
    v13 += 2;
LABEL_13:
    v16 = &v13[v15];
    if ( v16 > v12 )
    {
      break;
    }
    v10 = &v13[v15];
    *((_QWORD *)&v52 + 1) = v13;
    if ( Size == v15 )
    {
      v17 = memcmp_0(Buf1, v13, Size);
    }
    else
    {
      v17 = Size - v14;
    }
    if ( v17 < 0 )
    {
      v10 = v60;
      v56 = v60;
      goto LABEL_58;
    }
    v18 = *(_QWORD *)(v7 + 16);
    if ( !v17 )
    {
      LOWORD(v53) = *(_WORD *)(v7 + 6);
      BYTE2(v53) = *(_BYTE *)(v7 + 8);
      HIDWORD(v53) = 0;
      v54 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v18 )
      {
        v20 = (*(_QWORD *)(v7 + 32) - (_QWORD)v16) / v18;
        if ( v11 > v20 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v48, v20);
          v11 = v50;
          v9 = v49;
        }
        v21 = v59;
        v22 = v16;
        v23 = v58;
        v24 = &v10[*(_QWORD *)(v7 + 16) * v11];
        v25 = wil::details_abi::RawUsageIndex::LowerBound((wil::details_abi::RawUsageIndex *)v7, v22, v11, v59, v58);
        v10 = v25;
        if ( v25 < v24 )
        {
          v26 = *(unsigned __int8 **)(v7 + 32);
          Buf1 = v25;
          wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v53,
            (unsigned __int8 **)&Buf1,
            v26);
          if ( v23 == v54 )
          {
            v27 = memcmp_0(v21, Buf2[1], v23);
          }
          else
          {
            v27 = v23 - v54;
          }
          goto LABEL_28;
        }
        goto LABEL_39;
      }
      v44 = v58;
      v27 = -1;
      for ( i = 0; i < v11; ++i )
      {
        v46 = *(unsigned __int8 **)(v7 + 32);
        v47 = v10;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v53, &v47, v46) )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v48, i);
          v11 = v50;
          v9 = v49;
          break;
        }
        v27 = wil::details_abi::UsageIndexProperty::Compare(&v53, v59, v44);
        if ( v27 <= 0 )
        {
          break;
        }
        v10 = v47;
      }
LABEL_28:
      if ( !v27 )
      {
        if ( BYTE2(v53) )
        {
          v42 = HIDWORD(v53) + a6;
          if ( HIDWORD(v53) != HIDWORD(v53) + a6 )
          {
            if ( BYTE2(v53) == 1 )
            {
              if ( Buf2[0] )
              {
                *(_WORD *)Buf2[0] = v42;
                goto LABEL_69;
              }
            }
            else
            {
              if ( BYTE2(v53) != 2 )
              {
                goto LABEL_69;
              }
              if ( Buf2[0] )
              {
                *(_DWORD *)Buf2[0] = v42;
                goto LABEL_69;
              }
            }
            *(_DWORD *)_o__errno(HIDWORD(v53)) = 22;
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
      v56 = v10;
      if ( v10 )
      {
        v30 = 1;
        v31 = 0LL;
        goto LABEL_41;
      }
      return 1;
    }
    v47 = v16;
    if ( v18 )
    {
      v19 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) / v18;
      this = v11;
      if ( v11 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v48, v19);
        v11 = v50;
        v9 = v49;
        v8 = v48;
      }
      v10 = &v16[*(_QWORD *)(v7 + 16) * v11];
    }
    else
    {
      LOWORD(v53) = *(_WORD *)(v7 + 6);
      v43 = 0;
      BYTE2(v53) = *(_BYTE *)(v7 + 8);
      HIDWORD(v53) = 0;
      v54 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v53,
                  &v47,
                  *(unsigned __int8 **)(v7 + 32)) )
          {
            break;
          }
          ++v43;
        }
        while ( v43 < v11 );
        v10 = v47;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v48, v43);
      v11 = v50;
      v9 = v49;
      v8 = v48;
    }
  }
  *(_QWORD *)(v7 + 32) = v10;
LABEL_58:
  v11 = 1;
  v30 = 0;
  v50 = 1;
  v51 = Size;
  *((_QWORD *)&v52 + 1) = Buf1;
  *(_QWORD *)&v52 = 0LL;
  if ( v8 )
  {
    v31 = v8;
  }
  else
  {
    v31 = (unsigned __int16)Size + 2LL;
  }
  if ( v9 == 1 )
  {
    v31 += 2LL;
  }
  else if ( v9 == 2 )
  {
    v31 += 4LL;
  }
LABEL_41:
  v32 = *(unsigned __int16 *)(v7 + 6);
  v33 = *(_BYTE *)(v7 + 8);
  HIDWORD(v53) = a6;
  v54 = v58;
  LOWORD(v53) = v32;
  BYTE2(v53) = v33;
  Buf2[0] = 0LL;
  Buf2[1] = v59;
  if ( (_WORD)v32 )
  {
    v34 = v32;
  }
  else
  {
    v34 = (unsigned __int16)v58 + 2LL;
  }
  if ( v33 == 1 )
  {
    v34 += 2LL;
  }
  else if ( v33 == 2 )
  {
    v34 += 4LL;
  }
  v35 = *(_QWORD *)(v7 + 40);
  v36 = v34 + v31;
  v37 = *(_QWORD *)(v7 + 32);
  if ( ((v35 - v37) & -(__int64)(v37 < v35)) >= v34 + v31 )
  {
    v38 = v37 - (_QWORD)v10;
    if ( !v38 )
    {
      goto LABEL_35;
    }
    v39 = &v10[v36];
    if ( &v10[v36] && v10 )
    {
      if ( v35 - (unsigned __int64)v10 - v36 >= v38 )
      {
        memmove_0(v39, v10, v38);
LABEL_35:
        *(_QWORD *)(v7 + 32) += v36;
        if ( v30 )
        {
          if ( v9 )
          {
            v40 = v11 + 1;
            if ( v9 == 1 )
            {
              v41 = v52;
              if ( (_QWORD)v52 )
              {
                *(_WORD *)v52 = v40;
                goto LABEL_37;
              }
            }
            else
            {
              if ( v9 != 2 )
              {
                goto LABEL_37;
              }
              v41 = v52;
              if ( (_QWORD)v52 )
              {
                *(_DWORD *)v52 = v40;
                goto LABEL_37;
              }
            }
            *(_DWORD *)_o__errno(v41) = 22;
            invalid_parameter_noinfo();
          }
        }
        else
        {
          wil::details_abi::UsageIndexProperty::Write(
            (wil::details_abi::UsageIndexProperty *)&v48,
            &v56,
            *(unsigned __int8 **)(v7 + 32));
        }
LABEL_37:
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v53,
          &v56,
          *(unsigned __int8 **)(v7 + 32));
        *(_BYTE *)(v7 + 56) = 1;
        return 1;
      }
      *(_DWORD *)_o__errno(v39) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v39) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_35;
  }
  return 0;
}
