/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140026618 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140026710 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140031C00 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x140035800 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x140039344 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x140039C40 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14003B2C0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14003B854 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140044F7C (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcmp_0 @ 0x1400AA368 (memcmp_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 *     memmove_0 @ 0x1400AA380 (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int64 Buf1,
        size_t Size,
        void *a4,
        size_t Sizea,
        unsigned int a6)
{
  __int64 v6; // rax
  unsigned __int64 v8; // r9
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
  __int64 v27; // r11
  __int64 v28; // r8
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // r13
  unsigned __int8 *v31; // r12
  unsigned __int8 *v32; // rdi
  unsigned __int8 *v33; // rsi
  size_t v34; // r13
  unsigned int v35; // eax
  void *v36; // r14
  void *v37; // r11
  char v38; // r13
  unsigned __int64 v39; // rcx
  unsigned int v40; // edi
  char v41; // si
  __int16 v42; // r12
  __int64 v43; // rax
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // r14
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rax
  size_t v48; // r8
  __int64 v49; // rcx
  unsigned __int64 v50; // r14
  size_t v51; // rdi
  unsigned __int16 v53; // ax
  unsigned __int64 v54; // rsi
  unsigned __int8 *v55; // rdi
  int v56; // r12d
  bool v57; // al
  unsigned __int16 v58; // cx
  unsigned __int16 v59; // ax
  unsigned __int64 v60; // r13
  unsigned int v61; // edi
  unsigned __int8 *v62; // r8
  unsigned __int64 v63; // rax
  unsigned __int8 *v64; // rcx
  size_t v65; // rdx
  void *v66; // rsi
  size_t v67; // r14
  unsigned __int16 v68; // [rsp+20h] [rbp-79h]
  char v69; // [rsp+22h] [rbp-77h]
  unsigned __int8 *v70; // [rsp+28h] [rbp-71h] BYREF
  unsigned __int16 v71; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v72; // [rsp+32h] [rbp-67h]
  unsigned int Destination; // [rsp+34h] [rbp-65h] BYREF
  unsigned __int16 v74; // [rsp+38h] [rbp-61h] BYREF
  void *v75[2]; // [rsp+40h] [rbp-59h]
  unsigned __int16 v76; // [rsp+50h] [rbp-49h]
  unsigned __int16 v77; // [rsp+58h] [rbp-41h] BYREF
  char v78; // [rsp+5Ah] [rbp-3Fh]
  unsigned int v79; // [rsp+5Ch] [rbp-3Dh] BYREF
  unsigned __int16 v80; // [rsp+60h] [rbp-39h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-31h]
  int v82; // [rsp+78h] [rbp-21h]
  unsigned __int16 v83; // [rsp+80h] [rbp-19h]
  unsigned __int8 v84; // [rsp+82h] [rbp-17h]
  int v85; // [rsp+84h] [rbp-15h] BYREF
  unsigned __int16 v86; // [rsp+88h] [rbp-11h] BYREF
  void *Buf2[2]; // [rsp+90h] [rbp-9h]
  unsigned __int8 *v88; // [rsp+A0h] [rbp+7h]
  unsigned __int64 v89; // [rsp+A8h] [rbp+Fh]
  unsigned __int8 *Source; // [rsp+F0h] [rbp+57h] BYREF
  unsigned __int64 v91; // [rsp+F8h] [rbp+5Fh]
  void *Buf1a; // [rsp+108h] [rbp+6Fh]

  Buf1a = a4;
  v91 = Buf1;
  v6 = *((_QWORD *)this + 3);
  v8 = Buf1;
  if ( !v6 )
    return 0;
  v10 = *((_WORD *)this + 1);
  v11 = (unsigned __int8 *)(v6 + 10);
  v72 = *((_BYTE *)this + 4);
  v12 = v11;
  v70 = v11;
  v71 = v10;
  v13 = v11;
  Destination = 0;
  v74 = 0;
  *(_OWORD *)v75 = 0LL;
  while ( 1 )
  {
    v14 = *((_QWORD *)this + 4);
    Source = v13;
    if ( v72 == 1 )
    {
      v15 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v14 )
        goto LABEL_114;
      v75[0] = v12;
      if ( v12 )
      {
        v58 = *(_WORD *)v12;
      }
      else
      {
        *(_DWORD *)_o__errno(this, v13, Size, v8) = 22;
        invalid_parameter_noinfo();
        v8 = v91;
        v58 = 0;
        v13 = Source;
      }
      Destination = v58;
    }
    else if ( v72 == 2 )
    {
      v15 = v12 + 4;
      if ( (unsigned __int64)(v12 + 4) > v14 )
        goto LABEL_114;
      v75[0] = v12;
      memcpy_s(&Destination, 4uLL, v12, 4uLL);
      v8 = v91;
      v13 = Source;
      v10 = v71;
    }
    else
    {
      v15 = v12;
    }
    v74 = v10;
    if ( !v10 )
      break;
LABEL_7:
    v16 = &v15[v10];
    if ( (unsigned __int64)v16 > v14 )
      goto LABEL_114;
    v75[1] = v15;
    if ( Size == v10 )
    {
      v17 = memcmp_0((const void *)v8, v15, Size);
      v8 = v91;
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
      v70 = v13;
      goto LABEL_115;
    }
    if ( !v18 )
    {
      v19 = *((_WORD *)this + 3);
      v20 = *((_BYTE *)this + 8);
      v21 = *((_QWORD *)this + 2);
      v22 = 0;
      v76 = v19;
      v77 = v19;
      v69 = v20;
      v78 = v20;
      v79 = 0;
      v82 = 0;
      v80 = 0;
      *(_OWORD *)Src = 0LL;
      if ( v21 )
      {
        v23 = (*((_QWORD *)this + 4) - (_QWORD)v16) / v21;
        v24 = Destination;
        if ( Destination > v23 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v23);
          v22 = v82;
        }
        v25 = Destination;
        v26 = 0;
        v8 = *((unsigned __int16 *)this + 3);
        v27 = *((_QWORD *)this + 2) * Destination;
        *(_OWORD *)Buf2 = 0LL;
        v28 = *((unsigned __int8 *)this + 8);
        v11 = v16;
        v29 = (unsigned __int64)&v16[v27];
        v70 = (unsigned __int8 *)Destination;
        v89 = v29;
        v68 = v8;
        v83 = v8;
        LOBYTE(Source) = v28;
        v84 = v28;
        v85 = 0;
        v86 = 0;
        if ( Destination )
        {
          while ( 1 )
          {
            v30 = *((_QWORD *)this + 4);
            v31 = (unsigned __int8 *)(v25 >> 1);
            v32 = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
            if ( (_BYTE)v28 == 1 )
            {
              v33 = v32 + 2;
              if ( (unsigned __int64)(v32 + 2) > v30 )
                goto LABEL_22;
              Buf2[0] = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
              if ( v32 )
              {
                v53 = *(_WORD *)v32;
              }
              else
              {
                *(_DWORD *)_o__errno(v24, v25, v28, v8) = 22;
                invalid_parameter_noinfo();
                v25 = (unsigned __int64)v70;
                v53 = 0;
                v28 = (unsigned __int8)Source;
                v8 = v68;
              }
              v85 = v53;
            }
            else if ( (_BYTE)v28 == 2 )
            {
              v33 = v32 + 4;
              if ( (unsigned __int64)(v32 + 4) > v30 )
                goto LABEL_22;
              Buf2[0] = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
              memcpy_s(&v85, 4uLL, v32, 4uLL);
              v28 = v84;
              v8 = v83;
              v25 = (unsigned __int64)v70;
              LOBYTE(Source) = v84;
              v68 = v83;
            }
            else
            {
              v33 = &v11[*((_QWORD *)this + 2) * (v25 >> 1)];
            }
            v86 = v8;
            v26 = v8;
            if ( (_WORD)v8 )
              goto LABEL_20;
            v88 = v33 + 2;
            if ( (unsigned __int64)(v33 + 2) <= v30 )
            {
              memcpy_s(&v86, 2uLL, v33, 2uLL);
              v28 = v84;
              v8 = v83;
              v33 = v88;
              v26 = v86;
              v25 = (unsigned __int64)v70;
              LOBYTE(Source) = v84;
              v68 = v83;
LABEL_20:
              if ( (unsigned __int64)&v33[v26] <= v30 )
              {
                Buf2[1] = v33;
                v32 = &v33[v26];
              }
            }
LABEL_22:
            v34 = Sizea;
            if ( Sizea == v26 )
            {
              v35 = memcmp_0(Buf1a, Buf2[1], Sizea);
              v25 = (unsigned __int64)v70;
              v24 = v35;
              v28 = (unsigned __int8)Source;
              v8 = v68;
            }
            else
            {
              v24 = (unsigned int)Sizea - v26;
            }
            if ( (int)v24 <= 0 )
              v25 = (unsigned __int64)v31;
            else
              v25 += -1LL - (_QWORD)v31;
            v70 = (unsigned __int8 *)v25;
            if ( (int)v24 <= 0 )
              v32 = v11;
            v11 = v32;
            if ( !v25 )
            {
              v29 = v89;
              v22 = v82;
              v20 = v69;
              v19 = v76;
              goto LABEL_30;
            }
          }
        }
        v34 = Sizea;
LABEL_30:
        if ( (unsigned __int64)v11 >= v29 )
        {
          v36 = Buf1a;
          goto LABEL_32;
        }
        v54 = *((_QWORD *)this + 4);
        if ( v20 == 1 )
        {
          v55 = v11 + 2;
          if ( (unsigned __int64)(v11 + 2) > v54 )
            goto LABEL_104;
          Src[0] = v11;
          if ( v11 )
          {
            v59 = *(_WORD *)v11;
          }
          else
          {
            *(_DWORD *)_o__errno(v24, v25, v28, v8) = 22;
            invalid_parameter_noinfo();
            v59 = 0;
          }
          v79 = v59;
LABEL_59:
          v80 = v19;
          v22 = v19;
          if ( !v19 )
          {
            if ( (unsigned __int64)(v55 + 2) > v54 )
              goto LABEL_104;
            memcpy_s(&v80, 2uLL, v55, 2uLL);
            v22 = v80;
            v55 += 2;
          }
          if ( (unsigned __int64)&v55[v22] > v54 )
            goto LABEL_104;
          Src[1] = v55;
        }
        else
        {
          if ( v20 != 2 )
          {
            v55 = v11;
            goto LABEL_59;
          }
          v55 = v11 + 4;
          if ( (unsigned __int64)(v11 + 4) <= v54 )
          {
            Src[0] = v11;
            memcpy_s(&v79, 4uLL, v11, 4uLL);
            v19 = v77;
            goto LABEL_59;
          }
LABEL_104:
          v55 = (unsigned __int8 *)Src[1];
        }
        v36 = Buf1a;
        if ( v34 == v22 )
          v56 = memcmp_0(Buf1a, v55, v34);
        else
          v56 = v34 - v22;
      }
      else
      {
        v60 = Sizea;
        v56 = -1;
        v36 = Buf1a;
        v61 = 0;
        v11 = v16;
        while ( v61 < Destination )
        {
          v62 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v11;
          if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v77, &Source, v62) )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v61);
            break;
          }
          v56 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v77, v36, v60);
          if ( v56 <= 0 )
            break;
          v11 = Source;
          ++v61;
        }
      }
      if ( !v56 )
      {
        v57 = wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v77, a6);
        if ( v57 || *((_BYTE *)this + 56) )
          v57 = 1;
        *((_BYTE *)this + 56) = v57;
        return 1;
      }
