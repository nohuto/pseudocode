/*
 * XREFs of StorpMarkDeviceFailed
 * Callers:
 *     NvmeControllerInitPhase1
 *     NvmeControllerInitPhase2
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgLogRequest
 *     McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer
 *     memmove
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidDriverGetName
 *     StorpPopulateErrorData
 *     StorpWheaReportError
 */

__int64 __fastcall StorpMarkDeviceFailed(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        const wchar_t *a5,
        unsigned __int16 a6,
        void *a7,
        unsigned __int16 a8,
        void *a9)
{
  __int64 v9; // r13
  __int64 v11; // rdi
  bool v12; // zf
  char *v14; // r15
  __int64 *Unit; // rax
  char v16; // cl
  int v17; // r8d
  __int16 v18; // r12
  char v19; // al
  char v20; // r11
  char v21; // r9
  __int64 v22; // r10
  unsigned __int8 v23; // al
  __int64 FirstUnit; // rax
  __int16 v25; // cx
  int v26; // edx
  char v27; // al
  const char *v28; // rax
  char v29; // al
  __int64 v30; // rdx
  int *v31; // r9
  int *v32; // r8
  _DWORD *v33; // r13
  int v34; // edx
  __int128 *v35; // rcx
  __int64 v36; // r8
  char v37; // dl
  unsigned int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r12
  __int64 v43; // r9
  const wchar_t *v44; // rcx
  const char *v45; // r8
  const char *v46; // rdx
  const char *v47; // rax
  const wchar_t *v48; // rcx
  const char *v49; // r8
  const char *v50; // rdx
  const char *v51; // rax
  const wchar_t *v52; // rcx
  const char *v53; // r8
  const char *v54; // rdx
  const char *v55; // rax
  char *v56; // rdx
  int v57; // r9d
  __int64 v58; // r8
  __int64 v59; // r9
  _DEVICE_OBJECT *v60; // rcx
  size_t Size; // [rsp+40h] [rbp-110h]
  char v62; // [rsp+D0h] [rbp-80h]
  __int16 v63; // [rsp+D1h] [rbp-7Fh] BYREF
  char v64; // [rsp+D3h] [rbp-7Dh]
  char v65; // [rsp+D4h] [rbp-7Ch] BYREF
  int v66; // [rsp+D8h] [rbp-78h] BYREF
  __int16 v67; // [rsp+DCh] [rbp-74h]
  unsigned int v68; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v69; // [rsp+E4h] [rbp-6Ch]
  const char *v70; // [rsp+E8h] [rbp-68h]
  const wchar_t *v71; // [rsp+F0h] [rbp-60h]
  __int64 v72; // [rsp+F8h] [rbp-58h]
  void *Src; // [rsp+100h] [rbp-50h]
  void *v74; // [rsp+108h] [rbp-48h]
  __int64 v75; // [rsp+110h] [rbp-40h]
  __int128 *v76; // [rsp+118h] [rbp-38h]
  int v77[4]; // [rsp+120h] [rbp-30h] BYREF
  __int128 v78; // [rsp+130h] [rbp-20h] BYREF
  int v79[4]; // [rsp+140h] [rbp-10h] BYREF
  _OWORD v80[2]; // [rsp+150h] [rbp+0h] BYREF
  int v81; // [rsp+170h] [rbp+20h]
  _EVENT_DATA_DESCRIPTOR v82[2]; // [rsp+180h] [rbp+30h] BYREF
  __int128 *v83; // [rsp+1A0h] [rbp+50h]
  __int64 v84; // [rsp+1A8h] [rbp+58h]
  int *v85; // [rsp+1B0h] [rbp+60h]
  __int64 v86; // [rsp+1B8h] [rbp+68h]
  unsigned int *v87; // [rsp+1C0h] [rbp+70h]
  __int64 v88; // [rsp+1C8h] [rbp+78h]
  char *v89; // [rsp+1D0h] [rbp+80h]
  __int64 v90; // [rsp+1D8h] [rbp+88h]
  __int16 *v91; // [rsp+1E0h] [rbp+90h]
  __int64 v92; // [rsp+1E8h] [rbp+98h]
  char *v93; // [rsp+1F0h] [rbp+A0h]
  __int64 v94; // [rsp+1F8h] [rbp+A8h]
  _DWORD *v95; // [rsp+200h] [rbp+B0h]
  __int64 v96; // [rsp+208h] [rbp+B8h]
  __int64 v97; // [rsp+210h] [rbp+C0h]
  _DWORD v98[2]; // [rsp+218h] [rbp+C8h] BYREF
  char v99[16]; // [rsp+220h] [rbp+D0h] BYREF
  char v100[16]; // [rsp+230h] [rbp+E0h] BYREF
  int *v101; // [rsp+240h] [rbp+F0h]
  __int64 v102; // [rsp+248h] [rbp+F8h]
  char v103[16]; // [rsp+250h] [rbp+100h] BYREF
  __int64 retaddr; // [rsp+2A8h] [rbp+158h]

  v71 = a5;
  v74 = a7;
  v9 = a2;
  Src = a9;
  v11 = 0LL;
  v66 = RaidNullAddress;
  v12 = *(_DWORD *)a1 == 1314275652;
  v67 = a4;
  v68 = a3;
  v75 = a2;
  v69 = 0;
  *(_OWORD *)v77 = 0LL;
  v81 = 0;
  *(_OWORD *)v79 = 0LL;
  v64 = 0;
  v78 = 0LL;
  v70 = 0LL;
  memset(v80, 0, sizeof(v80));
  if ( v12 )
  {
    return 3238002690LL;
  }
  RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)v77);
  v14 = (char *)&dword_14015881C;
  v78 = *(_OWORD *)(a1 + 5128);
  if ( !v9 )
  {
    FirstUnit = RaidAdapterGetFirstUnit(a1);
    v25 = *(char *)(a1 + 104);
    v11 = FirstUnit;
    v26 = *(_DWORD *)(a1 + 92);
    v72 = *(_QWORD *)(a1 + 8);
    v18 = (((v25 >> 15) & 2) + 1) | 4;
    if ( !v26 )
    {
      v18 = ((v25 >> 15) & 2) + 1;
    }
    v27 = *(_BYTE *)(a1 + 110);
    if ( (v27 & 1) != 0 )
    {
      v20 = 0;
    }
    else
    {
      v20 = 1;
      *(_BYTE *)(a1 + 110) = v27 | 1;
    }
    v21 = v68;
    LODWORD(v28) = v68;
    if ( (v68 & 3) == 1 && (v25 & 0x80u) == 0 && !v26 )
    {
      v29 = *(_BYTE *)(a1 + 109);
      if ( (v29 & 8) == 0 )
      {
        v64 = 1;
        *(_BYTE *)(a1 + 109) = v29 | 8;
      }
    }
    v22 = v11;
    v63 = *(_WORD *)((char *)&v66 + 1);
    v62 = v66;
    if ( !v11 )
    {
      goto LABEL_37;
    }
LABEL_31:
    v28 = *(const char **)(v11 + 160);
    if ( v28 )
    {
      v28 += 90;
    }
    else
    {
      v30 = *(_QWORD *)(v11 + 152);
      if ( !v30
        || (LODWORD(v28) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 608LL) + 184LL),
            ((unsigned __int8)v28 & 0x40) == 0) )
      {
LABEL_37:
        if ( (v18 & 6) == 0 || (v21 & 2) != 0 )
        {
          LOBYTE(v28) = 0;
        }
        else
        {
          LODWORD(v28) = ReportAllWheaErrorsAsNonFatal == 0;
        }
        v66 = (int)v28;
        if ( (v20 || (_BYTE)v28) && !_InterlockedCompareExchange(&WheaPendingError, 1, 0) )
        {
          if ( v11 )
          {
            v31 = (int *)(v11 + 177);
            v32 = (int *)(v11 + 168);
          }
          else
          {
            v31 = (int *)&dword_14015881C;
            v32 = (int *)&dword_14015881C;
          }
          if ( v9 )
          {
            v33 = (_DWORD *)(v11 + 3432);
            v34 = *(_DWORD *)(v11 + 3432);
          }
          else
          {
            v34 = *(_DWORD *)(a1 + 4340);
            v33 = (_DWORD *)(v22 + 3432);
          }
          v35 = &v78;
          if ( v75 )
          {
            v35 = (__int128 *)v79;
          }
          LODWORD(Size) = a6;
          v76 = v35;
          StorpPopulateErrorData(v35, v34, (const void **)v77, (__int64)v31, v67, v18, v32, v31, Size, v74);
          v37 = v66;
          if ( (_BYTE)v66 )
          {
            if ( !v75 )
            {
              v33 = (_DWORD *)(a1 + 4340);
            }
            BYTE1(v80[0]) = *v33;
            WORD3(v80[0]) = v67;
            *((_QWORD *)&v80[1] + 1) = 0LL;
            v81 = 0;
            LOBYTE(v80[0]) = 1;
            WORD1(v80[0]) = v18;
            WORD2(v80[0]) = 1;
            *(_OWORD *)((char *)v80 + 8) = *v76;
            if ( Src )
            {
              v38 = a8;
              if ( a8 > 8u )
              {
                v38 = 8;
              }
              memmove((char *)&v80[1] + 8, Src, v38);
              v37 = v66;
            }
          }
          v9 = v75;
          v39 = a1;
          if ( v75 )
          {
            v39 = v11;
          }
          StorpWheaReportError(v72, v37, v36, (unsigned __int64)v80 & -(__int64)(v37 != 0), v39);
          _InterlockedExchange(&WheaPendingError, 0);
        }
        goto LABEL_62;
      }
      v28 = (const char *)(v30 + 41);
    }
    v70 = v28;
    goto LABEL_37;
  }
  if ( *(_WORD *)v9 != 1 || *(_DWORD *)(v9 + 4) < 4u )
  {
    v69 = -1056964601;
    v63 = *(_WORD *)((char *)&v66 + 1);
    v23 = v66;
    v62 = v66;
    goto LABEL_63;
  }
  LOBYTE(v66) = *(_BYTE *)(v9 + 8);
  v62 = v66;
  BYTE1(v66) = *(_BYTE *)(v9 + 9);
  LOBYTE(v63) = BYTE1(v66);
  BYTE2(v66) = *(_BYTE *)(v9 + 10);
  HIBYTE(v63) = BYTE2(v66);
  Unit = RaidAdapterFindUnit(a1, v66);
  v11 = (__int64)Unit;
  if ( Unit )
  {
    *(_OWORD *)v79 = *(_OWORD *)(Unit + 263);
    v16 = *((_BYTE *)Unit + 506);
    v17 = *((_DWORD *)Unit + 259);
    v72 = Unit[1];
    v18 = (2 * (v16 & 1)) | 4;
    if ( !v17 )
    {
      v18 = 2 * (v16 & 1);
    }
    v19 = *((_BYTE *)Unit + 507);
    if ( (v19 & 8) != 0 )
    {
      v20 = 0;
    }
    else
    {
      v20 = 1;
      *(_BYTE *)(v11 + 507) = v19 | 8;
    }
    v21 = v68;
    if ( (v68 & 3) == 1 && (v16 & 1) == 0 && !v17 && (v16 & 0x20) == 0 )
    {
      v64 = 1;
      *(_BYTE *)(v11 + 506) = v16 | 0x20;
    }
    v22 = v11;
    goto LABEL_31;
  }
  v69 = -1056964601;
