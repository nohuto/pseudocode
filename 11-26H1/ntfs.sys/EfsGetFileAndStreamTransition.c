/*
 * XREFs of EfsGetFileAndStreamTransition
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsGetStreamTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfspCheckBarePFileHeader
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 */

__int64 __fastcall EfsGetFileAndStreamTransition(
        _DWORD *a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        __int64 a7)
{
  _DWORD *v7; // r15
  unsigned __int16 *v8; // rbx
  int SetEfsInfo; // edi
  __int64 v10; // r8
  unsigned int v11; // r13d
  unsigned __int16 *v12; // rsi
  __int64 v13; // r12
  int v14; // r15d
  char v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int16 *v18; // rcx
  size_t v19; // rdx
  char v20; // r14
  __int64 v21; // r15
  int v22; // r12d
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  USHORT v27; // ax
  int v28; // r15d
  int v29; // r12d
  int v31; // [rsp+34h] [rbp-2E4h] BYREF
  int v32; // [rsp+38h] [rbp-2E0h] BYREF
  int v33; // [rsp+3Ch] [rbp-2DCh]
  int v34; // [rsp+40h] [rbp-2D8h]
  int v35; // [rsp+44h] [rbp-2D4h]
  int v36; // [rsp+48h] [rbp-2D0h]
  int v37; // [rsp+4Ch] [rbp-2CCh]
  int v38; // [rsp+50h] [rbp-2C8h]
  int v39; // [rsp+54h] [rbp-2C4h]
  _DWORD *v40; // [rsp+58h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+60h] [rbp-2B8h] BYREF
  _DWORD *v42; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v43; // [rsp+70h] [rbp-2A8h] BYREF
  int v44; // [rsp+78h] [rbp-2A0h] BYREF
  int v45; // [rsp+7Ch] [rbp-29Ch] BYREF
  int v46; // [rsp+80h] [rbp-298h] BYREF
  int v47; // [rsp+84h] [rbp-294h] BYREF
  int v48; // [rsp+88h] [rbp-290h] BYREF
  int v49; // [rsp+8Ch] [rbp-28Ch] BYREF
  int v50; // [rsp+90h] [rbp-288h] BYREF
  int v51; // [rsp+94h] [rbp-284h] BYREF
  int v52; // [rsp+98h] [rbp-280h] BYREF
  int v53; // [rsp+9Ch] [rbp-27Ch] BYREF
  int v54; // [rsp+A0h] [rbp-278h] BYREF
  int v55; // [rsp+A4h] [rbp-274h] BYREF
  int v56; // [rsp+A8h] [rbp-270h] BYREF
  int v57; // [rsp+ACh] [rbp-26Ch] BYREF
  __int64 v58; // [rsp+B0h] [rbp-268h] BYREF
  PCUNICODE_STRING String2; // [rsp+B8h] [rbp-260h] BYREF
  UNICODE_STRING String1; // [rsp+C0h] [rbp-258h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-248h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-240h] BYREF
  __int64 v63[2]; // [rsp+E0h] [rbp-238h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-228h]
  __int128 v65; // [rsp+100h] [rbp-218h]
  _EVENT_DATA_DESCRIPTOR v66; // [rsp+110h] [rbp-208h] BYREF
  __int64 *v67; // [rsp+130h] [rbp-1E8h]
  __int64 v68; // [rsp+138h] [rbp-1E0h]
  int *v69; // [rsp+140h] [rbp-1D8h]
  __int64 v70; // [rsp+148h] [rbp-1D0h]
  int *v71; // [rsp+150h] [rbp-1C8h]
  __int64 v72; // [rsp+158h] [rbp-1C0h]
  int *v73; // [rsp+160h] [rbp-1B8h]
  __int64 v74; // [rsp+168h] [rbp-1B0h]
  int *v75; // [rsp+170h] [rbp-1A8h]
  __int64 v76; // [rsp+178h] [rbp-1A0h]
  PCUNICODE_STRING *p_String2; // [rsp+180h] [rbp-198h]
  __int64 v78; // [rsp+188h] [rbp-190h]
  _EVENT_DATA_DESCRIPTOR v79; // [rsp+190h] [rbp-188h] BYREF
  __int64 *v80; // [rsp+1B0h] [rbp-168h]
  __int64 v81; // [rsp+1B8h] [rbp-160h]
  int *v82; // [rsp+1C0h] [rbp-158h]
  __int64 v83; // [rsp+1C8h] [rbp-150h]
  int *v84; // [rsp+1D0h] [rbp-148h]
  __int64 v85; // [rsp+1D8h] [rbp-140h]
  _DWORD **v86; // [rsp+1E0h] [rbp-138h]
  __int64 v87; // [rsp+1E8h] [rbp-130h]
  _DWORD **v88; // [rsp+1F0h] [rbp-128h]
  __int64 v89; // [rsp+1F8h] [rbp-120h]
  __int64 *v90; // [rsp+200h] [rbp-118h]
  __int64 v91; // [rsp+208h] [rbp-110h]
  _EVENT_DATA_DESCRIPTOR v92; // [rsp+210h] [rbp-108h] BYREF
  int *v93; // [rsp+230h] [rbp-E8h]
  __int64 v94; // [rsp+238h] [rbp-E0h]
  int *v95; // [rsp+240h] [rbp-D8h]
  __int64 v96; // [rsp+248h] [rbp-D0h]
  int *v97; // [rsp+250h] [rbp-C8h]
  __int64 v98; // [rsp+258h] [rbp-C0h]
  int *v99; // [rsp+260h] [rbp-B8h]
  __int64 v100; // [rsp+268h] [rbp-B0h]
  _EVENT_DATA_DESCRIPTOR v101; // [rsp+270h] [rbp-A8h] BYREF
  int *v102; // [rsp+290h] [rbp-88h]
  __int64 v103; // [rsp+298h] [rbp-80h]
  int *v104; // [rsp+2A0h] [rbp-78h]
  __int64 v105; // [rsp+2A8h] [rbp-70h]
  int *v106; // [rsp+2B0h] [rbp-68h]
  __int64 v107; // [rsp+2B8h] [rbp-60h]
  int *v108; // [rsp+2C0h] [rbp-58h]
  __int64 v109; // [rsp+2C8h] [rbp-50h]

  v7 = a4;
  v40 = a4;
  String2 = a3;
  v42 = a5;
  v58 = (__int64)a6;
  v8 = 0LL;
  P = 0LL;
  v31 = 0;
  v32 = 0;
  v43 = 0LL;
  *(_OWORD *)v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0LL;
  SetEfsInfo = EfsReadEfsData(a2, a1, 0, &P, (unsigned int *)&v31, &v32);
  v37 = SetEfsInfo;
  if ( SetEfsInfo < 0 )
  {
LABEL_74:
    v12 = (unsigned __int16 *)P;
    goto LABEL_101;
  }
  if ( v32 != 0x10000 )
  {
    SetEfsInfo = -1073739509;
    v37 = -1073739509;
    if ( (unsigned int)dword_140096288 > 5 )
    {
      v54 = 1;
      v93 = &v54;
      v94 = 4LL;
      v55 = 5;
      v95 = &v55;
      v96 = 4LL;
      v56 = 4145;
      v97 = &v56;
      v98 = 4LL;
      v57 = -1073739509;
      v99 = &v57;
      v100 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400752A0, 0LL, 0LL, 6u, &v92);
    }
    if ( (unsigned int)dword_140096250 > 5
      && (qword_140096260 & 0x400000000000LL) != 0
      && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
    {
      v58 = 1LL;
      v67 = &v58;
      v68 = 8LL;
      v44 = 1;
      v69 = &v44;
      v70 = 4LL;
      v45 = 5;
      v71 = &v45;
      v72 = 4LL;
      v46 = 4145;
      v73 = &v46;
      v74 = 4LL;
      v47 = -1073739509;
      v75 = &v47;
      v76 = 4LL;
      String2 = (PCUNICODE_STRING)0x1000000;
      p_String2 = &String2;
      v78 = 8LL;
      tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, v10, 8u, &v66);
    }
    goto LABEL_74;
  }
  v11 = v31;
  v33 = 0;
  v38 = 0;
  v12 = (unsigned __int16 *)P;
  if ( !P )
  {
    SetEfsInfo = -1073741811;
    v33 = -1073741811;
    goto LABEL_25;
  }
  v35 = 0;
  v31 = 0;
  v13 = 0LL;
  v14 = 0;
  v38 = 0;
  v15 = 0;
  SetEfsInfo = EfspCheckBarePFileHeader((__int64)P, v11, &v31);
  v35 = SetEfsInfo;
  if ( SetEfsInfo < 0 )
  {
    goto LABEL_15;
  }
  v17 = v31;
  if ( v31 )
  {
LABEL_14:
    v14 = v17;
    v38 = v17;
    goto LABEL_15;
  }
  if ( v11 - 33 > 0x3FFDF )
  {
    SetEfsInfo = -1073739509;
    v35 = -1073739509;
    EfspTraceLogAssert(v16, 6, 4442LL, 0xC000090B);
    goto LABEL_15;
  }
  if ( *((_DWORD *)v12 + 2) != 6 )
  {
    v17 = 1;
    v31 = 1;
    goto LABEL_14;
  }
  SetEfsInfo = 0;
  if ( *(_DWORD *)v12 < 0x5Au )
  {
    SetEfsInfo = -1073739509;
    EfspTraceLogAssert(v16, 6, 4522LL, 0xC000090B);
  }
  else
  {
    v13 = (__int64)(v12 + 16);
  }
  v35 = SetEfsInfo;
  if ( SetEfsInfo >= 0 )
  {
    SetEfsInfo = EfspCheckBarePFileHeader(v13, v11 - 32, &v31);
    v35 = SetEfsInfo;
    if ( SetEfsInfo < 0 )
    {
      goto LABEL_15;
    }
    v17 = v31;
    if ( v31 )
    {
      v15 = 1;
      goto LABEL_14;
    }
    SetEfsInfo = -1073739509;
    v35 = -1073739509;
    EfspTraceLogAssert(v16, 6, 4471LL, 0xC000090B);
LABEL_15:
    if ( SetEfsInfo >= 0 )
    {
      goto LABEL_16;
    }
  }
  v14 = 0;
  v38 = 0;
