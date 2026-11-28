/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800C0AF8
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x1800C03DC (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1800C06A8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1800C0830 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1800C09E0 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        char **a4,
        unsigned __int16 *a5)
{
  char *v7; // r10
  char *v8; // r15
  char *v9; // rcx
  __int64 v10; // r8
  char *v11; // rdi
  __int64 v12; // rbx
  char *v13; // rbx
  unsigned __int16 v14; // si
  char *v15; // rdi
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  char *v18; // rdx
  unsigned __int16 v19; // si
  __int64 v20; // rax
  ULONG v21; // r13d
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // cx
  bool v24; // cf
  bool v25; // zf
  bool v26; // si
  unsigned __int16 v27; // dx
  const struct _EVENT_RECORD *v28; // rax
  EVENT_DESCRIPTOR v29; // xmm0
  __int64 v30; // rcx
  int v31; // eax
  char *v32; // r15
  unsigned __int16 *v33; // rcx
  unsigned __int16 v34; // r8
  unsigned __int16 v35; // dx
  ULONG v36; // ecx
  char *lpVtbl; // r9
  int v38; // ecx
  unsigned __int16 *v39; // r15
  unsigned __int16 v40; // r8
  ULONG v41; // ecx
  unsigned __int16 *v42; // r15
  unsigned __int16 *v43; // r10
  unsigned __int8 v44; // dl
  __int64 v45; // r8
  char v46; // r9
  __int64 v47; // rbx
  unsigned __int16 v48; // dx
  struct _EVENT_PROPERTY_INFO *v49; // rdi
  int v50; // ecx
  unsigned __int16 v51; // r8
  int v52; // r11d
  int v53; // ecx
  int v54; // eax
  __int16 v55; // r10
  char v56; // r8
  __int16 v57; // ax
  __int16 v58; // dx
  unsigned __int8 v59; // r9
  __int16 CustomSchemaOffset_low; // cx
  ULONG MapNameOffset; // eax
  unsigned __int16 v62; // dx
  unsigned __int16 v63; // si
  __int64 v64; // rbx
  char *v65; // r15
  bool v66; // r10
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  unsigned int v75; // ecx
  unsigned int v76; // ecx
  unsigned int v77; // ecx
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  __int16 v80; // ax
  __int16 v81; // cx
  USHORT v82; // ax
  ULONG v83; // eax
  unsigned __int8 v85; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v86; // [rsp+41h] [rbp-BFh]
  unsigned __int16 v87[2]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v88; // [rsp+48h] [rbp-B8h]
  char v89; // [rsp+4Ah] [rbp-B6h]
  char v90; // [rsp+4Bh] [rbp-B5h]
  unsigned __int8 v91; // [rsp+4Ch] [rbp-B4h]
  bool v92; // [rsp+4Dh] [rbp-B3h]
  char v93; // [rsp+4Eh] [rbp-B2h]
  int v94; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v95; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 *v96; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v97; // [rsp+60h] [rbp-A0h] BYREF
  char *v98; // [rsp+68h] [rbp-98h]
  struct Field v99; // [rsp+70h] [rbp-90h] BYREF
  char v100; // [rsp+78h] [rbp-88h]
  char v101; // [rsp+79h] [rbp-87h]
  __int16 v102; // [rsp+7Ah] [rbp-86h]
  int v103; // [rsp+7Ch] [rbp-84h]
  void *Src; // [rsp+80h] [rbp-80h]
  unsigned __int16 v105; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v106; // [rsp+90h] [rbp-70h]
  const struct _EVENT_RECORD *v107; // [rsp+98h] [rbp-68h]
  char *v108; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v109; // [rsp+A8h] [rbp-58h]
  struct _EVENT_PROPERTY_INFO *v110; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v111; // [rsp+B8h] [rbp-48h]
  _BYTE v112[768]; // [rsp+C0h] [rbp-40h] BYREF

  v107 = (const struct _EVENT_RECORD *)a4;
  v88 = a2;
  v7 = 0LL;
  v109 = a5;
  v8 = 0LL;
  v108 = 0LL;
  if ( *((_WORD *)a4 + 42) )
  {
    v9 = a4[11];
    v10 = *((unsigned __int16 *)a4 + 42);
    do
    {
      if ( *((_WORD *)v9 + 1) == 11 )
      {
        v8 = v9;
      }
      else if ( *((_WORD *)v9 + 1) == 12 )
      {
        v7 = v9;
      }
      v9 += 16;
      --v10;
    }
    while ( v10 );
    v108 = v8;
    if ( v7 )
    {
      if ( v8 )
      {
        v11 = (char *)*((_QWORD *)v7 + 1);
        v12 = *((unsigned __int16 *)v7 + 3);
        goto LABEL_13;
      }
      return 1392LL;
    }
    if ( v8 )
      return 1392LL;
  }
  v11 = a4[12];
  v12 = *((unsigned __int16 *)a4 + 43);
LABEL_13:
  v13 = &v11[v12];
  v98 = v13;
  if ( (unsigned __int64)(v13 - v11) < 2 )
    return 1392LL;
  v14 = *(_WORD *)v11;
  v15 = v11 + 2;
  if ( v14 < 3u )
    return 1392LL;
  v16 = v14 - 2;
  if ( &v15[v16] > v13 )
    return 1392LL;
  v17 = strnlen(v15, v16);
  if ( v17 >= v16 )
    return 1392LL;
  v18 = &v15[v17 + 1];
  v19 = -1 - v17 + v16;
  if ( v13 - v18 < v19 )
    return 1392LL;
  v97 = (unsigned __int16 *)&v18[v19];
  if ( v8 )
  {
    v20 = *((unsigned __int16 *)v8 + 3);
    v97 = (unsigned __int16 *)*((_QWORD *)v8 + 1);
    v98 = (char *)v97 + v20;
  }
  v94 = 0;
  v85 = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`34'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
                       &v97,
                       &v94,
                       (__int64)&v99,
                       (__int64)v112,
                       (unsigned __int8 *)v87,
                       &v85) )
    return 1392LL;
  v21 = v85;
  v22 = v88;
  v23 = 24 * v85 + 112;
  v24 = v23 < v88;
  v25 = v23 == v88;
  *a3 = v23;
  v26 = v24 || v25;
  v27 = 0;
  v92 = v24 || v25;
  if ( v24 || v25 )
  {
    memset_0(a1, 0, v23);
    v28 = v107;
    a1->ProviderGuid = *(GUID *)((char *)v107 + 24);
    a1->EventGuid = *(GUID *)((char *)v28 + 24);
    v29 = *(EVENT_DESCRIPTOR *)((char *)v28 + 40);
    a1->Flags = 16 * v94;
    v27 = 0;
    a1->EventDescriptor = v29;
    a1->PropertyCount = v21;
    a1->DecodingSource = DecodingSourceTlg;
  }
  v30 = *a3;
  v94 = v22;
  v31 = v22 - (_DWORD)v30;
  v25 = v22 == (_DWORD)v30;
  v32 = (char *)a1 + v30;
  v33 = (unsigned __int16 *)((char *)a1 + v30);
  if ( v31 >= 0 && !v25 )
    v27 = v31;
  TraceLogging::MetadataReader::Utf16FromUtf8(v33, v27, v87, v15);
  v34 = v87[0];
  v35 = 0;
  if ( v26 )
  {
    v36 = *a3;
    if ( (int)(v36 + v87[0]) <= v22 )
      a1->ProviderNameOffset = v36;
  }
  lpVtbl = (char *)v99.lpVtbl;
  v38 = (unsigned __int16)(v34 + *a3);
  v39 = (unsigned __int16 *)&v32[v34];
  *a3 = v38;
  if ( v22 - v38 > 0 )
    v35 = v22 - v38;
  TraceLogging::MetadataReader::Utf16FromUtf8(v39, v35, v87, lpVtbl);
  v40 = v87[0];
  if ( v26 )
  {
    v41 = *a3;
    if ( (int)(v41 + v87[0]) <= v22 )
      a1->TaskNameOffset = v41;
  }
  *a3 += v40;
  v42 = (unsigned __int16 *)((char *)v39 + v40);
  if ( (v101 & 0x7F) == 0 )
  {
    if ( v26 )
      a1->TopLevelPropertyCount = 0;
    goto LABEL_177;
  }
  v43 = v97;
  v44 = 1;
  v106 = v97;
LABEL_35:
  while ( 2 )
  {
    v45 = (unsigned __int8)v112[6 * v44 + 3];
    v46 = v112[6 * (unsigned __int8)v112[6 * (unsigned __int8)v112[6 * v45] + 1] + 3];
    do
    {
      v44 = v112[6 * (unsigned __int8)v45 + 1];
      if ( v44 )
        goto LABEL_35;
      LOBYTE(v45) = v112[6 * (unsigned __int8)v45 + 3];
    }
    while ( (_BYTE)v45 != v46 );
LABEL_38:
    LOBYTE(v87[0]) = v21;
    v90 = v45;
    do
    {
      v47 = (unsigned __int8)v45;
      v111 = 3LL * (unsigned __int8)v45;
      v97 = (unsigned __int16 *)((char *)v43 + *(unsigned __int16 *)&v112[6 * (unsigned __int8)v45 + 4]);
      TraceLogging::MetadataReader::ReadField((struct FieldVtbl **)&v97, &v99);
      LOBYTE(v21) = v21 - 1;
      v86 = v21;
      v85 = v21;
      v48 = 0;
      v49 = (struct _EVENT_PROPERTY_INFO *)((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26);
      v50 = v94 - *a3;
      v110 = v49;
      if ( v50 > 0 )
        v48 = v50;
      TraceLogging::MetadataReader::Utf16FromUtf8(v42, v48, &v95, (char *)v99.lpVtbl);
      v51 = v95;
      v52 = v94;
      if ( v26 )
      {
        v53 = *a3;
        if ( v53 + v95 <= v94 )
          *(_DWORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 4) = v53;
      }
      *a3 += v51;
      v42 = (unsigned __int16 *)((char *)v42 + v51);
      v96 = (unsigned __int8 *)v42;
      if ( v49 )
      {
        v54 = v103;
        if ( v103 )
        {
          v49->Flags |= 0x40u;
          *(_DWORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 0x14) = v54;
        }
      }
      v55 = v102;
      v56 = v100 & 0x60;
      v93 = v100 & 0x60;
      if ( (v100 & 0x60) == 0x20 && !v102 )
      {
        if ( !v49 )
          goto LABEL_167;
        *(_DWORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 8) = 0;
        v57 = 1;
LABEL_160:
        v49->count = v57;
        goto LABEL_167;
      }
      v58 = 31;
      v59 = v100 & 0x1F;
      v91 = v100 & 0x1F;
      if ( (v100 & 0x1F) == 0x18 )
      {
        if ( v56 != 96 )
        {
          if ( v49 )
          {
            if ( (v101 & 0x7F) != 0 )
            {
              CustomSchemaOffset_low = (unsigned __int8)LOWORD(a1->EventPropertyInfoArray[v47].customSchemaType.CustomSchemaOffset);
              MapNameOffset = a1->EventPropertyInfoArray[v47].nonStructType.MapNameOffset;
              a1->EventPropertyInfoArray[v47].nonStructType.MapNameOffset = 0;
              *(_WORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 8) = CustomSchemaOffset_low;
              *(_WORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 0xA) = MapNameOffset >> 8;
            }
            else
            {
              *(_DWORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 8) = 0;
            }
            *(_WORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 0x12) = 0;
          }
          if ( (v100 & 0x40) != 0 )
          {
            if ( v49 )
            {
              v49->Flags |= 5u;
              *(_WORD *)(((unsigned __int64)&a1->EventPropertyInfoArray[(unsigned __int8)v21] & -(__int64)v26) + 0x10) = (unsigned __int8)v21 - 1;
            }
            TraceLogging::MetadataReader::AddImpliedProperty(
              &v99,
              &v110,
              (unsigned __int16 **)&v96,
              &v85,
              a3,
              v88,
              v26,
              0);
LABEL_66:
            v42 = (unsigned __int16 *)v96;
            LOBYTE(v21) = v85;
            goto LABEL_167;
          }
          if ( !v49 )
            goto LABEL_167;
          v49->Flags |= 1u;
          v57 = 1;
          if ( v56 == 32 )
            v57 = v55;
          goto LABEL_160;
        }
LABEL_68:
        v62 = v105;
        LOWORD(v21) = 14;
        v89 = 1;
        v63 = v105 + 4;
        if ( v49 && v63 + *a3 <= v52 )
        {
          v49->Flags |= 0x80u;
          v49->nonStructType.MapNameOffset = *a3;
          v64 = v62;
          *v42 = v59;
          v42[1] = v62;
          v65 = (char *)(v42 + 2);
          memcpy_0(v65, Src, v62);
          v56 = v93;
          v42 = (unsigned __int16 *)&v65[v64];
          v59 = v91;
          v96 = (unsigned __int8 *)v42;
        }
        *a3 += v63;
        v66 = v89;
        v26 = v92;
        v58 = 31;
        goto LABEL_81;
      }
      if ( v56 == 96 )
        goto LABEL_68;
      LOWORD(v21) = v59;
      v66 = 0;
      if ( v59 )
      {
        switch ( v59 )
        {
          case 0xEu:
            if ( v56 )
              return 1392LL;
            v66 = 1;
            break;
          case 0x16u:
            LOWORD(v21) = 300;
            break;
          case 0x17u:
            LOWORD(v21) = 301;
            break;
        }
      }
      else if ( v56 )
      {
        return 1392LL;
      }
LABEL_81:
      v67 = v101 & 0x7F;
      if ( v67 > 8 )
      {
        v74 = v67 - 9;
        if ( !v74 )
        {
          v58 = 24;
          goto LABEL_120;
        }
        v75 = v74 - 1;
        if ( !v75 )
        {
          v58 = 25;
          goto LABEL_120;
        }
        v76 = v75 - 1;
        if ( !v76 )
        {
          v58 = 28;
          goto LABEL_120;
        }
        v77 = v76 - 1;
        if ( !v77 )
        {
          v58 = 34;
          goto LABEL_120;
        }
        v78 = v77 - 1;
        if ( !v78 )
        {
          v58 = 30;
          goto LABEL_120;
        }
        v79 = v78 - 1;
        if ( v79 )
        {
          if ( v79 == 1 )
          {
            v58 = 32;
            goto LABEL_120;
          }
LABEL_113:
          v58 = 0;
        }
      }
      else if ( v67 == 8 )
      {
        v58 = 23;
      }
      else
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          v69 = v68 - 1;
          if ( v69 )
          {
            v70 = v69 - 1;
            if ( v70 )
            {
              v71 = v70 - 1;
              if ( v71 )
              {
                v72 = v71 - 1;
                if ( v72 )
                {
                  v73 = v72 - 1;
                  if ( v73 )
                  {
                    if ( v73 != 1 )
                      goto LABEL_113;
                    v58 = 22;
                  }
                  else
                  {
                    v58 = 21;
                  }
                }
                else
                {
                  v58 = 20;
                }
              }
              else
              {
                switch ( (unsigned __int16)v21 )
                {
                  case 4u:
                    v58 = 16;
                    break;
                  case 6u:
                    v58 = 17;
                    break;
                  case 8u:
                    v58 = 18;
                    break;
                  case 0xAu:
                    v58 = 19;
                    break;
                  default:
                    v58 = 15;
                    break;
                }
              }
            }
            else
            {
              v58 = 13;
            }
          }
          else
          {
            v58 = 1;
          }
        }
        else
        {
          v58 = 301;
        }
      }
LABEL_120:
      if ( v49 && !v66 )
      {
        if ( (unsigned __int16)v21 > 0xBu )
        {
          switch ( (unsigned __int16)v21 )
          {
            case 0xCu:
              goto LABEL_134;
            case 0xDu:
              goto LABEL_141;
            case 0xEu:
              goto LABEL_144;
            case 0xFu:
              v80 = 16;
              goto LABEL_135;
            case 0x11u:
              goto LABEL_154;
            case 0x12u:
              v81 = 16;
              goto LABEL_155;
            case 0x14u:
              v49->length = 4;
              break;
            case 0x15u:
LABEL_154:
              v81 = 8;
LABEL_155:
              v49->length = v81;
              break;
          }
        }
        else
        {
          if ( (unsigned __int16)v21 == 11 )
            goto LABEL_141;
          if ( !(_WORD)v21 )
          {
            v49->length = 0;
            goto LABEL_136;
          }
          switch ( (unsigned __int16)v21 )
          {
            case 3u:
            case 4u:
LABEL_144:
              v49->length = 1;
              break;
            case 5u:
            case 6u:
              v49->length = 2;
              break;
            case 7u:
            case 8u:
LABEL_141:
              v49->length = 4;
              break;
            case 9u:
LABEL_134:
              v80 = 8;
LABEL_135:
              v49->length = v80;
              break;
            case 0xAu:
              v49->length = 8;
              break;
          }
        }
      }
LABEL_136:
      if ( (v100 & 0x40) != 0 || v59 == 14 )
      {
        if ( v49 )
        {
          v49->nonStructType.InType = v21;
          v49->nonStructType.OutType = v58;
          if ( v66 )
          {
            v49->Flags |= 2u;
            v82 = v86 - 1;
            v49->count = 1;
            v49->length = v82;
          }
          else
          {
            v49->Flags |= 4u;
            v49->count = v86 - 1;
          }
        }
        TraceLogging::MetadataReader::AddImpliedProperty(
          &v99,
          &v110,
          (unsigned __int16 **)&v96,
          &v85,
          a3,
          v88,
          v26,
          v66);
        goto LABEL_66;
      }
      if ( v49 )
      {
        v49->nonStructType.InType = v21;
        LOBYTE(v21) = v86;
        v49->nonStructType.OutType = v58;
        if ( !v56 )
        {
          v49->count = 1;
          goto LABEL_167;
        }
        v57 = v102;
        goto LABEL_160;
      }
      LOBYTE(v21) = v86;
LABEL_167:
      v43 = v106;
      LOBYTE(v45) = v112[2 * v111 + 3];
    }
    while ( (_BYTE)v45 != v90 );
    if ( v26 )
      a1->EventPropertyInfoArray[(unsigned __int8)v112[6 * (unsigned __int8)v45]].nonStructType.MapNameOffset = (unsigned __int8)v21 | ((LOBYTE(v87[0]) - (unsigned __int8)v21) << 8);
    v44 = v112[6 * (unsigned __int8)v45];
    if ( v44 )
    {
      if ( v44 != v112[6 * (unsigned __int8)v112[6 * v44] + 1] )
        continue;
      LOBYTE(v45) = v112[6 * v44 + 3];
      goto LABEL_38;
    }
    break;
  }
  if ( v26 )
  {
    v83 = a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    a1->TopLevelPropertyCount = (unsigned __int16)v83;
  }
LABEL_177:
  if ( v108 )
    *v109 = 0;
  else
    *v109 = (_WORD)v98 - *((_WORD *)v107 + 48);
  return v88 < *a3 ? 0x7A : 0;
}
