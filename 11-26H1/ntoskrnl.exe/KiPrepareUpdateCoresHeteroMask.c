/*
 * XREFs of KiPrepareUpdateCoresHeteroMask
 * Callers:
 *     KiConfigureHeteroMultiCoreProcessors
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     memset_0
 */

void __fastcall KiPrepareUpdateCoresHeteroMask(
        char a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        struct _KAFFINITY_EX *a8,
        struct _KAFFINITY_EX *a9,
        struct _KAFFINITY_EX *a10,
        unsigned __int16 *a11,
        struct _KAFFINITY_EX *a12,
        struct _KAFFINITY_EX *a13)
{
  __int64 v13; // rsi
  unsigned int v14; // ebx
  int v15; // edx
  unsigned __int8 v16; // r12
  unsigned __int8 v17; // r13
  unsigned __int8 v18; // r15
  unsigned __int8 v19; // r14
  int v20; // ecx
  __int64 v21; // rax
  bool v22; // zf
  unsigned __int8 v23; // dl
  __int64 v24; // r8
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  unsigned __int16 v28; // cx
  struct _KAFFINITY_EX *v29; // r14
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // al
  int v32; // eax
  int v33; // ebx
  unsigned __int8 v34; // cl
  unsigned __int8 v35; // al
  unsigned __int8 v36; // al
  struct _KAFFINITY_EX *v37; // r13
  unsigned __int16 *p_Count; // rsi
  unsigned int v39; // edx
  unsigned int v40; // r14d
  unsigned __int8 v41; // cl
  __int64 v42; // rbx
  unsigned __int8 v43; // al
  bool v44; // cf
  unsigned __int8 v45; // cl
  int v46; // eax
  struct _KAFFINITY_EX *v47; // r15
  __int64 v48; // rbx
  __int64 v49; // rdi
  struct _KAFFINITY_EX *v50; // rcx
  struct _KAFFINITY_EX *v51; // rcx
  struct _KAFFINITY_EX *v52; // rcx
  struct _KAFFINITY_EX *v53; // r8
  int v54; // eax
  int v55; // r12d
  unsigned __int8 v56; // cl
  unsigned __int8 v57; // al
  unsigned __int8 v58; // al
  struct _KAFFINITY_EX *v59; // rsi
  unsigned int v60; // ebx
  __int64 v61; // r15
  struct _KAFFINITY_EX *v62; // r14
  struct _KAFFINITY_EX *v63; // rcx
  struct _KAFFINITY_EX *v64; // rcx
  struct _KAFFINITY_EX *v65; // rcx
  struct _KAFFINITY_EX *v66; // rcx
  struct _KAFFINITY_EX *v67; // r14
  struct _KAFFINITY_EX *v68; // rcx
  struct _KAFFINITY_EX *v69; // rcx
  unsigned int v70; // [rsp+20h] [rbp-E0h] BYREF
  char v71; // [rsp+24h] [rbp-DCh]
  int v72; // [rsp+28h] [rbp-D8h]
  __int128 v73; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v74; // [rsp+40h] [rbp-C0h]
  int v75; // [rsp+48h] [rbp-B8h]
  int v76; // [rsp+4Ch] [rbp-B4h]
  int v77; // [rsp+50h] [rbp-B0h]
  struct _KAFFINITY_EX *v78; // [rsp+58h] [rbp-A8h]
  struct _KAFFINITY_EX *v79; // [rsp+60h] [rbp-A0h]
  struct _KAFFINITY_EX *v80; // [rsp+68h] [rbp-98h]
  struct _KAFFINITY_EX *v81; // [rsp+70h] [rbp-90h]
  __int64 v82; // [rsp+78h] [rbp-88h]
  struct _KAFFINITY_EX *v83; // [rsp+80h] [rbp-80h]
  struct _KAFFINITY_EX *v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  struct _KAFFINITY_EX v86; // [rsp+A0h] [rbp-60h] BYREF

