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
        _QWORD *a6)
{
  _DWORD *v6; // r15
  unsigned __int16 *v7; // rbx
  int SetEfsInfo; // edi
  __int64 v9; // r8
  unsigned int v10; // r13d
  unsigned __int16 *v11; // rsi
  __int64 v12; // r12
  int v13; // r15d
  char v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int16 *v17; // rcx
  size_t v18; // rdx
  char v19; // r14
  __int64 v20; // r15
  int v21; // r12d
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rbx
  USHORT v26; // ax
  int v27; // r15d
  int v28; // r12d
  int v30; // [rsp+34h] [rbp-2E4h] BYREF
  int v31; // [rsp+38h] [rbp-2E0h] BYREF
  int v32; // [rsp+3Ch] [rbp-2DCh]
  int v33; // [rsp+40h] [rbp-2D8h]
  int v34; // [rsp+44h] [rbp-2D4h]
  int v35; // [rsp+48h] [rbp-2D0h]
  int v36; // [rsp+4Ch] [rbp-2CCh]
  int v37; // [rsp+50h] [rbp-2C8h]
  int v38; // [rsp+54h] [rbp-2C4h]
  _DWORD *v39; // [rsp+58h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+60h] [rbp-2B8h] BYREF
  _DWORD *v41; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v42; // [rsp+70h] [rbp-2A8h] BYREF
  int v43; // [rsp+78h] [rbp-2A0h] BYREF
  int v44; // [rsp+7Ch] [rbp-29Ch] BYREF
  int v45; // [rsp+80h] [rbp-298h] BYREF
  int v46; // [rsp+84h] [rbp-294h] BYREF
  int v47; // [rsp+88h] [rbp-290h] BYREF
  int v48; // [rsp+8Ch] [rbp-28Ch] BYREF
  int v49; // [rsp+90h] [rbp-288h] BYREF
  int v50; // [rsp+94h] [rbp-284h] BYREF
  int v51; // [rsp+98h] [rbp-280h] BYREF
  int v52; // [rsp+9Ch] [rbp-27Ch] BYREF
  int v53; // [rsp+A0h] [rbp-278h] BYREF
  int v54; // [rsp+A4h] [rbp-274h] BYREF
  int v55; // [rsp+A8h] [rbp-270h] BYREF
  int v56; // [rsp+ACh] [rbp-26Ch] BYREF
  __int64 v57; // [rsp+B0h] [rbp-268h] BYREF
  PCUNICODE_STRING String2; // [rsp+B8h] [rbp-260h] BYREF
  UNICODE_STRING String1; // [rsp+C0h] [rbp-258h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-248h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-240h] BYREF
  __int64 v62[2]; // [rsp+E0h] [rbp-238h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-228h]
  __int128 v64; // [rsp+100h] [rbp-218h]
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+110h] [rbp-208h] BYREF
  __int64 *v66; // [rsp+130h] [rbp-1E8h]
  __int64 v67; // [rsp+138h] [rbp-1E0h]
  int *v68; // [rsp+140h] [rbp-1D8h]
  __int64 v69; // [rsp+148h] [rbp-1D0h]
  int *v70; // [rsp+150h] [rbp-1C8h]
  __int64 v71; // [rsp+158h] [rbp-1C0h]
  int *v72; // [rsp+160h] [rbp-1B8h]
  __int64 v73; // [rsp+168h] [rbp-1B0h]
  int *v74; // [rsp+170h] [rbp-1A8h]
  __int64 v75; // [rsp+178h] [rbp-1A0h]
  PCUNICODE_STRING *p_String2; // [rsp+180h] [rbp-198h]
  __int64 v77; // [rsp+188h] [rbp-190h]
  _EVENT_DATA_DESCRIPTOR v78; // [rsp+190h] [rbp-188h] BYREF
  __int64 *v79; // [rsp+1B0h] [rbp-168h]
  __int64 v80; // [rsp+1B8h] [rbp-160h]
  int *v81; // [rsp+1C0h] [rbp-158h]
  __int64 v82; // [rsp+1C8h] [rbp-150h]
  int *v83; // [rsp+1D0h] [rbp-148h]
  __int64 v84; // [rsp+1D8h] [rbp-140h]
  _DWORD **v85; // [rsp+1E0h] [rbp-138h]
  __int64 v86; // [rsp+1E8h] [rbp-130h]
  _QWORD *v87; // [rsp+1F0h] [rbp-128h]
  __int64 v88; // [rsp+1F8h] [rbp-120h]
  __int64 *v89; // [rsp+200h] [rbp-118h]
  __int64 v90; // [rsp+208h] [rbp-110h]
  _EVENT_DATA_DESCRIPTOR v91; // [rsp+210h] [rbp-108h] BYREF
  int *v92; // [rsp+230h] [rbp-E8h]
  __int64 v93; // [rsp+238h] [rbp-E0h]
  int *v94; // [rsp+240h] [rbp-D8h]
  __int64 v95; // [rsp+248h] [rbp-D0h]
  int *v96; // [rsp+250h] [rbp-C8h]
  __int64 v97; // [rsp+258h] [rbp-C0h]
  int *v98; // [rsp+260h] [rbp-B8h]
  __int64 v99; // [rsp+268h] [rbp-B0h]
  _EVENT_DATA_DESCRIPTOR v100; // [rsp+270h] [rbp-A8h] BYREF
  int *v101; // [rsp+290h] [rbp-88h]
  __int64 v102; // [rsp+298h] [rbp-80h]
  int *v103; // [rsp+2A0h] [rbp-78h]
  __int64 v104; // [rsp+2A8h] [rbp-70h]
  int *v105; // [rsp+2B0h] [rbp-68h]
  __int64 v106; // [rsp+2B8h] [rbp-60h]
  int *v107; // [rsp+2C0h] [rbp-58h]
  __int64 v108; // [rsp+2C8h] [rbp-50h]

  v6 = a4;
  v39 = a4;
  String2 = a3;
  v41 = a5;
  v57 = (__int64)a6;
  v7 = 0LL;
  P = 0LL;
  v30 = 0;
  v31 = 0;
  v42 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0LL;
  SetEfsInfo = EfsReadEfsData(a2, a1, 0, &P, (unsigned int *)&v30, &v31);
  v36 = SetEfsInfo;
  if ( SetEfsInfo < 0 )
  {
LABEL_74:
    v11 = (unsigned __int16 *)P;
    goto LABEL_101;
  }
  if ( v31 != 0x10000 )
  {
    SetEfsInfo = -1073739509;
    v36 = -1073739509;
    if ( (unsigned int)dword_140096288 > 5 )
    {
      v53 = 1;
      v92 = &v53;
      v93 = 4LL;
      v54 = 5;
      v94 = &v54;
      v95 = 4LL;
      v55 = 4145;
      v96 = &v55;
      v97 = 4LL;
      v56 = -1073739509;
      v98 = &v56;
      v99 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400752A0, 0LL, 0LL, 6u, &v91);
    }
    if ( (unsigned int)dword_140096250 > 5
      && (qword_140096260 & 0x400000000000LL) != 0
      && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
    {
      v57 = 1LL;
      v66 = &v57;
      v67 = 8LL;
      v43 = 1;
      v68 = &v43;
      v69 = 4LL;
      v44 = 5;
      v70 = &v44;
      v71 = 4LL;
      v45 = 4145;
      v72 = &v45;
      v73 = 4LL;
      v46 = -1073739509;
      v74 = &v46;
      v75 = 4LL;
      String2 = (PCUNICODE_STRING)0x1000000;
      p_String2 = &String2;
      v77 = 8LL;
      tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, v9, 8u, &v65);
    }
    goto LABEL_74;
  }
  v10 = v30;
  v32 = 0;
  v37 = 0;
  v11 = (unsigned __int16 *)P;
  if ( !P )
  {
    SetEfsInfo = -1073741811;
    v32 = -1073741811;
    goto LABEL_25;
  }
  v34 = 0;
  v30 = 0;
  v12 = 0LL;
  v13 = 0;
  v37 = 0;
  v14 = 0;
  SetEfsInfo = EfspCheckBarePFileHeader((__int64)P, v10, &v30);
  v34 = SetEfsInfo;
  if ( SetEfsInfo < 0 )
  {
    goto LABEL_15;
  }
  v16 = v30;
  if ( v30 )
  {
LABEL_14:
    v13 = v16;
    v37 = v16;
    goto LABEL_15;
  }
  if ( v10 - 33 > 0x3FFDF )
  {
    SetEfsInfo = -1073739509;
    v34 = -1073739509;
    EfspTraceLogAssert(v15, 6, 4442LL, 0xC000090B);
    goto LABEL_15;
  }
  if ( *((_DWORD *)v11 + 2) != 6 )
  {
    v16 = 1;
    v30 = 1;
    goto LABEL_14;
  }
  SetEfsInfo = 0;
  if ( *(_DWORD *)v11 < 0x5Au )
  {
    SetEfsInfo = -1073739509;
    EfspTraceLogAssert(v15, 6, 4522LL, 0xC000090B);
  }
  else
  {
    v12 = (__int64)(v11 + 16);
  }
  v34 = SetEfsInfo;
  if ( SetEfsInfo >= 0 )
  {
    SetEfsInfo = EfspCheckBarePFileHeader(v12, v10 - 32, &v30);
    v34 = SetEfsInfo;
    if ( SetEfsInfo < 0 )
    {
      goto LABEL_15;
    }
    v16 = v30;
    if ( v30 )
    {
      v14 = 1;
      goto LABEL_14;
    }
    SetEfsInfo = -1073739509;
    v34 = -1073739509;
    EfspTraceLogAssert(v15, 6, 4471LL, 0xC000090B);
LABEL_15:
    if ( SetEfsInfo >= 0 )
    {
      goto LABEL_16;
    }
  }
  v13 = 0;
  v37 = 0;
