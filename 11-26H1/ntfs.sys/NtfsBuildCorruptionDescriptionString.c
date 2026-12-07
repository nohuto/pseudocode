/*
 * XREFs of NtfsBuildCorruptionDescriptionString
 * Callers:
 *     NtfsEventLogCorruption
 * Callees:
 *     NtfsBuildAttributeString
 *     NtfsBuildPathNameForEventLog
 *     NtfsFormatMessage
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildCorruptionDescriptionString(__int64 a1, __int64 a2, WCHAR **a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  WCHAR *PoolWithTag; // rdx
  signed int v9; // edi
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rax
  ULONG v23; // ecx
  __int64 v24; // rdi
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rcx
  UNICODE_STRING *v33; // rax
  ULONG v34; // ecx
  int v35; // eax
  ULONG v36; // ecx
  __int64 v37; // rbx
  ULONG v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  __int64 v47; // rbx
  __int64 v48; // rdx
  int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rbx
  int v60; // [rsp+20h] [rbp-C8h]
  int v61[2]; // [rsp+20h] [rbp-C8h]
  int v62; // [rsp+20h] [rbp-C8h]
  int v63; // [rsp+20h] [rbp-C8h]
  __int64 v64; // [rsp+38h] [rbp-B0h]
  char v65[4]; // [rsp+60h] [rbp-88h] BYREF
  signed int v66; // [rsp+64h] [rbp-84h]
  ULONG v67; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v68[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  UNICODE_STRING v70; // [rsp+88h] [rbp-60h] BYREF
  __int64 v71; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v72; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v74; // [rsp+F8h] [rbp+10h] BYREF
  WCHAR **v75; // [rsp+100h] [rbp+18h]
  _DWORD *v76; // [rsp+108h] [rbp+20h]

  v76 = a4;
  v75 = a3;
  v4 = a4;
  v66 = 0;
  v67 = 0;
  *(_QWORD *)&v68[1] = 0LL;
  v71 = 0LL;
  DestinationString = 0LL;
  v72 = 0LL;
  LOBYTE(v74) = 0;
  LOBYTE(v68[0]) = 0;
  v70 = 0LL;
  v65[0] = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x10000uLL, 'cFtN');
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v66 = v9;
      goto LABEL_77;
    }
    v10 = 4335412;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    goto LABEL_5;
  }
  v11 = *(unsigned __int16 *)(a2 + 24);
  if ( v11 > 0xA )
  {
    v39 = v11 - 11;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 1;
              if ( !v44 )
              {
                v55 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v68[1] = v55;
                LOWORD(v60) = 255;
                NtfsBuildPathNameForEventLog(a1, v55, 0LL, 0, v60, &DestinationString, &v74);
                v71 = *(_QWORD *)(a2 + 40);
                v56 = v71;
                LOWORD(v63) = 255;
                NtfsBuildPathNameForEventLog(a1, v55, 0LL, 0, v63, &v72, v68);
                v21 = NtfsFormatMessage(0x2100u, *a3, 0x10000u, &v67, v55, &DestinationString, v56, &v72);
                goto LABEL_75;
              }
              v45 = v44 - 1;
              if ( v45 )
              {
                v46 = v45 - 1;
                if ( v46 )
                {
                  if ( v46 != 1 )
                  {
                    goto LABEL_48;
                  }
                  v47 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v68[1] = v47;
                  LOWORD(v60) = 255;
                  NtfsBuildPathNameForEventLog(a1, v47, 0LL, 0, v60, &DestinationString, &v74);
                  v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
                  v66 = v9;
                  if ( v9 >= 0 )
                  {
                    v48 = *(unsigned __int8 *)(a2 + 45);
                    v49 = *(_DWORD *)(a2 + 2 * v48 + 46);
                    if ( v49 )
                    {
                      v52 = 2 * v48 + 18;
                      v51 = *(_QWORD *)(v52 + a2 + 32);
                      v50 = *(_QWORD *)(v52 + 8LL * (unsigned int)(v49 - 1) + a2 + 32);
                    }
                    else
                    {
                      v50 = -1LL;
                      v51 = -1LL;
                    }
                    v21 = NtfsFormatMessage(0x2130u, *a3, 0x10000u, &v67, v47, &DestinationString, &v70, v49, v51, v50);
                    goto LABEL_75;
                  }
                }
                else
                {
                  v53 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v68[1] = v53;
                  LOWORD(v60) = 255;
                  NtfsBuildPathNameForEventLog(a1, v53, 0LL, 0, v60, &DestinationString, &v74);
                  v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
                  v66 = v9;
                  if ( v9 >= 0 )
                  {
                    v21 = NtfsFormatMessage(
                            0x2120u,
                            *a3,
                            0x10000u,
                            &v67,
                            v53,
                            &DestinationString,
                            &v70,
                            *(_DWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 54),
                            *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 46));
                    goto LABEL_75;
                  }
                }
              }
              else
              {
                v31 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v68[1] = v31;
                LOWORD(v60) = 255;
                NtfsBuildPathNameForEventLog(a1, v31, 0LL, 0, v60, &DestinationString, &v74);
                v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
                v66 = v9;
                if ( v9 >= 0 )
                {
                  v54 = *(unsigned __int8 *)(a2 + 45);
                  v64 = *(_QWORD *)(a2 + 2 * v54 + 54);
                  v33 = *(UNICODE_STRING **)(a2 + 2 * v54 + 46);
                  v34 = 8464;
                  goto LABEL_25;
                }
              }
            }
            else
            {
              v31 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v68[1] = v31;
              LOWORD(v60) = 255;
              NtfsBuildPathNameForEventLog(a1, v31, 0LL, 0, v60, &DestinationString, &v74);
              v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
              v66 = v9;
              if ( v9 >= 0 )
              {
                if ( *(_DWORD *)(a2 + 36) )
                {
                  v57 = *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 58);
                  v71 = v57;
                }
                else
                {
                  WORD2(v71) = -1;
                  LODWORD(v71) = -1;
                  v57 = v71;
                }
                v64 = v57;
                v33 = &v70;
                v34 = 8432;
                goto LABEL_25;
              }
            }
          }
          else
          {
            v37 = *(_QWORD *)(a2 + 32);
            *(_QWORD *)&v68[1] = v37;
            LOWORD(v60) = 255;
            NtfsBuildPathNameForEventLog(a1, v37, 0LL, 0, v60, &DestinationString, &v74);
            v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
            v66 = v9;
            if ( v9 >= 0 )
            {
              v38 = 8416;
              goto LABEL_74;
            }
          }
        }
        else
        {
          v37 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v68[1] = v37;
          LOWORD(v60) = 255;
          NtfsBuildPathNameForEventLog(a1, v37, 0LL, 0, v60, &DestinationString, &v74);
          v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
          v66 = v9;
          if ( v9 >= 0 )
          {
            v38 = 8400;
            goto LABEL_74;
          }
        }
      }
      else
      {
        v58 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)&v68[1] = v58;
        LOWORD(v60) = 255;
        NtfsBuildPathNameForEventLog(a1, v58, 0LL, 0, v60, &DestinationString, &v74);
        v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
        v66 = v9;
        if ( v9 >= 0 )
        {
          v21 = NtfsFormatMessage(
                  0x20C0u,
                  *a3,
                  0x10000u,
                  &v67,
                  v58,
                  &DestinationString,
                  &v70,
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 46),
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 54),
                  *(_DWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 66));
          goto LABEL_75;
        }
      }
    }
    else
    {
      v37 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v68[1] = v37;
      LOWORD(v60) = 255;
      NtfsBuildPathNameForEventLog(a1, v37, 0LL, 0, v60, &DestinationString, &v74);
      v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
      v66 = v9;
      if ( v9 >= 0 )
      {
        v38 = 8368;
        goto LABEL_74;
      }
    }
  }
  else
  {
    if ( v11 != 10 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( !v14 )
          {
            *(_QWORD *)&v68[1] = *(_QWORD *)(a2 + 32);
            LOWORD(v60) = 255;
            NtfsBuildPathNameForEventLog(a1, *(__int64 *)&v68[1], 0LL, 0, v60, &DestinationString, &v74);
            v21 = NtfsFormatMessage(0x2030u, *a3, 0x10000u, &v67, *(_QWORD *)&v68[1], &DestinationString);
            goto LABEL_75;
          }
          v15 = v14 - 1;
          if ( !v15 )
          {
            if ( *(_DWORD *)(a2 + 32) )
            {
              v22 = *(_QWORD *)(a2 + 36);
              *(_QWORD *)&v68[1] = v22;
            }
            else
            {
              LOWORD(v68[2]) = -1;
              v68[1] = -1;
              v22 = *(_QWORD *)&v68[1];
            }
            v23 = 8256;
            goto LABEL_31;
          }
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  if ( v19 == 1 )
                  {
                    if ( *(_DWORD *)(a2 + 36) )
                    {
                      v20 = *(_QWORD *)(a2 + 40);
                      *(_QWORD *)&v68[1] = v20;
                    }
                    else
                    {
                      LOWORD(v68[2]) = -1;
                      v68[1] = -1;
                      v20 = *(_QWORD *)&v68[1];
                    }
                    LOWORD(v60) = 255;
                    NtfsBuildPathNameForEventLog(a1, v20, 0LL, 0, v60, &DestinationString, &v74);
                    v61[0] = *(_DWORD *)(a2 + 32);
                    v21 = NtfsFormatMessage(0x2090u, *a3, 0x10000u, &v67, *(_QWORD *)v61, v20, &DestinationString);
                    goto LABEL_75;
                  }
LABEL_48:
                  v9 = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_5;
                  }
                  v10 = 4335992;
                  goto LABEL_4;
                }
                v22 = *(_QWORD *)(a2 + 32);
                v23 = 8320;
                goto LABEL_31;
              }
              v24 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v68[1] = v24;
              LOWORD(v60) = 255;
              NtfsBuildPathNameForEventLog(a1, v24, 0LL, 0, v60, &DestinationString, &v74);
              v25 = *(unsigned __int8 *)(a2 + 45);
              v26 = (unsigned int)(2 * v25 + 14);
              v27 = *(_QWORD *)(v26 + a2 + 32);
              v28 = *(_QWORD *)(v26 + a2 + 40);
              v29 = (unsigned int)(2 * v25 + 34) + a2;
              v30 = *(_QWORD *)(v29 + 32);
              v71 = v30;
              LOWORD(v62) = 255;
              NtfsBuildPathNameForEventLog(a1, v30, 0LL, 0, v62, &v72, v68);
              v21 = NtfsFormatMessage(
                      0x2070u,
                      *a3,
                      0x10000u,
                      &v67,
                      v24,
                      &DestinationString,
                      v27,
                      v28,
                      v30,
                      &v72,
                      *(_QWORD *)(v29 + 2LL * *(unsigned __int8 *)(v29 + 45) + 46),
                      *(_QWORD *)(v29 + 2LL * *(unsigned __int8 *)(v29 + 45) + 54));
LABEL_75:
              v9 = v21;
              v66 = v21;
              goto LABEL_76;
            }
            v22 = *(_QWORD *)(a2 + 32);
            v23 = 8288;
LABEL_31:
            v35 = NtfsFormatMessage(v23, PoolWithTag, 0x10000u, &v67, v22);
LABEL_36:
            v9 = v35;
            v66 = v35;
            goto LABEL_77;
          }
          v31 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v68[1] = v31;
          LOWORD(v60) = 255;
          NtfsBuildPathNameForEventLog(a1, v31, 0LL, 0, v60, &DestinationString, &v74);
          v32 = *(unsigned __int8 *)(a2 + 45);
          v64 = *(_QWORD *)(a2 + 2 * v32 + 54);
          v33 = *(UNICODE_STRING **)(a2 + 2 * v32 + 46);
          v34 = 8272;
LABEL_25:
          v21 = NtfsFormatMessage(v34, *a3, 0x10000u, &v67, v31, &DestinationString, v33, v64);
          goto LABEL_75;
        }
        v36 = 8224;
      }
      else
      {
        v36 = 8208;
      }
      v35 = NtfsFormatMessage(v36, PoolWithTag, 0x10000u, &v67);
      goto LABEL_36;
    }
    v37 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)&v68[1] = v37;
    LOWORD(v60) = 255;
    NtfsBuildPathNameForEventLog(a1, v37, 0LL, 0, v60, &DestinationString, &v74);
    v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v70, v65);
    v66 = v9;
    if ( v9 >= 0 )
    {
      v38 = 8352;
LABEL_74:
      v21 = NtfsFormatMessage(v38, *a3, 0x10000u, &v67, v37, &DestinationString, &v70);
      goto LABEL_75;
    }
  }
LABEL_76:
  v4 = v76;
LABEL_77:
  if ( v65[0] )
  {
    ExFreePoolWithTag(v70.Buffer, 0);
  }
  if ( LOBYTE(v68[0]) )
  {
    ExFreePoolWithTag(v72.Buffer, 0);
  }
  if ( (_BYTE)v74 )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v9 < 0 )
  {
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    v67 = 0;
  }
  if ( v4 )
  {
    *v4 = v67;
  }
  return (unsigned int)v9;
}