LABEL_16:
  v33 = SetEfsInfo;
  if ( SetEfsInfo >= 0 )
  {
    if ( !v15 )
    {
      v18 = v12;
      v19 = v11;
      goto LABEL_22;
    }
    SetEfsInfo = 0;
    if ( *(_DWORD *)v12 < 0x5Au )
    {
      SetEfsInfo = -1073739509;
      EfspTraceLogAssert(v16, 6, 4522LL, 0xC000090B);
      v18 = 0LL;
    }
    else
    {
      v18 = v12 + 16;
    }
    v33 = SetEfsInfo;
    if ( SetEfsInfo >= 0 )
    {
      v19 = v11 - 32;
LABEL_22:
      if ( v14 != 3 )
      {
        v28 = v14 - 1;
        if ( !v28 )
        {
          SetEfsInfo = EfspGetSetEfsInfo(v18, v19, 11, 1, &v43, 8);
          v33 = SetEfsInfo;
          v7 = v40;
          goto LABEL_25;
        }
        if ( v28 != 1 )
        {
          SetEfsInfo = -1073739509;
          v33 = -1073739509;
          EfspTraceLogAssert((__int64)v18, 5, 3174LL, 0xC000090B);
          v7 = v40;
          goto LABEL_25;
        }
      }
      SetEfsInfo = EfspGetSetPFileInfo((char *)v18, v19, 11, 1, &v43, 8);
      v33 = SetEfsInfo;
    }
  }
  v7 = v40;
