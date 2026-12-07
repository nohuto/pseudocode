/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memcmp_0
 *     memcpy_0
 *     memcpy_s
 *     memmove_0
 *     memset_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t Sizea,
        unsigned int a6)
{
  __int64 v6; // rax
  const void *v8; // r9
  unsigned __int16 v10; // di
  unsigned __int8 *v11; // r15
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // rdx
  unsigned __int64 v14; // r14
  unsigned __int8 *v15; // r13
  unsigned __int8 *v16; // rsi
  int v17; // eax
  int v18; // ecx
  unsigned __int16 v19; // r12
  char v20; // di
  unsigned __int64 v21; // rcx
  unsigned __int16 v22; // r10
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int16 v26; // r14
  unsigned __int16 v27; // r9
  __int64 v28; // r11
  char v29; // r8
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // r13
  unsigned __int8 *v32; // r12
  unsigned __int8 *v33; // rdi
  unsigned __int8 *v34; // rsi
  size_t v35; // r13
  unsigned int v36; // eax
  void *v37; // r14
  void *v38; // r11
  char v39; // r13
  __int64 v40; // rcx
  unsigned int v41; // edi
  char v42; // si
  __int16 v43; // r12
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rax
  size_t v49; // r8
  __int64 v50; // rcx
  unsigned __int64 v51; // r14
  size_t v52; // rdi
  unsigned __int16 v54; // ax
  unsigned __int64 v55; // rsi
  unsigned __int8 *v56; // rdi
  int v57; // r12d
  char v58; // al
  unsigned __int16 v59; // cx
  unsigned __int16 v60; // ax
  size_t v61; // r13
  unsigned int v62; // edi
  unsigned __int8 *v63; // r8
  __int64 v64; // rax
  unsigned __int8 *v65; // rcx
  size_t v66; // rdx
  void *v67; // rsi
  size_t v68; // r14
  __int16 v69; // [rsp+20h] [rbp-79h]
  char v70; // [rsp+22h] [rbp-77h]
  unsigned __int8 *v71; // [rsp+28h] [rbp-71h] BYREF
  unsigned __int16 v72; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v73; // [rsp+32h] [rbp-67h]
  unsigned int Destination; // [rsp+34h] [rbp-65h] BYREF
  unsigned __int16 v75; // [rsp+38h] [rbp-61h] BYREF
  void *v76[2]; // [rsp+40h] [rbp-59h]
  unsigned __int16 v77; // [rsp+50h] [rbp-49h]
  const void *v78; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 v79; // [rsp+60h] [rbp-39h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-31h]
  int v81; // [rsp+78h] [rbp-21h]
  __int16 v82; // [rsp+80h] [rbp-19h]
  char v83; // [rsp+82h] [rbp-17h]
  int v84; // [rsp+84h] [rbp-15h] BYREF
  unsigned __int16 v85; // [rsp+88h] [rbp-11h] BYREF
  void *Buf2[2]; // [rsp+90h] [rbp-9h]
  unsigned __int8 *v87; // [rsp+A0h] [rbp+7h]
  unsigned __int64 v88; // [rsp+A8h] [rbp+Fh]
  unsigned __int8 *Source; // [rsp+F0h] [rbp+57h] BYREF
  void *v90; // [rsp+F8h] [rbp+5Fh]
  void *Buf1a; // [rsp+108h] [rbp+6Fh]

  Buf1a = a4;
  v90 = Buf1;
  v6 = *((_QWORD *)this + 3);
  v8 = Buf1;
  if ( !v6 )
  {
    return 0;
  }
  v10 = *((_WORD *)this + 1);
  v11 = (unsigned __int8 *)(v6 + 10);
  v73 = *((_BYTE *)this + 4);
  v12 = v11;
  v71 = v11;
  v72 = v10;
  v13 = v11;
  Destination = 0;
  v75 = 0;
  *(_OWORD *)v76 = 0LL;
  while ( 1 )
  {
    v14 = *((_QWORD *)this + 4);
    Source = v13;
    if ( v73 == 1 )
    {
      v15 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v14 )
      {
        goto LABEL_114;
      }
      v76[0] = v12;
      if ( v12 )
      {
        v59 = *(_WORD *)v12;
      }
      else
      {
        *(_DWORD *)_o__errno(this, v13) = 22;
        invalid_parameter_noinfo();
        v8 = v90;
        v59 = 0;
        v13 = Source;
      }
      Destination = v59;
    }
    else if ( v73 == 2 )
    {
      v15 = v12 + 4;
      if ( (unsigned __int64)(v12 + 4) > v14 )
      {
        goto LABEL_114;
      }
      v76[0] = v12;
      memcpy_s(&Destination, 4uLL, v12, 4uLL);
      v8 = v90;
      v13 = Source;
      v10 = v72;
    }
    else
    {
      v15 = v12;
    }
    v75 = v10;
    if ( !v10 )
    {
      break;
    }
LABEL_7:
    v16 = &v15[v10];
    if ( (unsigned __int64)v16 > v14 )
    {
      goto LABEL_114;
    }
    v76[1] = v15;
    if ( Size == v10 )
    {
      v17 = memcmp_0(v8, v15, Size);
      v8 = v90;
      v18 = v17;
      v13 = Source;
    }
    else
    {
      v18 = Size - v10;
    }
    if ( v18 < 0 )
    {
      v11 = v13;
      v71 = v13;
      goto LABEL_115;
    }
    if ( !v18 )
    {
      v19 = *((_WORD *)this + 3);
      v20 = *((_BYTE *)this + 8);
      v21 = *((_QWORD *)this + 2);
      v22 = 0;
      v77 = v19;
      LOWORD(v78) = v19;
      v70 = v20;
      BYTE2(v78) = v20;
      HIDWORD(v78) = 0;
      v81 = 0;
      v79 = 0;
      *(_OWORD *)Src = 0LL;
      if ( v21 )
      {
        v23 = (*((_QWORD *)this + 4) - (_QWORD)v16) / v21;
        v24 = Destination;
        if ( Destination > v23 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v72, v23);
          v22 = v81;
        }
        v25 = Destination;
        v26 = 0;
        v27 = *((_WORD *)this + 3);
        v28 = *((_QWORD *)this + 2) * Destination;
        *(_OWORD *)Buf2 = 0LL;
        v29 = *((_BYTE *)this + 8);
        v11 = v16;
        v30 = (unsigned __int64)&v16[v28];
        v71 = (unsigned __int8 *)Destination;
        v88 = v30;
        v69 = v27;
        v82 = v27;
        LOBYTE(Source) = v29;
        v83 = v29;
        v84 = 0;
        v85 = 0;
        if ( Destination )
        {
          while ( 1 )
          {
            v31 = *((_QWORD *)this + 4);
            v32 = (unsigned __int8 *)(v25 >> 1);
            v33 = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
            if ( v29 == 1 )
            {
              v34 = v33 + 2;
              if ( (unsigned __int64)(v33 + 2) > v31 )
              {
                goto LABEL_22;
              }
              Buf2[0] = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
              if ( v33 )
              {
                v54 = *(_WORD *)v33;
              }
              else
              {
                *(_DWORD *)_o__errno(v24, v25) = 22;
                invalid_parameter_noinfo();
                v25 = (unsigned __int64)v71;
                v54 = 0;
                v29 = (char)Source;
                v27 = v69;
              }
              v84 = v54;
            }
            else if ( v29 == 2 )
            {
              v34 = v33 + 4;
              if ( (unsigned __int64)(v33 + 4) > v31 )
              {
                goto LABEL_22;
              }
              Buf2[0] = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
              memcpy_s(&v84, 4uLL, v33, 4uLL);
              v29 = v83;
              v27 = v82;
              v25 = (unsigned __int64)v71;
              LOBYTE(Source) = v83;
              v69 = v82;
            }
            else
            {
              v34 = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
            }
            v85 = v27;
            v26 = v27;
            if ( v27 )
            {
              goto LABEL_20;
            }
            v87 = v34 + 2;
            if ( (unsigned __int64)(v34 + 2) <= v31 )
            {
              memcpy_s(&v85, 2uLL, v34, 2uLL);
              v29 = v83;
              v27 = v82;
              v34 = v87;
              v26 = v85;
              v25 = (unsigned __int64)v71;
              LOBYTE(Source) = v83;
              v69 = v82;
LABEL_20:
              if ( (unsigned __int64)&v34[v26] <= v31 )
              {
                Buf2[1] = v34;
                v33 = &v34[v26];
              }
            }
LABEL_22:
            v35 = Sizea;
            if ( Sizea == v26 )
            {
              v36 = memcmp_0(Buf1a, Buf2[1], Sizea);
              v25 = (unsigned __int64)v71;
              v24 = v36;
              v29 = (char)Source;
              v27 = v69;
            }
            else
            {
              v24 = (unsigned int)Sizea - v26;
            }
            if ( (int)v24 <= 0 )
            {
              v25 = (unsigned __int64)v32;
            }
            else
            {
              v25 += -1LL - (_QWORD)v32;
            }
            v71 = (unsigned __int8 *)v25;
            if ( (int)v24 <= 0 )
            {
              v33 = v11;
            }
            v11 = v33;
            if ( !v25 )
            {
              v30 = v88;
              v22 = v81;
              v20 = v70;
              v19 = v77;
              goto LABEL_30;
            }
          }
        }
        v35 = Sizea;
LABEL_30:
        if ( (unsigned __int64)v11 >= v30 )
        {
          v37 = Buf1a;
          goto LABEL_32;
        }
        v55 = *((_QWORD *)this + 4);
        if ( v20 == 1 )
        {
          v56 = v11 + 2;
          if ( (unsigned __int64)(v11 + 2) > v55 )
          {
            goto LABEL_104;
          }
          Src[0] = v11;
          if ( v11 )
          {
            v60 = *(_WORD *)v11;
          }
          else
          {
            *(_DWORD *)_o__errno(v24, v25) = 22;
            invalid_parameter_noinfo();
            v60 = 0;
          }
          HIDWORD(v78) = v60;
LABEL_59:
          v79 = v19;
          v22 = v19;
          if ( !v19 )
          {
            if ( (unsigned __int64)(v56 + 2) > v55 )
            {
              goto LABEL_104;
            }
            memcpy_s(&v79, 2uLL, v56, 2uLL);
            v22 = v79;
            v56 += 2;
          }
          if ( (unsigned __int64)&v56[v22] > v55 )
          {
            goto LABEL_104;
          }
          Src[1] = v56;
        }
        else
        {
          if ( v20 != 2 )
          {
            v56 = v11;
            goto LABEL_59;
          }
          v56 = v11 + 4;
          if ( (unsigned __int64)(v11 + 4) <= v55 )
          {
            Src[0] = v11;
            memcpy_s((char *)&v78 + 4, 4uLL, v11, 4uLL);
            v19 = (unsigned __int16)v78;
            goto LABEL_59;
          }
LABEL_104:
          v56 = (unsigned __int8 *)Src[1];
        }
        v37 = Buf1a;
        if ( v35 == v22 )
        {
          v57 = memcmp_0(Buf1a, v56, v35);
        }
        else
        {
          v57 = v35 - v22;
        }
      }
      else
      {
        v61 = Sizea;
        v57 = -1;
        v37 = Buf1a;
        v62 = 0;
        v11 = v16;
        while ( v62 < Destination )
        {
          v63 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v11;
          if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v78, &Source, v63) )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v72, v62);
            break;
          }
          v57 = wil::details_abi::UsageIndexProperty::Compare(&v78, v37, v61);
          if ( v57 <= 0 )
          {
            break;
          }
          v11 = Source;
          ++v62;
        }
      }
      if ( !v57 )
      {
        v58 = wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v78, a6);
        if ( v58 || *((_BYTE *)this + 56) )
        {
          v58 = 1;
        }
        *((_BYTE *)this + 56) = v58;
        return 1;
      }