  v13 = a2;
  v79 = a9;
  v78 = a8;
  v80 = a10;
  v81 = (struct _KAFFINITY_EX *)a11;
  v83 = a12;
  v84 = a13;
  v77 = a3;
  v82 = a2;
  v71 = a1;
  v74 = 0LL;
  v76 = a4;
  v73 = 0LL;
  memset_0(&v86.8, 0, sizeof(v86.8));
  *(_QWORD *)&v86.Count = 2097153LL;
  memset_0(&v86.8, 0, sizeof(v86.8));
  v14 = 0;
  v15 = *(_DWORD *)(a6 + 4);
  v16 = 0;
  v17 = 0;
  v72 = v15;
  v70 = 0;
  v18 = -1;
  v19 = -1;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v20 = 0;
    v70 = 0;
    v75 = 0;
    while ( 1 )
    {
      v21 = a5 + v15 * v20;
      v85 = v21;
      if ( v71 )
      {
        v22 = *(_BYTE *)(a6 + 4 * v21 + 51) == 0;
      }
      else
      {
        v22 = *(_BYTE *)(a6 + 4 * v21 + 50) == 0;
      }
      if ( v22 )
      {
        KeAddProcessorAffinityEx(&v86.Count, v14);
        v23 = *(_BYTE *)(v70 + *(_QWORD *)(a6 + 16));
        v24 = v77 + 2LL * v76;
        if ( v23 >= *((_BYTE *)&KiMultiCoreHeteroLowerArchThreshold + v24)
          && v23 <= *((_BYTE *)&KiMultiCoreHeteroUpperArchThreshold + v24) )
        {
          if ( !v71 )
          {
            KeAddProcessorAffinityEx(&v78->Count, v14);
            v15 = v72;
            v30 = *(_BYTE *)(a6 + 4 * v85 + 48);
            v31 = v18;
            if ( v18 >= v30 )
            {
              v31 = *(_BYTE *)(a6 + 4 * v85 + 48);
            }
            v18 = v31;
            if ( v16 <= v30 )
            {
              v16 = *(_BYTE *)(a6 + 4 * v85 + 48);
            }
            goto LABEL_16;
          }
          KeAddProcessorAffinityEx(&v79->Count, v14);
          v25 = *(_BYTE *)(a6 + 4 * v85 + 49);
          v26 = v19;
          if ( v19 >= v25 )
          {
            v26 = *(_BYTE *)(a6 + 4 * v85 + 49);
          }
          v19 = v26;
          v27 = v17;
          if ( v17 <= v25 )
          {
            v27 = *(_BYTE *)(a6 + 4 * v85 + 49);
          }
          v17 = v27;
        }
        v15 = v72;
      }
LABEL_16:
      v14 = v75 + 1;
      v70 = v14;
      v20 = ++v75;
      if ( v14 >= (unsigned int)KeNumberProcessors_0 )
      {
        v13 = v82;
        v70 = v14;
        break;
      }
    }
  }
  v28 = 0;
  if ( !v71 )
  {
    v29 = v78;
    while ( v28 < v78->Count )
    {
      if ( v78->Bitmap[v28] )
      {
        v33 = v72;
        goto LABEL_36;
      }
      ++v28;
    }
    RtlpCopyAffinityEx(v78, v78->Size, &v86);
    *(_QWORD *)&v73 = &v86;
    *((_QWORD *)&v73 + 1) = v86.Bitmap[0];
    v32 = KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73);
    v33 = v72;
    while ( !v32 )
    {
      v34 = *(_BYTE *)(a6 + 4LL * (a5 + v33 * v70) + 48);
      v35 = v18;
      if ( v18 >= v34 )
      {
        v35 = *(_BYTE *)(a6 + 4LL * (a5 + v33 * v70) + 48);
      }
      v18 = v35;
      v36 = v16;
      if ( v16 <= v34 )
      {
        v36 = *(_BYTE *)(a6 + 4LL * (a5 + v33 * v70) + 48);
      }
      v16 = v36;
      v32 = KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73);
    }