LABEL_16:
  v32 = SetEfsInfo;
  if ( SetEfsInfo >= 0 )
  {
    if ( !v14 )
    {
      v17 = v11;
      v18 = v10;
      goto LABEL_22;
    }
    SetEfsInfo = 0;
    if ( *(_DWORD *)v11 < 0x5Au )
    {
      SetEfsInfo = -1073739509;
      EfspTraceLogAssert(v15, 6, 4522LL, 0xC000090B);
      v17 = 0LL;
    }
    else
    {
      v17 = v11 + 16;
    }
    v32 = SetEfsInfo;
    if ( SetEfsInfo >= 0 )
    {
      v18 = v10 - 32;
LABEL_22:
      if ( v13 != 3 )
      {
        v27 = v13 - 1;
        if ( !v27 )
        {
          SetEfsInfo = EfspGetSetEfsInfo(v17, v18, 11, 1, &v42, 8);
          v32 = SetEfsInfo;
          v6 = v39;
          goto LABEL_25;
        }
        if ( v27 != 1 )
        {
          SetEfsInfo = -1073739509;
          v32 = -1073739509;
          EfspTraceLogAssert((__int64)v17, 5, 3174LL, 0xC000090B);
          v6 = v39;
          goto LABEL_25;
        }
      }
      SetEfsInfo = EfspGetSetPFileInfo((char *)v17, v18, 11, 1, &v42, 8);
      v32 = SetEfsInfo;
    }
  }
  v6 = v39;