LABEL_32:
      v71 = v11;
      if ( v11 )
      {
        v38 = 0LL;
        v39 = 1;
        v40 = 0LL;
        goto LABEL_34;
      }
      return 1;
    }
    v12 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v72,
            &v15[v10]);
    v8 = v90;
    v11 = v12;
    v10 = v72;
    v13 = v12;
    v71 = v12;
  }
  if ( (unsigned __int64)(v15 + 2) <= v14 )
  {
    memcpy_s(&v75, 2uLL, v15, 2uLL);
    v8 = v90;
    v15 += 2;
    v10 = v75;
    v13 = Source;
    goto LABEL_7;
  }
LABEL_114:
  *((_QWORD *)this + 4) = v11;
LABEL_115:
  Destination = 1;
  v76[0] = 0LL;
  v75 = Size;
  v76[1] = (void *)v8;
  v64 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v72);
  v37 = Buf1a;
  v40 = v64;
  v39 = 0;
LABEL_34:
  v41 = *((unsigned __int16 *)this + 3);
  v42 = *((_BYTE *)this + 8);
  v43 = a6;
  LOWORD(v78) = v41;
  BYTE2(v78) = v42;
  HIDWORD(v78) = a6;
  v79 = Sizea;
  Src[0] = v38;
  Src[1] = v37;
  if ( (_WORD)v41 )
  {
    v44 = v41;
  }
  else
  {
    v44 = (unsigned __int16)Sizea + 2LL;
  }
  if ( v42 == 1 )
  {
    v44 += 2LL;
  }
  else if ( v42 == 2 )
  {
    v44 += 4LL;
  }
  v45 = *((_QWORD *)this + 5);
  v46 = v44 + v40;
  v47 = *((_QWORD *)this + 4);
  v48 = (unsigned __int64)v38;
  if ( v47 < v45 )
  {
    v48 = *((_QWORD *)this + 5) - v47;
  }
  if ( v48 >= v46 )
  {
    v49 = v47 - (_QWORD)v11;
    if ( !v49 )
    {
      goto LABEL_43;
    }
    v65 = &v11[v46];
    if ( &v11[v46] && v11 )
    {
      v66 = v45 - (_QWORD)v11 - v46;
      if ( v66 >= v49 )
      {
        memmove_0(v65, v11, v49);
        goto LABEL_43;
      }
      *(_DWORD *)_o__errno(v65, v66) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v65, v45) = 22;
    }
    invalid_parameter_noinfo();
