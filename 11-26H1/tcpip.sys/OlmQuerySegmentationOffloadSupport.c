/*
 * XREFs of OlmQuerySegmentationOffloadSupport
 * Callers:
 *     TcpBeginTcbSend
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     __security_check_cookie
 *     InetInspectOffload
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        unsigned __int64 a1,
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
  unsigned __int64 v14; // rdi
  unsigned int *v15; // rbx
  __int16 v16; // r8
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
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  char v36; // [rsp+70h] [rbp-90h] BYREF
  char v37; // [rsp+71h] [rbp-8Fh] BYREF
  bool v38; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int8 v39; // [rsp+73h] [rbp-8Dh] BYREF
  _DWORD *v40; // [rsp+78h] [rbp-88h]
  char v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v43; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v44; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v45; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v46; // [rsp+A8h] [rbp-58h] BYREF
  int v47; // [rsp+ACh] [rbp-54h] BYREF
  int v48; // [rsp+B0h] [rbp-50h] BYREF
  int v49; // [rsp+B4h] [rbp-4Ch] BYREF
  int v50; // [rsp+B8h] [rbp-48h] BYREF
  int v51; // [rsp+BCh] [rbp-44h] BYREF
  int v52; // [rsp+C0h] [rbp-40h] BYREF
  int v53; // [rsp+C4h] [rbp-3Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+D8h] [rbp-28h] BYREF
  void *v56; // [rsp+E8h] [rbp-18h]
  int v57; // [rsp+F0h] [rbp-10h]
  int v58; // [rsp+F4h] [rbp-Ch]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  void *v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+11Ch] [rbp+1Ch]
  unsigned int *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  int *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  int *v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  int *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  int *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  char *v73; // [rsp+170h] [rbp+70h]
  __int64 v74; // [rsp+178h] [rbp+78h]
  unsigned int *v75; // [rsp+180h] [rbp+80h]
  __int64 v76; // [rsp+188h] [rbp+88h]
  int *v77; // [rsp+190h] [rbp+90h]
  __int64 v78; // [rsp+198h] [rbp+98h]
  int *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  int *v81; // [rsp+1B0h] [rbp+B0h]
  __int64 v82; // [rsp+1B8h] [rbp+B8h]
  _DWORD **v83; // [rsp+1C0h] [rbp+C0h]
  __int64 v84; // [rsp+1C8h] [rbp+C8h]
  _DWORD **v85; // [rsp+1D0h] [rbp+D0h]
  __int64 v86; // [rsp+1D8h] [rbp+D8h]
  __int64 *v87; // [rsp+1E0h] [rbp+E0h]
  __int64 v88; // [rsp+1E8h] [rbp+E8h]
  unsigned __int8 *v89; // [rsp+1F0h] [rbp+F0h]
  __int64 v90; // [rsp+1F8h] [rbp+F8h]
  char *v91; // [rsp+200h] [rbp+100h]
  __int64 v92; // [rsp+208h] [rbp+108h]
  char *v93; // [rsp+210h] [rbp+110h]
  __int64 v94; // [rsp+218h] [rbp+118h]
  bool *v95; // [rsp+220h] [rbp+120h]
  __int64 v96; // [rsp+228h] [rbp+128h]

  v6 = *(_QWORD *)(a1 + 920);
  v8 = -1073741637;
  v44 = (_DWORD *)a4;
  v9 = *(_QWORD *)(v6 + 8);
  v45 = a3;
  v40 = a2;
  v42 = a5;
  v10 = *(_QWORD *)(v9 + 24);
  v38 = 0;
  if ( v10 )
  {
    LOBYTE(a4) = 0;
    v39 = 0;
    v36 = 0;
    v37 = 0;
    if ( !*(_WORD *)(a1 + 812) && (TcpAllowUnconstrainedInterfaceLso || *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) == v9) )
    {
      v11 = *(_BYTE **)(v9 + 48);
      v12 = 2 * *(_DWORD *)(a1 + 176);
      v13 = v11[81] < 2u;
      v43 = v12;
      if ( !v13 )
      {
        a4 = (unsigned __int8)v11[205];
        v36 = v11[197];
        v37 = v11[198];
        v39 = a4;
      }
      v14 = a1 + 24;
      v15 = (unsigned int *)(v10 + 176);
      v16 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v17 = *(_DWORD *)(v10 + 176);
      if ( v16 == 23 )
      {
        if ( (v17 & 2) != 0 )
        {
          v18 = *(_DWORD *)(v10 + 160);
          if ( v18 )
          {
            if ( v18 >= v12 )
            {
              v19 = InetInspectOffload(
                      a1,
                      *(KSPIN_LOCK **)(a1 + 904),
                      23,
                      a4,
                      *(_WORD *)(a1 + 116),
                      *(_WORD *)(a1 + 118),
                      *(unsigned int ***)(a1 + 32),
                      v6,
                      v34,
                      *(_QWORD *)(v10 + 16),
                      a4,
                      v35,
                      &v38);
              v20 = (_BYTE *)v42;
              v21 = v37;
              if ( v19 )
              {
                v24 = v36;
                v23 = v40;
              }
              else
              {
                *v45 = *(_DWORD *)(v10 + 160);
                *v44 = *(_DWORD *)(v10 + 164);
                *v20 = (*(_DWORD *)(v10 + 168) & 0xC) == 4;
                v22 = (*(_DWORD *)(v10 + 168) & 3) == 1;
                *a6 = v22;
                if ( v38 )
                {
                  *a6 = v21 & v22;
                }
                v23 = v40;
                v8 = 0;
                v24 = v36;
                *v40 = 1;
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
              if ( !(unsigned int)InetInspectOffload(
                                    a1,
                                    *(KSPIN_LOCK **)(a1 + 904),
                                    v16,
                                    a4,
                                    *(_WORD *)(a1 + 116),
                                    *(_WORD *)(a1 + 118),
                                    *(unsigned int ***)(a1 + 32),
                                    v6,
                                    v34,
                                    *(_QWORD *)(v10 + 16),
                                    a4,
                                    v35,
                                    &v38) )
              {
                v20 = (_BYTE *)v42;
                v24 = v36;
                *v45 = *(_DWORD *)(v10 + 148);
                *v44 = *(_DWORD *)(v10 + 152);
                *v20 = 1;
                *a6 = 1;
                if ( v38 )
                {
                  *a6 = v24 & 1;
                }
                v23 = v40;
                v8 = 0;
                v21 = v37;
                *v40 = 1;
                goto LABEL_35;
              }
              v12 = v43;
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
              v27 = InetInspectOffload(
                      a1,
                      *(KSPIN_LOCK **)(a1 + 904),
                      *(_WORD *)(*(_QWORD *)v14 + 24LL),
                      a4,
                      *(_WORD *)(a1 + 116),
                      *(_WORD *)(a1 + 118),
                      *(unsigned int ***)(a1 + 32),
                      *(_QWORD *)(a1 + 920),
                      v34,
                      *(_QWORD *)(v10 + 16),
                      v39,
                      v35,
                      &v38);
              v20 = (_BYTE *)v42;
              v24 = v36;
              if ( v27 )
              {
                v23 = v40;
                v21 = v37;
              }
              else
              {
                *v45 = *(_DWORD *)(v10 + 132);
                *v44 = *(_DWORD *)(v10 + 136);
                *v20 = (*(_DWORD *)(v10 + 140) & 3) == 1;
                v28 = (*(_DWORD *)(v10 + 140) & 0xC) == 4;
                *a6 = v28;
                if ( v38 )
                {
                  *a6 = v24 & v28;
                }
                v23 = v40;
                v8 = 0;
                v21 = v37;
                *v40 = 0;
              }
              goto LABEL_35;
            }
          }
        }
      }
      v24 = v36;
      v23 = v40;
      v21 = v37;
    }
    else
    {
      v24 = 0;
      v15 = (unsigned int *)(v10 + 176);
      v21 = 0;
      v14 = a1 + 24;
      v23 = a2;
    }
    v20 = (_BYTE *)v42;
LABEL_35:
    if ( (unsigned int)dword_14022C448 > 5 )
    {
      v29 = *v15;
      v63 = &v46;
      v47 = v29 & 1;
      v46 = v8;
      v65 = &v47;
      v67 = &v48;
      v49 = *(unsigned __int16 *)(a1 + 812);
      v69 = &v49;
      v50 = TcpAllowUnconstrainedInterfaceLso;
      v71 = &v50;
      v30 = *(_QWORD *)(a1 + 32);
      v64 = 4LL;
      v66 = 4LL;
      v48 = (v29 >> 1) & 1;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v31 = *(_QWORD *)(*(_QWORD *)v30 + 8LL) == *(_QWORD *)(*(_QWORD *)(a1 + 920) + 8LL);
      v73 = &v37;
      v32 = *(_QWORD *)v14;
      v37 = !v31;
      v74 = 1LL;
      LOWORD(v29) = *(_WORD *)(v32 + 24);
      v75 = &v43;
      v51 = *(_DWORD *)(v10 + 132);
      v77 = &v51;
      v52 = *(_DWORD *)(v10 + 148);
      v79 = &v52;
      v53 = *(_DWORD *)(v10 + 160);
      v81 = &v53;
      LODWORD(v44) = (unsigned __int8)*v20;
      v83 = &v44;
      LODWORD(v45) = *a6;
      v85 = &v45;
      LODWORD(v42) = *v23;
      v87 = &v42;
      v89 = &v39;
      v91 = &v36;
      LOWORD(v43) = v29;
      v76 = 2LL;
      v78 = 4LL;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 1LL;
      v36 = v24;
      v92 = 1LL;
      v41 = v21;
      v93 = &v41;
      v94 = 1LL;
      v95 = &v38;
      UserData.Ptr = (ULONGLONG)off_14022C450;
      v96 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_14022C450;
      v60 = &unk_1401FBC97;
      UserData.Reserved = 2;
      v61 = 361;
      v62 = 1;
      LODWORD(v40) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x13u, &UserData);
    }
    return v8;
  }
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v55.Ptr = (ULONGLONG)off_14022C450;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v55.Size = *(unsigned __int16 *)off_14022C450;
    v56 = &unk_1401FBC58;
    v55.Reserved = 2;
    v57 = 51;
    v58 = 1;
    LODWORD(v40) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &v55);
  }
  return v8;
}