LABEL_25:
  v36 = SetEfsInfo;
  if ( SetEfsInfo < 0 || (_DWORD)v42 != 1 || (v42 & 0x300000000LL) == 0 )
  {
    goto LABEL_101;
  }
  v19 = BYTE4(v42) & 1;
  if ( (v42 & 0x100000000LL) != 0 )
  {
    *v6 = 1;
    goto LABEL_37;
  }
  if ( (v42 & 0x200000000LL) != 0 )
  {
    *v6 = 2;
LABEL_37:
    v33 = 0;
    v38 = 0;
    if ( !v11 )
    {
      SetEfsInfo = -1073741811;
      v33 = -1073741811;
      goto LABEL_61;
    }
    v35 = 0;
    v31 = 0;
    v20 = 0LL;
    v21 = 0;
    v38 = 0;
    SetEfsInfo = EfspCheckBarePFileHeader((__int64)v11, v10, &v31);
    v35 = SetEfsInfo;
    if ( SetEfsInfo >= 0 )
    {
      v23 = v31;
      if ( !v31 )
      {
        if ( v10 - 33 > 0x3FFDF )
        {
          SetEfsInfo = -1073739509;
          v35 = -1073739509;
          EfspTraceLogAssert(v22, 6, 4442LL, 0xC000090B);
          v24 = 0LL;
LABEL_51:
          if ( SetEfsInfo < 0 )
          {
            v21 = 0;
            v38 = 0;
          }
          v33 = SetEfsInfo;
          if ( SetEfsInfo >= 0 )
          {
            if ( (_BYTE)v24 )
            {
              SetEfsInfo = 0;
              if ( *(_DWORD *)v11 < 0x5Au )
              {
                SetEfsInfo = -1073739509;
                EfspTraceLogAssert(v24, 6, 4522LL, 0xC000090B);
              }
              else
              {
                v7 = v11 + 16;
              }
              v33 = SetEfsInfo;
              if ( SetEfsInfo < 0 )
              {
                goto LABEL_61;
              }
              v10 -= 32;
            }
            else
            {
              v7 = v11;
            }
            if ( v21 != 3 )
            {
              v28 = v21 - 1;
              if ( !v28 )
              {
                SetEfsInfo = EfspGetSetEfsInfo(v7, v10, 10, 1, v62, 48);
                v33 = SetEfsInfo;
                goto LABEL_61;
              }
              if ( v28 != 1 )
              {
                SetEfsInfo = -1073739509;
                v33 = -1073739509;
                EfspTraceLogAssert(v24, 5, 3174LL, 0xC000090B);
                goto LABEL_61;
              }
            }
            SetEfsInfo = EfspGetSetPFileInfo((char *)v7, v10, 10, 1, v62, 48);
            v33 = SetEfsInfo;
          }
LABEL_61:
          v36 = SetEfsInfo;
          if ( SetEfsInfo < 0 )
          {
            goto LABEL_101;
          }
          v25 = v62[1];
          if ( (*(_BYTE *)(v62[1] + 12) & 1) == 0 )
          {
            goto LABEL_101;
          }
          *(_QWORD *)&String1.Length = 0LL;
          String1.Buffer = (PWCH)(v62[1] + 40);
          v26 = *(_WORD *)(v62[1] + 28);
          String1.Length = v26;
          String1.MaximumLength = v26;
          if ( String2->Length )
          {
            if ( String2->Length == v26 && !RtlCompareUnicodeString(&String1, String2, 1u) )
            {
              goto LABEL_65;
            }
          }
          else if ( !v26 )
          {
LABEL_65:
            *(_QWORD *)v57 = *(_QWORD *)(v25 + 16);
            *v41 = 2 - (v19 != 0);
            goto LABEL_101;
          }
          *v41 = 3;
          goto LABEL_101;
        }
        if ( *((_DWORD *)v11 + 2) == 6 )
        {
          SetEfsInfo = 0;
          if ( *(_DWORD *)v11 < 0x5Au )
          {
            SetEfsInfo = -1073739509;
            EfspTraceLogAssert(v22, 6, 4522LL, 0xC000090B);
          }
          else
          {
            v20 = (__int64)(v11 + 16);
          }
          v35 = SetEfsInfo;
          if ( SetEfsInfo >= 0 )
          {
            SetEfsInfo = EfspCheckBarePFileHeader(v20, v10 - 32, &v31);
            v35 = SetEfsInfo;
            if ( SetEfsInfo >= 0 )
            {
              v23 = v31;
              if ( v31 )
              {
                LOBYTE(v24) = 1;
LABEL_50:
                v21 = v23;
                v38 = v23;
                goto LABEL_51;
              }
              SetEfsInfo = -1073739509;
              v35 = -1073739509;
              EfspTraceLogAssert(v24, 6, 4471LL, 0xC000090B);
            }
          }
          goto LABEL_76;
        }
        v23 = 1;
        v31 = 1;
      }
      v24 = 0LL;
      goto LABEL_50;
    }
LABEL_76:
    v24 = 0LL;
    goto LABEL_51;
  }
  SetEfsInfo = -1073739509;
  v36 = -1073739509;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v47 = 1;
    v101 = &v47;
    v102 = 4LL;
    v48 = 5;
    v103 = &v48;
    v104 = 4LL;
    v49 = 4191;
    v105 = &v49;
    v106 = 4LL;
    v50 = -1073739509;
    v107 = &v50;
    v108 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_1400752A0, 0LL, 0LL, 6u, &v100);
  }
  if ( (unsigned int)dword_140096250 > 5
    && (qword_140096260 & 0x400000000000LL) != 0
    && (qword_140096268 & 0x400000000000LL) == qword_140096268 )
  {
    v60 = 1LL;
    v79 = &v60;
    v80 = 8LL;
    v51 = 1;
    v81 = &v51;
    v82 = 4LL;
    v52 = 5;
    v83 = &v52;
    v84 = 4LL;
    LODWORD(v41) = 4191;
    v85 = &v41;
    v86 = 4LL;
    LODWORD(v39) = -1073739509;
    v87 = &v39;
    v88 = 4LL;
    v61 = 0x1000000LL;
    v89 = &v61;
    v90 = 8LL;
    tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, v9, 8u, &v78);
  }
LABEL_101:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)SetEfsInfo;
}