LABEL_43:
    *((_QWORD *)this + 4) += v46;
    if ( v39 )
    {
      v50 = v73;
      if ( v73 )
      {
        v45 = Destination + 1;
        if ( Destination != (_DWORD)v45 )
        {
          ++Destination;
          if ( v73 == 1 )
          {
            if ( v76[0] )
            {
              *(_WORD *)v76[0] = v45;
            }
            else
            {
              *(_DWORD *)_o__errno(v73, v45) = 22;
              invalid_parameter_noinfo();
            }
          }
          else if ( v73 == 2 )
          {
            memcpy_s(v76[0], 4uLL, &Destination, 4uLL);
          }
        }
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v72,
        (char **)&v71,
        *((char **)this + 4));
      v11 = v71;
    }
    v51 = *((_QWORD *)this + 4);
    if ( v42 == 1 )
    {
      if ( (unsigned __int64)(v11 + 2) <= v51 )
      {
        LOWORD(Source) = v43;
        memcpy_s(v11, 2uLL, &Source, 2uLL);
        v11 += 2;
        goto LABEL_47;
      }
    }
    else
    {
      if ( v42 != 2 )
      {
        goto LABEL_47;
      }
      if ( (unsigned __int64)(v11 + 4) <= v51 )
      {
        memcpy_s(v11, 4uLL, (char *)&v78 + 4, 4uLL);
        v11 += 4;
        LOWORD(v41) = (_WORD)v78;
LABEL_47:
        if ( (_WORD)v41 )
        {
LABEL_48:
          v52 = v79;
          if ( (unsigned __int64)&v11[v79] > v51 || !v79 )
          {
            goto LABEL_50;
          }
          if ( !v11 )
          {
            goto LABEL_140;
          }
          v67 = Src[1];
          v68 = v51 - (_QWORD)v11;
          if ( Src[1] && v68 >= v79 )
          {
            memcpy_0(v11, Src[1], v79);
            goto LABEL_50;
          }
          memset_0(v11, 0, v68);
          if ( v67 )
          {
            if ( v68 >= v52 )
            {
              goto LABEL_50;
            }
            *(_DWORD *)_o__errno(v50, v45) = 34;
          }
          else
          {
LABEL_140:
            *(_DWORD *)_o__errno(v50, v45) = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_50;
        }
        if ( (unsigned __int64)(v11 + 2) <= v51 )
        {
          memcpy_s(v11, v51 - (_QWORD)v11, &v79, 2uLL);
          v11 += 2;
          goto LABEL_48;
        }
      }
    }
LABEL_50:
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