LABEL_25:
  v37 = SetEfsInfo;
  if ( SetEfsInfo < 0 || (_DWORD)v43 != 1 || (v43 & 0x300000000LL) == 0 )
  {
    goto LABEL_101;
  }
  v20 = BYTE4(v43) & 1;
  if ( (v43 & 0x100000000LL) != 0 )
  {
    *v7 = 1;
    goto LABEL_37;
  }
  if ( (v43 & 0x200000000LL) != 0 )
  {
    *v7 = 2;
LABEL_37:
    v34 = 0;
    v39 = 0;
    if ( !v12 )
    {
      SetEfsInfo = -1073741811;
      v34 = -1073741811;
      goto LABEL_61;
    }
    v36 = 0;
    v32 = 0;
    v21 = 0LL;
    v22 = 0;
    v39 = 0;
    SetEfsInfo = EfspCheckBarePFileHeader((__int64)v12, v11, &v32);
    v36 = SetEfsInfo;
    if ( SetEfsInfo >= 0 )
    {
      v24 = v32;
      if ( !v32 )
      {
        if ( v11 - 33 > 0x3FFDF )
        {
          SetEfsInfo = -1073739509;
          v36 = -1073739509;
          EfspTraceLogAssert(v23, 6, 4442LL, 0xC000090B);
          v25 = 0LL;
LABEL_51:
          if ( SetEfsInfo < 0 )
          {
            v22 = 0;
            v39 = 0;
          }
          v34 = SetEfsInfo;
          if ( SetEfsInfo >= 0 )
          {
            if ( (_BYTE)v25 )
            {
              SetEfsInfo = 0;
              if ( *(_DWORD *)v12 < 0x5Au )
              {
                SetEfsInfo = -1073739509;
                EfspTraceLogAssert(v25, 6, 4522LL, 0xC000090B);
              }
              else
              {
                v8 = v12 + 16;
              }
              v34 = SetEfsInfo;
              if ( SetEfsInfo < 0 )
              {
                goto LABEL_61;
              }
              v11 -= 32;
            }
            else
            {
              v8 = v12;
            }
            if ( v22 != 3 )
            {
              v29 = v22 - 1;
              if ( !v29 )
              {
                SetEfsInfo = EfspGetSetEfsInfo(v8, v11, 10, 1, v63, 48);
                v34 = SetEfsInfo;
                goto LABEL_61;
              }
              if ( v29 != 1 )
              {
                SetEfsInfo = -1073739509;
                v34 = -1073739509;
                EfspTraceLogAssert(v25, 5, 3174LL, 0xC000090B);
                goto LABEL_61;
              }
            }
            SetEfsInfo = EfspGetSetPFileInfo((char *)v8, v11, 10, 1, v63, 48);
            v34 = SetEfsInfo;
          }
LABEL_61:
          v37 = SetEfsInfo;
          if ( SetEfsInfo < 0 )
          {
            goto LABEL_101;
          }
          v26 = v63[1];
          if ( (*(_BYTE *)(v63[1] + 12) & 1) == 0 )
          {
            goto LABEL_101;
          }
          *(_QWORD *)&String1.Length = 0LL;
          String1.Buffer = (PWCH)(v63[1] + 40);
          v27 = *(_WORD *)(v63[1] + 28);
          String1.Length = v27;
          String1.MaximumLength = v27;
          if ( String2->Length )
          {
            if ( String2->Length == v27 && !RtlCompareUnicodeString(&String1, String2, 1u) )
            {
              goto LABEL_65;
            }
          }
          else if ( !v27 )
          {
LABEL_65:
            *(_QWORD *)v58 = *(_QWORD *)(v26 + 16);
            *v42 = 2 - (v20 != 0);
            goto LABEL_101;
          }
          *v42 = 3;
          goto LABEL_101;
        }
        if ( *((_DWORD *)v12 + 2) == 6 )
        {
          SetEfsInfo = 0;
          if ( *(_DWORD *)v12 < 0x5Au )
          {
            SetEfsInfo = -1073739509;
            EfspTraceLogAssert(v23, 6, 4522LL, 0xC000090B);
          }
          else
          {
            v21 = (__int64)(v12 + 16);
          }
          v36 = SetEfsInfo;
          if ( SetEfsInfo >= 0 )
          {
            SetEfsInfo = EfspCheckBarePFileHeader(v21, v11 - 32, &v32);
            v36 = SetEfsInfo;
            if ( SetEfsInfo >= 0 )
            {
              v24 = v32;
              if ( v32 )
              {
                LOBYTE(v25) = 1;
LABEL_50:
                v22 = v24;
                v39 = v24;
                goto LABEL_51;
              }
              SetEfsInfo = -1073739509;
              v36 = -1073739509;
              EfspTraceLogAssert(v25, 6, 4471LL, 0xC000090B);
            }
          }
          goto LABEL_76;
        }
        v24 = 1;
        v32 = 1;
      }
      v25 = 0LL;
      goto LABEL_50;
    }
LABEL_76:
    v25 = 0LL;
    goto LABEL_51;
  }
  SetEfsInfo = -1073739509;
  v37 = -1073739509;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v48 = 1;
    v102 = &v48;
    v103 = 4LL;
    v49 = 5;
    v104 = &v49;
    v105 = 4LL;
    v50 = 4191;
    v106 = &v50;
    v107 = 4LL;
    v51 = -1073739509;
    v108 = &v51;
    v109 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400752A0, 0LL, 0LL, 6u, &v101);
  }
  if ( (unsigned int)dword_140096250 > 5
    && (qword_140096260 & 0x400000000000LL) != 0
    && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
  {
    v61 = 1LL;
    v80 = &v61;
    v81 = 8LL;
    v52 = 1;
    v82 = &v52;
    v83 = 4LL;
    v53 = 5;
    v84 = &v53;
    v85 = 4LL;
    LODWORD(v42) = 4191;
    v86 = &v42;
    v87 = 4LL;
    LODWORD(v40) = -1073739509;
    v88 = &v40;
    v89 = 4LL;
    v62 = 0x1000000LL;
    v90 = &v62;
    v91 = 8LL;
    tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, v10, 8u, &v79);
  }
LABEL_101:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)SetEfsInfo;
}