LABEL_62:
  v23 = v62;
LABEL_63:
  DbgLogRequest(
    a1,
    44,
    a1,
    retaddr,
    (__int64)v71,
    HIBYTE(v63) | (unsigned __int64)(((unsigned __int8)v63 | (v23 << 8)) << 8),
    0LL);
  v42 = *(_QWORD *)&v77[2];
  v43 = v68;
  if ( !StorEtwLoggingEnabled )
  {
    goto LABEL_88;
  }
  if ( (v68 & 1) != 0 )
  {
    if ( (byte_1401784B5 & 8) == 0 )
    {
      goto LABEL_88;
    }
    v44 = (const wchar_t *)&unk_1401572D4;
    if ( *(_QWORD *)(a1 + 5144) )
    {
      v44 = *(const wchar_t **)(a1 + 5144);
    }
    if ( v11 )
    {
      v45 = (const char *)(v11 + 242);
      v46 = (const char *)(v11 + 177);
      v47 = (const char *)(v11 + 168);
    }
    else
    {
      v45 = (const char *)&dword_14015881C;
      v46 = (const char *)&dword_14015881C;
      v47 = (const char *)&dword_14015881C;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v44,
      &EventMarkAndRemoveFailedDevice,
      (__int64)v45,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 960),
      *(_DWORD *)(a1 + 964),
      *(_DWORD *)(a1 + 56),
      v62,
      v63,
      SHIBYTE(v63),
      (__int64)v79,
      (__int64)&v78,
      *(const wchar_t **)&v77[2],
      v47,
      v46,
      v45,
      v44,
      v70,
      v67,
      v71,
      a6,
      (__int64)v74,
      a8,
      (__int64)Src,
      v68);
  }
  else if ( (v68 & 2) != 0 )
  {
    if ( (byte_1401784B5 & 8) == 0 )
    {
      goto LABEL_88;
    }
    v48 = (const wchar_t *)&unk_1401572D4;
    if ( *(_QWORD *)(a1 + 5144) )
    {
      v48 = *(const wchar_t **)(a1 + 5144);
    }
    if ( v11 )
    {
      v49 = (const char *)(v11 + 242);
      v50 = (const char *)(v11 + 177);
      v51 = (const char *)(v11 + 168);
    }
    else
    {
      v49 = (const char *)&dword_14015881C;
      v50 = (const char *)&dword_14015881C;
      v51 = (const char *)&dword_14015881C;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v48,
      &EventMarkDevicePotentiallyFailed,
      (__int64)v49,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 960),
      *(_DWORD *)(a1 + 964),
      *(_DWORD *)(a1 + 56),
      v62,
      v63,
      SHIBYTE(v63),
      (__int64)v79,
      (__int64)&v78,
      *(const wchar_t **)&v77[2],
      v51,
      v50,
      v49,
      v48,
      v70,
      v67,
      v71,
      a6,
      (__int64)v74,
      a8,
      (__int64)Src,
      v68);
  }
  else
  {
    if ( (byte_1401784B5 & 8) == 0 )
    {
      goto LABEL_88;
    }
    v52 = (const wchar_t *)&unk_1401572D4;
    if ( *(_QWORD *)(a1 + 5144) )
    {
      v52 = *(const wchar_t **)(a1 + 5144);
    }
    if ( v11 )
    {
      v53 = (const char *)(v11 + 242);
      v54 = (const char *)(v11 + 177);
      v55 = (const char *)(v11 + 168);
    }
    else
    {
      v53 = (const char *)&dword_14015881C;
      v54 = (const char *)&dword_14015881C;
      v55 = (const char *)&dword_14015881C;
    }
    McTemplateK0qqqqquuujjzssszshzhbr18hbr20q_EtwWriteTransfer(
      (__int64)v52,
      &EventMarkDeviceFailed,
      (__int64)v53,
      *(_DWORD *)(a1 + 392),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 960),
      *(_DWORD *)(a1 + 964),
      *(_DWORD *)(a1 + 56),
      v62,
      v63,
      SHIBYTE(v63),
      (__int64)v79,
      (__int64)&v78,
      *(const wchar_t **)&v77[2],
      v55,
      v54,
      v53,
      v52,
      v70,
      v67,
      v71,
      a6,
      (__int64)v74,
      a8,
      (__int64)Src,
      v68);
  }
  v43 = v68;
