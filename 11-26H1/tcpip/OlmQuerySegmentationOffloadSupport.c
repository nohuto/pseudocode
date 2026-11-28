/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x140100D00
 * Callers:
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     InetInspectOffload @ 0x140090C10 (InetInspectOffload.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        bool *a6)
{
  __int64 v6; // r11
  unsigned int v8; // r15d
  __int64 v9; // r10
  __int64 v10; // r14
  _BYTE *v11; // rcx
  unsigned int v12; // edx
  bool v13; // cf
  __int64 v14; // rdi
  unsigned int *v15; // rbx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  _BYTE *v20; // r10
  char v21; // r11
  bool v22; // al
  _DWORD *v23; // r9
  char v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // eax
  bool v28; // al
  unsigned int v29; // ecx
  __int64 v30; // rax
  bool v31; // zf
  __int64 v32; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  char v37; // [rsp+70h] [rbp-90h] BYREF
  char v38; // [rsp+71h] [rbp-8Fh] BYREF
  bool v39; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int8 v40; // [rsp+73h] [rbp-8Dh] BYREF
  _DWORD *v41; // [rsp+78h] [rbp-88h]
  char v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v45; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v46; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v47; // [rsp+A8h] [rbp-58h] BYREF
  int v48; // [rsp+ACh] [rbp-54h] BYREF
  int v49; // [rsp+B0h] [rbp-50h] BYREF
  int v50; // [rsp+B4h] [rbp-4Ch] BYREF
  int v51; // [rsp+B8h] [rbp-48h] BYREF
  int v52; // [rsp+BCh] [rbp-44h] BYREF
  int v53; // [rsp+C0h] [rbp-40h] BYREF
  int v54; // [rsp+C4h] [rbp-3Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-38h] BYREF
  void *v56; // [rsp+D8h] [rbp-28h] BYREF
  int v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E4h] [rbp-1Ch]
  void *v59; // [rsp+E8h] [rbp-18h]
  int v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+F4h] [rbp-Ch]
  void *UserData; // [rsp+100h] [rbp+0h] BYREF
  int v63; // [rsp+108h] [rbp+8h]
  int v64; // [rsp+10Ch] [rbp+Ch]
  void *v65; // [rsp+110h] [rbp+10h]
  int v66; // [rsp+118h] [rbp+18h]
  int v67; // [rsp+11Ch] [rbp+1Ch]
  unsigned int *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  int *v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  int *v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  int *v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  int *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  char *v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  unsigned int *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  int *v82; // [rsp+190h] [rbp+90h]
  __int64 v83; // [rsp+198h] [rbp+98h]
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  int *v86; // [rsp+1B0h] [rbp+B0h]
  __int64 v87; // [rsp+1B8h] [rbp+B8h]
  _DWORD **v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]
  _DWORD **v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  __int64 *v92; // [rsp+1E0h] [rbp+E0h]
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  unsigned __int8 *v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  char *v96; // [rsp+200h] [rbp+100h]
  __int64 v97; // [rsp+208h] [rbp+108h]
  char *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  bool *v100; // [rsp+220h] [rbp+120h]
  __int64 v101; // [rsp+228h] [rbp+128h]

  v6 = *(_QWORD *)(a1 + 920);
  v8 = -1073741637;
  v45 = (_DWORD *)a4;
  v9 = *(_QWORD *)(v6 + 8);
  v46 = a3;
  v41 = a2;
  v43 = a5;
  v10 = *(_QWORD *)(v9 + 24);
  v39 = 0;
  if ( v10 )
  {
    LOBYTE(a4) = 0;
    v40 = 0;
    v37 = 0;
    v38 = 0;
    if ( !*(_WORD *)(a1 + 812) && (TcpAllowUnconstrainedInterfaceLso || *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) == v9) )
    {
      v11 = *(_BYTE **)(v9 + 48);
      v12 = 2 * *(_DWORD *)(a1 + 176);
      v13 = v11[81] < 2u;
      v44 = v12;
      if ( !v13 )
      {
        a4 = (unsigned __int8)v11[205];
        v37 = v11[197];
        v38 = v11[198];
        v40 = a4;
      }
      v14 = a1 + 24;
      v15 = (unsigned int *)(v10 + 176);
      v16 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL);
      v17 = *(_DWORD *)(v10 + 176);
      if ( (_WORD)v16 == 23 )
      {
        if ( (v17 & 2) != 0 )
        {
          v18 = *(_DWORD *)(v10 + 160);
          if ( v18 )
          {
            if ( v18 >= v12 )
            {
              LOWORD(UserDataCount) = *(_WORD *)(a1 + 116);
              v19 = InetInspectOffload(
                      a1,
                      *(KSPIN_LOCK **)(a1 + 904),
                      23LL,
                      a4,
                      UserDataCount,
                      *(_WORD *)(a1 + 118),
                      *(_QWORD *)(a1 + 32),
                      v6,
                      v35,
                      *(_QWORD *)(v10 + 16),
                      a4,
                      v36,
                      &v39);
              v20 = (_BYTE *)v43;
              v21 = v38;
              if ( v19 )
              {
                v24 = v37;
                v23 = v41;
              }
              else
              {
                *v46 = *(_DWORD *)(v10 + 160);
                *v45 = *(_DWORD *)(v10 + 164);
                *v20 = (*(_DWORD *)(v10 + 168) & 0xC) == 4;
                v22 = (*(_DWORD *)(v10 + 168) & 3) == 1;
                *a6 = v22;
                if ( v39 )
                  *a6 = v21 & v22;
                v23 = v41;
                v8 = 0;
                v24 = v37;
                *v41 = 1;
              }
              goto LABEL_35;
            }
          }
        }
      }
      else
      {
        if ( (v17 & 1) != 0 )
        {
          v25 = *(_DWORD *)(v10 + 148);
          if ( v25 )
          {
            if ( v25 >= v12 )
            {
              LOWORD(UserDataCount) = *(_WORD *)(a1 + 116);
              if ( !(unsigned int)InetInspectOffload(
                                    a1,
                                    *(KSPIN_LOCK **)(a1 + 904),
                                    v16,
                                    a4,
                                    UserDataCount,
                                    *(_WORD *)(a1 + 118),
                                    *(_QWORD *)(a1 + 32),
                                    v6,
                                    v35,
                                    *(_QWORD *)(v10 + 16),
                                    a4,
                                    v36,
                                    &v39) )
              {
                v20 = (_BYTE *)v43;
                v24 = v37;
                *v46 = *(_DWORD *)(v10 + 148);
                *v45 = *(_DWORD *)(v10 + 152);
                *v20 = 1;
                *a6 = 1;
                if ( v39 )
                  *a6 = v24 & 1;
                v23 = v41;
                v8 = 0;
                v21 = v38;
                *v41 = 1;
                goto LABEL_35;
              }
              v12 = v44;
            }
          }
        }
        if ( (*v15 & 1) != 0 )
        {
          v26 = *(_DWORD *)(v10 + 132);
          if ( v26 )
          {
            if ( v26 >= v12 )
            {
              LOWORD(UserDataCount) = *(_WORD *)(a1 + 116);
              v27 = InetInspectOffload(
                      a1,
                      *(KSPIN_LOCK **)(a1 + 904),
                      *(unsigned __int16 *)(*(_QWORD *)v14 + 24LL),
                      a4,
                      UserDataCount,
                      *(_WORD *)(a1 + 118),
                      *(_QWORD *)(a1 + 32),
                      *(_QWORD *)(a1 + 920),
                      v35,
                      *(_QWORD *)(v10 + 16),
                      v40,
                      v36,
                      &v39);
              v20 = (_BYTE *)v43;
              v24 = v37;
              if ( v27 )
              {
                v23 = v41;
                v21 = v38;
              }
              else
              {
                *v46 = *(_DWORD *)(v10 + 132);
                *v45 = *(_DWORD *)(v10 + 136);
                *v20 = (*(_DWORD *)(v10 + 140) & 3) == 1;
                v28 = (*(_DWORD *)(v10 + 140) & 0xC) == 4;
                *a6 = v28;
                if ( v39 )
                  *a6 = v24 & v28;
                v23 = v41;
                v8 = 0;
                v21 = v38;
                *v41 = 0;
              }
              goto LABEL_35;
            }
          }
        }
      }
      v24 = v37;
      v23 = v41;
      v21 = v38;
    }
    else
    {
      v24 = 0;
      v15 = (unsigned int *)(v10 + 176);
      v21 = 0;
      v14 = a1 + 24;
      v23 = a2;
    }
    v20 = (_BYTE *)v43;