LABEL_36:
    *(_QWORD *)&v73 = v29;
    LOWORD(v74) = 0;
    *((_QWORD *)&v73 + 1) = v29->Bitmap[0];
    if ( !(unsigned int)KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73) )
    {
      v37 = v80;
      p_Count = &v81->Count;
      while ( 1 )
      {
        if ( a7 )
        {
          v40 = v70;
          v41 = v18 + 1;
          if ( (unsigned int)v18 + 1 <= *(unsigned __int8 *)(*(_QWORD *)(a6 + 24) + 2LL * a5) )
          {
            v41 = *(_BYTE *)(*(_QWORD *)(a6 + 24) + 2LL * a5);
          }
          v42 = 4LL * (a5 + v33 * v70);
          v43 = v41;
          v44 = v41 < v16;
          v45 = v16;
          if ( v44 )
          {
            v45 = v43;
          }
          if ( v18 == v16 || *(_BYTE *)(a6 + v42 + 48) >= v45 )
          {
            KeAddProcessorAffinityEx(&v37->Count, v70);
          }
          if ( *(_BYTE *)(a6 + v42 + 48) != v16 )
          {
            goto LABEL_50;
          }
          v39 = v40;
        }
        else
        {
          KeAddProcessorAffinityEx(&v37->Count, v70);
          v39 = v70;
        }
        KeAddProcessorAffinityEx(p_Count, v39);
LABEL_50:
        v46 = KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73);
        v33 = v72;
        if ( v46 )
        {
          goto LABEL_51;
        }
      }
    }
    goto LABEL_52;
  }
  v47 = v79;
  while ( v28 < v79->Count )
  {
    if ( v79->Bitmap[v28] )
    {
      v55 = v72;
      goto LABEL_72;
    }
    ++v28;
  }
  RtlpCopyAffinityEx(v79, v79->Size, &v86);
  *(_QWORD *)&v73 = &v86;
  *((_QWORD *)&v73 + 1) = v86.Bitmap[0];
  v54 = KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73);
  v55 = v72;
  while ( !v54 )
  {
    v56 = *(_BYTE *)(a6 + 4LL * (a5 + v55 * v70) + 49);
    v57 = v19;
    if ( v19 >= v56 )
    {
      v57 = *(_BYTE *)(a6 + 4LL * (a5 + v55 * v70) + 49);
    }
    v19 = v57;
    v58 = v17;
    if ( v17 <= v56 )
    {
      v58 = *(_BYTE *)(a6 + 4LL * (a5 + v55 * v70) + 49);
    }
    v17 = v58;
    v54 = KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73);
  }
LABEL_72:
  *(_QWORD *)&v73 = v47;
  LOWORD(v74) = 0;
  *((_QWORD *)&v73 + 1) = v47->Bitmap[0];
  if ( !(unsigned int)KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73) )
  {
    v59 = v80;
    do
    {
      v60 = v70;
      v61 = a5 + v55 * v70;
      if ( v19 == v17 || *(_BYTE *)(a6 + 4LL * (a5 + v55 * v70) + 49) > v19 )
      {
        KeAddProcessorAffinityEx(&v83->Count, v70);
      }
      if ( *(_BYTE *)(a6 + 4 * v61 + 49) == v17 )
      {
        KeAddProcessorAffinityEx(&v84->Count, v60);
      }
      if ( !a7 && *(_BYTE *)(a6 + 4 * v61 + 49) == v19 )
      {
        KeAddProcessorAffinityEx(&v59->Count, v60);
        KeAddProcessorAffinityEx(&v81->Count, v60);
      }
    }
    while ( !(unsigned int)KeEnumerateNextProcessor(&v70, (unsigned __int16 **)&v73) );
LABEL_51:
    v13 = v82;
    v29 = v78;
LABEL_52:
    v47 = v79;
    goto LABEL_53;
  }
  v29 = v78;
LABEL_53:
  v48 = v76;
  v49 = v77;
  switch ( KiDynamicHeteroCpuPolicy[2 * v76 + v77] )
  {
    case 1:
      v67 = v83;
      v68 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v77 + 2LL * v76) + 48);
      RtlpCopyAffinityEx(v68, v68->Size, v83);
      v69 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 160);
      RtlpCopyAffinityEx(v69, v69->Size, v67);
      v52 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 272);
      goto LABEL_88;
    case 2:
      v65 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v77 + 2LL * v76) + 48);
      RtlpCopyAffinityEx(v65, v65->Size, v47);
      v66 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 160);
      RtlpCopyAffinityEx(v66, v66->Size, v83);
      v52 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 272);
LABEL_88:
      v53 = v84;
      goto LABEL_89;
    case 3:
      v62 = v80;
      v63 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v77 + 2LL * v76) + 48);
      RtlpCopyAffinityEx(v63, v63->Size, v80);
      v64 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 160);
      RtlpCopyAffinityEx(v64, v64->Size, v62);
      v52 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 272);
      break;
    case 4:
      v50 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v77 + 2LL * v76) + 48);
      RtlpCopyAffinityEx(v50, v50->Size, v29);
      v51 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 160);
      RtlpCopyAffinityEx(v51, v51->Size, v80);
      v52 = *(struct _KAFFINITY_EX **)(v13 + 8 * (v49 + 2 * v48) + 272);
      break;
    default:
      return;
  }
  v53 = v81;
LABEL_89:
  RtlpCopyAffinityEx(v52, v52->Size, v53);
}