LABEL_88:
  if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v40, 0x400000000000LL, v41, v43) )
  {
    v84 = 16LL;
    v83 = &v78;
    v85 = v79;
    v56 = (char *)(v11 + 168);
    v68 = *(_DWORD *)(a1 + 56);
    v87 = &v68;
    v65 = v62;
    v89 = &v65;
    v91 = &v63;
    v93 = (char *)&v63 + 1;
    v95 = v98;
    v98[0] = LOWORD(v77[0]);
    v86 = 16LL;
    v88 = 4LL;
    v90 = 1LL;
    v92 = 1LL;
    v94 = 1LL;
    v96 = 2LL;
    v97 = v42;
    v98[1] = 0;
    if ( !v11 )
    {
      v56 = (char *)&dword_14015881C;
    }
    tlgCreate1Sz_char((__int64)v99, v56);
    if ( v11 )
    {
      v14 = (char *)(v11 + 177);
    }
    tlgCreate1Sz_char((__int64)v100, v14);
    v101 = &v66;
    v66 = v57;
    v102 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v103, v71);
    tlgWriteTransfer_EtwWriteTransfer((__int64)v82, (unsigned __int8 *)dword_140164754, v58, v59, 0xEu, v82);
  }
  if ( v64 )
  {
    if ( v9 )
    {
      v60 = *(_DEVICE_OBJECT **)(v11 + 8);
    }
    else
    {
      v60 = *(_DEVICE_OBJECT **)(a1 + 8);
    }
    IoInvalidateDeviceState(v60);
  }
  return v69;
}