LABEL_35:
    if ( (unsigned int)dword_14022C448 > 5 )
    {
      v29 = *v15;
      v68 = &v47;
      v48 = v29 & 1;
      v47 = v8;
      v70 = &v48;
      v72 = &v49;
      v50 = *(unsigned __int16 *)(a1 + 812);
      v74 = &v50;
      v51 = TcpAllowUnconstrainedInterfaceLso;
      v76 = &v51;
      v30 = *(_QWORD *)(a1 + 32);
      v69 = 4LL;
      v71 = 4LL;
      v49 = (v29 >> 1) & 1;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 4LL;
      v31 = *(_QWORD *)(*(_QWORD *)v30 + 8LL) == *(_QWORD *)(*(_QWORD *)(a1 + 920) + 8LL);
      v78 = &v38;
      v32 = *(_QWORD *)v14;
      v38 = !v31;
      v79 = 1LL;
      LOWORD(v29) = *(_WORD *)(v32 + 24);
      v80 = &v44;
      v52 = *(_DWORD *)(v10 + 132);
      v82 = &v52;
      v53 = *(_DWORD *)(v10 + 148);
      v84 = &v53;
      v54 = *(_DWORD *)(v10 + 160);
      v86 = &v54;
      LODWORD(v45) = (unsigned __int8)*v20;
      v88 = &v45;
      LODWORD(v46) = *a6;
      v90 = &v46;
      LODWORD(v43) = *v23;
      v92 = &v43;
      v94 = &v40;
      v96 = &v37;
      LOWORD(v44) = v29;
      v81 = 2LL;
      v83 = 4LL;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 4LL;
      v93 = 4LL;
      v95 = 1LL;
      v37 = v24;
      v97 = 1LL;
      v42 = v21;
      v98 = &v42;
      v99 = 1LL;
      v100 = &v39;
      UserData = off_14022C450;
      v101 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      v63 = *(unsigned __int16 *)off_14022C450;
      v65 = &unk_1401FBC97;
      v64 = 2;
      v66 = 361;
      v67 = 1;
      LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    return v8;
  }
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v56 = off_14022C450;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v57 = *(unsigned __int16 *)off_14022C450;
    v59 = &unk_1401FBC58;
    v58 = 2;
    v60 = 51;
    v61 = 1;
    LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v56);
  }
  return v8;
}