LABEL_32:
      v70 = v11;
      if ( v11 )
      {
        v37 = 0LL;
        v38 = 1;
        v39 = 0LL;
        goto LABEL_34;
      }
      return 1;
    }
    v12 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v71,
            &v15[v10]);
    v8 = v91;
    v11 = v12;
    v10 = v71;
    v13 = v12;
    v70 = v12;
  }
  if ( (unsigned __int64)(v15 + 2) <= v14 )
  {
    memcpy_s(&v74, 2uLL, v15, 2uLL);
    v8 = v91;
    v15 += 2;
    v10 = v74;
    v13 = Source;
    goto LABEL_7;
  }
LABEL_114:
  *((_QWORD *)this + 4) = v11;
LABEL_115:
  Destination = 1;
  v75[0] = 0LL;
  v74 = Size;
  v75[1] = (void *)v8;
  v63 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v71);
  v36 = Buf1a;
  v39 = v63;
  v38 = 0;
LABEL_34:
  v40 = *((unsigned __int16 *)this + 3);
  v41 = *((_BYTE *)this + 8);
  v42 = a6;
  v77 = v40;
  v78 = v41;
  v79 = a6;
  v80 = Sizea;
  Src[0] = v37;
  Src[1] = v36;
  if ( (_WORD)v40 )
    v43 = v40;
  else
    v43 = (unsigned __int16)Sizea + 2LL;
  if ( v41 == 1 )
  {
    v43 += 2LL;
  }
  else if ( v41 == 2 )
  {
    v43 += 4LL;
  }
  v44 = *((_QWORD *)this + 5);
  v45 = v43 + v39;
  v46 = *((_QWORD *)this + 4);
  v47 = (unsigned __int64)v37;
  if ( v46 < v44 )
    v47 = *((_QWORD *)this + 5) - v46;
  if ( v47 >= v45 )
  {
    v48 = v46 - (_QWORD)v11;
    if ( !v48 )
      goto LABEL_43;
    v64 = &v11[v45];
    if ( &v11[v45] && v11 )
    {
      v65 = v44 - (_QWORD)v11 - v45;
      if ( v65 >= v48 )
      {
        memmove_0(v64, v11, v48);
        goto LABEL_43;
      }
      *(_DWORD *)_o__errno(v64, v65, v48, v8) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v64, v44, v48, v8) = 22;
    }
    invalid_parameter_noinfo();
