/*
 * XREFs of EtwTimLogRedirectionTrustPolicy
 * Callers:
 *     IoCheckRedirectionTrustLevel
 *     IoCheckRedirectionTrustLevel2
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     RtlWalkFrameChain
 *     ZwQueryVirtualMemory
 */

void __fastcall EtwTimLogRedirectionTrustPolicy(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  const EVENT_DESCRIPTOR *v6; // r12
  signed __int64 v7; // r14
  signed __int32 v8; // ebx
  unsigned int v9; // edi
  char v10; // r15
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // si
  unsigned __int16 i; // cx
  unsigned int v14; // edx
  PVOID Pool2; // rax
  bool v16; // cf
  int v17; // ecx
  UNICODE_STRING *v18; // rdi
  PVOID v19; // rax
  _QWORD *v20; // r13
  unsigned __int16 j; // r15
  _QWORD *v22; // r8
  unsigned __int16 k; // dx
  __int64 v24; // r11
  unsigned __int16 v25; // ax
  __int64 *v26; // r15
  __int64 *v27; // r14
  __int64 *v28; // rax
  unsigned __int16 Length; // bx
  int v30; // eax
  const wchar_t *v31; // rcx
  int v32; // eax
  __int16 v33; // bx
  ULONG v34; // r9d
  int v35; // r10d
  unsigned __int16 *v36; // r11
  __int64 v37; // rdx
  const wchar_t *v38; // rdx
  __int16 v39; // cx
  __int64 v40; // rax
  unsigned __int16 v41; // r11
  __int64 v42; // rcx
  wchar_t *v43; // rbx
  __int64 v44; // rcx
  unsigned int MaximumLength; // r12d
  ULONG v46; // r14d
  __int64 v47; // rcx
  ULONG v48; // r10d
  UNICODE_STRING *v49; // rax
  const wchar_t *v50; // r9
  int v51; // ecx
  ULONG v52; // r8d
  __int64 v53; // rax
  ULONG v54; // edx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // r8
  int v58; // r8d
  wchar_t *v59; // rax
  UNICODE_STRING *p_DestinationString; // rcx
  wchar_t *v61; // rax
  UNICODE_STRING *v62; // rcx
  wchar_t *v63; // rax
  UNICODE_STRING *v64; // rcx
  wchar_t *v65; // rax
  UNICODE_STRING *v66; // rcx
  wchar_t *v67; // rax
  UNICODE_STRING *v68; // rcx
  wchar_t *v69; // rax
  UNICODE_STRING *v70; // rcx
  PVOID v71; // r13
  unsigned __int8 v72; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v73; // [rsp+31h] [rbp-CFh] BYREF
  char v74; // [rsp+32h] [rbp-CEh]
  _WORD v75[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v76[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v77; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v78; // [rsp+40h] [rbp-C0h] BYREF
  PCEVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v81; // [rsp+60h] [rbp-A0h] BYREF
  int v82; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v83; // [rsp+68h] [rbp-98h] BYREF
  __int64 v84; // [rsp+70h] [rbp-90h] BYREF
  PVOID v85; // [rsp+78h] [rbp-88h]
  UNICODE_STRING v86; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v87; // [rsp+90h] [rbp-70h] BYREF
  PVOID v88; // [rsp+98h] [rbp-68h] BYREF
  PVOID v89; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v90; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v91; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v92; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING v94; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD MemoryInformation[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v96[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v97; // [rsp+130h] [rbp+30h]
  __int64 v98; // [rsp+138h] [rbp+38h]
  PCEVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+140h] [rbp+40h]
  __int64 v100; // [rsp+148h] [rbp+48h]
  int *v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  unsigned __int8 *v103; // [rsp+160h] [rbp+60h]
  __int64 v104; // [rsp+168h] [rbp+68h]
  unsigned __int8 *v105; // [rsp+170h] [rbp+70h]
  __int64 v106; // [rsp+178h] [rbp+78h]
  ULONG *v107; // [rsp+180h] [rbp+80h]
  __int64 v108; // [rsp+188h] [rbp+88h]
  wchar_t *v109; // [rsp+190h] [rbp+90h]
  ULONG v110; // [rsp+198h] [rbp+98h] BYREF
  int v111; // [rsp+19Ch] [rbp+9Ch]
  PVOID *v112; // [rsp+1A0h] [rbp+A0h]
  __int64 v113; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v114; // [rsp+1B0h] [rbp+B0h]
  __int64 v115; // [rsp+1B8h] [rbp+B8h]
  wchar_t *v116; // [rsp+1C0h] [rbp+C0h]
  _DWORD v117[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID *v118; // [rsp+1D0h] [rbp+D0h]
  __int64 v119; // [rsp+1D8h] [rbp+D8h]
  _DWORD *v120; // [rsp+1E0h] [rbp+E0h]
  __int64 v121; // [rsp+1E8h] [rbp+E8h]
  wchar_t *v122; // [rsp+1F0h] [rbp+F0h]
  _DWORD v123[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  PVOID *v124; // [rsp+200h] [rbp+100h]
  __int64 v125; // [rsp+208h] [rbp+108h]
  _DWORD *v126; // [rsp+210h] [rbp+110h]
  __int64 v127; // [rsp+218h] [rbp+118h]
  wchar_t *v128; // [rsp+220h] [rbp+120h]
  _DWORD v129[2]; // [rsp+228h] [rbp+128h] BYREF
  PVOID *v130; // [rsp+230h] [rbp+130h]
  __int64 v131; // [rsp+238h] [rbp+138h]
  _DWORD *v132; // [rsp+240h] [rbp+140h]
  __int64 v133; // [rsp+248h] [rbp+148h]
  wchar_t *v134; // [rsp+250h] [rbp+150h]
  _DWORD v135[2]; // [rsp+258h] [rbp+158h] BYREF
  PVOID *v136; // [rsp+260h] [rbp+160h]
  __int64 v137; // [rsp+268h] [rbp+168h]
  _DWORD *v138; // [rsp+270h] [rbp+170h]
  __int64 v139; // [rsp+278h] [rbp+178h]
  wchar_t *v140; // [rsp+280h] [rbp+180h]
  _DWORD v141[2]; // [rsp+288h] [rbp+188h] BYREF
  __int64 *v142; // [rsp+290h] [rbp+190h]
  __int64 v143; // [rsp+298h] [rbp+198h]
  PVOID Callers[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+320h] [rbp+220h] BYREF
  const wchar_t *v146; // [rsp+330h] [rbp+230h]
  int v147; // [rsp+338h] [rbp+238h]
  int v148; // [rsp+33Ch] [rbp+23Ch]
  _WORD *v149; // [rsp+340h] [rbp+240h]
  __int64 v150; // [rsp+348h] [rbp+248h]
  wchar_t *Buffer; // [rsp+350h] [rbp+250h]
  int v152; // [rsp+358h] [rbp+258h]
  int v153; // [rsp+35Ch] [rbp+25Ch]
  __int64 v154[86]; // [rsp+360h] [rbp+260h] BYREF
  int v155; // [rsp+670h] [rbp+570h] BYREF

  v155 = a3;
  EventDescriptor = a2;
  v77 = a1;
  v6 = a2;
  v87 = 0LL;
  v75[0] = 0;
  v76[0] = 0;
  v78 = 0;
  v83 = a4;
  v94 = 0LL;
  DestinationString = 0LL;
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  memset_0(Callers, 0, sizeof(Callers));
  v7 = *(_QWORD *)&v6[123].Id;
  v8 = 0;
  v81 = a5;
  v9 = 0;
  v82 = a6;
  v10 = 1;
  v11 = RtlWalkFrameChain(Callers, 0x10u, 1u);
  v12 = v11;
  for ( i = 1; ; ++i )
  {
    v14 = 7;
    if ( v11 <= 7u )
    {
      v14 = v11;
    }
    if ( i >= v14 )
    {
      break;
    }
    v8 += LODWORD(Callers[i]);
  }
  if ( !v8 )
  {
    v8 = 1;
  }
  while ( 1 )
  {
    if ( v7 )
    {
      goto LABEL_13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'nsIT');
    if ( !Pool2 )
    {
      break;
    }
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&v6[123], (signed __int64)Pool2, 0LL);
    if ( v7 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      v7 = (signed __int64)Pool2;
    }
LABEL_13:
    while ( 1 )
    {
      v16 = v9 < 0xA;
      if ( v9 >= 0xA )
      {
        break;
      }
      v17 = *(_DWORD *)(v7 + 4LL * v9);
      if ( !v17 )
      {
        v16 = v9 < 0xA;
        break;
      }
      if ( v17 == v8 )
      {
        return;
      }
      ++v9;
    }
    v10 = v16 ? v10 : 0;
    if ( !v10 )
    {
      break;
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(4LL * v9 + *(_QWORD *)&v6[123].Id), v8, 0) )
    {
      v85 = 0LL;
      v18 = 0LL;
      RtlInitUnicodeString(&DestinationString, L"Unknown");
      if ( v12 )
      {
        v18 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v12, 'nsIT');
        v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x21AuLL, 'nsIT');
        v85 = v19;
        v20 = v19;
        if ( v18 && v19 )
        {
          for ( j = 0; j < v12; ++j )
          {
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   Callers[j],
                   (MEMORY_INFORMATION_CLASS)2,
                   v20,
                   0x218uLL,
                   0LL) < 0
              || *(_WORD *)v20 <= 1u )
            {
              goto LABEL_33;
            }
            v22 = v20 + 1;
            for ( k = (*(_WORD *)v20 >> 1) - 1; k; --k )
            {
              v22 = v20 + 1;
              if ( *(_WORD *)(v20[1] + 2LL * k) == 92 )
              {
                ++k;
                break;
              }
            }
            RtlStringCbCopyW(&v18[5 * j + 1].Length, 0x40uLL, (NTSTRSAFE_PCWSTR)(*v22 + 2LL * k));
            RtlInitUnicodeString(&v18[5 * j], (PCWSTR)(v24 + 16));
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   Callers[j],
                   MemoryBasicInformation,
                   MemoryInformation,
                   0x30uLL,
                   0LL) < 0 )
            {
LABEL_33:
              Callers[j] = 0LL;
            }
            else
            {
              Callers[j] = (char *)Callers[j] - *((_QWORD *)&MemoryInformation[0] + 1);
            }
          }
        }
        else
        {
          memset_0(Callers, 0, 8LL * v12);
          v25 = v12;
          do
          {
            --v25;
          }
          while ( v25 );
        }
        v6 = EventDescriptor;
      }
      v26 = MITIGATION_AUDIT_REDIRECTION_TRUST_POLICY;
      if ( v77 != 1 )
      {
        v26 = MITIGATION_ENFORCE_REDIRECTION_TRUST_POLICY;
      }
      v27 = &EmptyUnicodeString;
      v28 = *(__int64 **)&v6[53].Id;
      EventDescriptor = (PCEVENT_DESCRIPTOR)v26;
      if ( v28 )
      {
        v27 = v28;
      }
      v86 = 0LL;
      EtwpQueryProcessCommandLine((__int64)v6, &v86);
      Length = v86.Length;
      if ( v86.Length )
      {
        v74 = 1;
      }
      else
      {
        v74 = 0;
        RtlInitUnicodeString(&v86, L"Unknown");
        Length = v86.Length;
      }
      if ( !v83 )
      {
        RtlInitUnicodeString(&v94, L"Unknown");
      }
      if ( v27 && *(_WORD *)v27 )
      {
        v75[0] = *(_WORD *)v27 >> 1;
        UserData.Ptr = (ULONGLONG)v75;
        *(_QWORD *)&UserData.Size = 2LL;
        v30 = *(unsigned __int16 *)v27;
        v31 = (const wchar_t *)v27[1];
      }
      else
      {
        v75[0] = 6;
        UserData.Ptr = (ULONGLONG)v75;
        v31 = L"(null)";
        v30 = 12;
        *(_QWORD *)&UserData.Size = 2LL;
      }
      v147 = v30;
      P = v86.Buffer;
      v146 = v31;
      v148 = 0;
      v150 = 2LL;
      if ( Length )
      {
        Buffer = v86.Buffer;
        v32 = Length;
        v149 = v76;
        v33 = Length >> 1;
      }
      else
      {
        Buffer = L"(null)";
        v149 = v76;
        v33 = 6;
        v32 = 12;
      }
      v76[0] = v33;
      v152 = v32;
      v153 = 0;
      v35 = EtwpTiFillProcessIdentity(v154, (__int64)v6, &v87);
      v37 = 2LL * (unsigned int)(v35 + 4);
      *(&UserData.Ptr + v37) = (ULONGLONG)&v155;
      *((_QWORD *)&UserData.Size + v37) = 4LL;
      if ( v36 && *v36 )
      {
        v38 = (const wchar_t *)*((_QWORD *)v36 + 1);
        v34 = *v36;
        v39 = *v36 >> 1;
      }
      else
      {
        v39 = 6;
        v38 = L"(null)";
      }
      v78 = v39;
      v40 = 2LL * (unsigned int)(v35 + 5);
      v41 = 0;
      *(&UserData.Ptr + v40) = (ULONGLONG)&v78;
      *((_QWORD *)&UserData.Size + v40) = 2LL;
      v42 = 2LL * (unsigned int)(v35 + 6);
      *(&UserData.Ptr + v42) = (ULONGLONG)v38;
      *(&UserData.Size + 2 * v42) = v34;
      *(&UserData.Reserved + 2 * v42) = 0;
      v43 = DestinationString.Buffer;
      v44 = 2LL * (unsigned int)(v35 + 7);
      MaximumLength = DestinationString.MaximumLength;
      v46 = DestinationString.Length;
      *(&UserData.Ptr + v44) = (ULONGLONG)&v81;
      *((_QWORD *)&UserData.Size + v44) = 4LL;
      v47 = 2LL * (unsigned int)(v35 + 8);
      v48 = v35 + 9;
      *(&UserData.Ptr + v47) = (ULONGLONG)&v82;
      *((_QWORD *)&UserData.Size + v47) = 4LL;
      do
      {
        if ( v41 < v12 && v18 )
        {
          v49 = &v18[5 * v41];
          if ( v49 && (v50 = v49->Buffer) != 0LL && (v51 = v49->Length, (_WORD)v51) )
          {
            v52 = v51 + 2;
            if ( v49->MaximumLength <= (unsigned int)(v51 + 1) )
            {
              v52 = v49->Length;
            }
          }
          else
          {
            v52 = 14;
            v50 = L"(null)";
          }
          v53 = 2LL * v48;
          *(&UserData.Ptr + v53) = (ULONGLONG)v50;
          *(&UserData.Size + 2 * v53) = v52;
          *(&UserData.Reserved + 2 * v53) = 0;
        }
        else if ( v43 && (_WORD)v46 )
        {
          v54 = v46 + 2;
          if ( MaximumLength <= v46 + 1 )
          {
            v54 = v46;
          }
          *(&UserData.Size + 4 * v48) = v54;
          *(&UserData.Ptr + 2 * v48) = (ULONGLONG)v43;
          *(&UserData.Reserved + 4 * v48) = 0;
        }
        else
        {
          v55 = 2LL * v48;
          *(&UserData.Ptr + v55) = (ULONGLONG)L"(null)";
          *((_QWORD *)&UserData.Size + v55) = 14LL;
        }
        v56 = v41;
        v57 = 2LL * (v48 + 1);
        v48 += 2;
        ++v41;
        *(&UserData.Ptr + v57) = (ULONGLONG)&Callers[v56];
        *((_QWORD *)&UserData.Size + v57) = 8LL;
      }
      while ( v41 < 0x10u );
      EtwWrite(EtwSecurityMitigationsRegHandle, EventDescriptor, 0LL, v48, &UserData);
      if ( v18 )
      {
        if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
        {
          v83 = 0x2000000LL;
          v97 = &v83;
          LODWORD(EventDescriptor) = v155;
          p_EventDescriptor = &EventDescriptor;
          v101 = &v77;
          v72 = a5;
          v103 = &v72;
          v73 = a6;
          v105 = &v73;
          v98 = 8LL;
          v100 = (unsigned int)(v58 - 1);
          v102 = v100;
          v104 = (unsigned int)(v58 - 4);
          v106 = v104;
          if ( v12 > (unsigned __int16)(v58 - 4) && (v59 = v18[5].Buffer) != 0LL )
          {
            p_DestinationString = v18 + 5;
          }
          else
          {
            p_DestinationString = &DestinationString;
            v59 = v43;
          }
          v109 = v59;
          v110 = p_DestinationString->Length;
          v88 = Callers[1];
          v112 = &v88;
          v107 = &v110;
          v108 = 2LL;
          v111 = 0;
          v113 = 8LL;
          if ( v12 > 2u && (v61 = v18[10].Buffer) != 0LL )
          {
            v62 = v18 + 10;
          }
          else
          {
            v62 = &DestinationString;
            v61 = v43;
          }
          v116 = v61;
          v117[0] = v62->Length;
          v89 = Callers[2];
          v118 = &v89;
          v114 = v117;
          v115 = 2LL;
          v117[1] = 0;
          v119 = 8LL;
          if ( v12 > 3u && (v63 = v18[15].Buffer) != 0LL )
          {
            v64 = v18 + 15;
          }
          else
          {
            v64 = &DestinationString;
            v63 = v43;
          }
          v122 = v63;
          v123[0] = v64->Length;
          v90 = Callers[3];
          v124 = &v90;
          v120 = v123;
          v121 = 2LL;
          v123[1] = 0;
          v125 = 8LL;
          if ( v12 > (unsigned __int16)(v58 - 1) && (v65 = v18[20].Buffer) != 0LL )
          {
            v66 = v18 + 20;
          }
          else
          {
            v66 = &DestinationString;
            v65 = v43;
          }
          v128 = v65;
          v129[0] = v66->Length;
          v91 = Callers[4];
          v130 = &v91;
          v126 = v129;
          v127 = 2LL;
          v129[1] = 0;
          v131 = 8LL;
          if ( v12 > (unsigned __int16)v58 && (v67 = v18[25].Buffer) != 0LL )
          {
            v68 = v18 + 25;
          }
          else
          {
            v68 = &DestinationString;
            v67 = v43;
          }
          v134 = v67;
          v135[0] = v68->Length;
          v92 = Callers[5];
          v136 = &v92;
          v132 = v135;
          v133 = 2LL;
          v135[1] = 0;
          v137 = 8LL;
          if ( v12 > 6u && (v69 = v18[30].Buffer) != 0LL )
          {
            v70 = v18 + 30;
          }
          else
          {
            v70 = &DestinationString;
            v69 = v43;
          }
          v140 = v69;
          v141[0] = v70->Length;
          v84 = (__int64)Callers[6];
          v142 = &v84;
          v138 = v141;
          v139 = 2LL;
          v141[1] = 0;
          v143 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09038,
            (unsigned __int8 *)byte_140057A75,
            0LL,
            0LL,
            0x19u,
            v96);
        }
      }
      else if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
      {
        v84 = 0x2000000LL;
        v97 = &v84;
        LODWORD(EventDescriptor) = v155;
        p_EventDescriptor = &EventDescriptor;
        v101 = &v77;
        v73 = a5;
        v103 = &v73;
        v72 = a6;
        v105 = &v72;
        v107 = &v110;
        v98 = 8LL;
        v100 = 4LL;
        v102 = 4LL;
        v104 = 1LL;
        v106 = 1LL;
        v108 = 2LL;
        v109 = v43;
        v110 = v46;
        v111 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09038,
          (unsigned __int8 *)&byte_140057A07,
          0LL,
          0LL,
          9u,
          v96);
      }
      v71 = v85;
      if ( v74 )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( v71 )
      {
        ExFreePoolWithTag(v71, 0);
      }
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      return;
    }
  }
}