LABEL_43:
    *((_QWORD *)this + 4) += v45;
    if ( v38 )
    {
      v49 = v72;
      if ( v72 )
      {
        v44 = Destination + 1;
        if ( Destination != (_DWORD)v44 )
        {
          ++Destination;
          if ( v72 == 1 )
          {
            if ( v75[0] )
            {
              *(_WORD *)v75[0] = v44;
            }
            else
            {
              *(_DWORD *)_o__errno(v72, v44, v48, v8) = 22;
              invalid_parameter_noinfo();
            }
          }
          else if ( v72 == 2 )
          {
            memcpy_s(v75[0], 4uLL, &Destination, 4uLL);
          }
        }
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v71,
        &v70,
        *((unsigned __int8 **)this + 4));
      v11 = v70;
    }
    v50 = *((_QWORD *)this + 4);
    if ( v41 == 1 )
    {
      if ( (unsigned __int64)(v11 + 2) <= v50 )
      {
        LOWORD(Source) = v42;
        memcpy_s(v11, 2uLL, &Source, 2uLL);
        v11 += 2;
        goto LABEL_47;
      }
    }
    else
    {
      if ( v41 != 2 )
        goto LABEL_47;
      if ( (unsigned __int64)(v11 + 4) <= v50 )
      {
        memcpy_s(v11, 4uLL, &v79, 4uLL);
        v11 += 4;
        LOWORD(v40) = v77;
LABEL_47:
        if ( (_WORD)v40 )
        {
LABEL_48:
          v51 = v80;
          if ( (unsigned __int64)&v11[v80] > v50 || !v80 )
            goto LABEL_50;
          if ( !v11 )
            goto LABEL_140;
          v66 = Src[1];
          v67 = v50 - (_QWORD)v11;
          if ( Src[1] && v67 >= v80 )
          {
            memcpy_0(v11, Src[1], v80);
            goto LABEL_50;
          }
          memset_0(v11, 0, v67);
          if ( v66 )
          {
            if ( v67 >= v51 )
              goto LABEL_50;
            *(_DWORD *)_o__errno(v49, v44, v48, v8) = 34;
          }
          else
          {
LABEL_140:
            *(_DWORD *)_o__errno(v49, v44, v48, v8) = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_50;
        }
        if ( (unsigned __int64)(v11 + 2) <= v50 )
        {
          memcpy_s(v11, v50 - (_QWORD)v11, &v80, 2uLL);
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
