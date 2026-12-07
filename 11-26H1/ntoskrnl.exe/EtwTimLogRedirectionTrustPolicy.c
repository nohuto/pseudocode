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
  PCEVENT_DESCRIPTOR v6; // r12
  signed __int64 v7; // r14
  signed __int32 v8; // ebx
  unsigned int v9; // edi
  char v10; // r15
  unsigned __int16 v11; // si
  unsigned __int16 i; // cx
  unsigned int v13; // edx
  PVOID Pool2; // rax
  bool v15; // cf
  int v16; // ecx
  UNICODE_STRING *v17; // rdi
  PVOID v18; // rax
  _QWORD *v19; // r13
  unsigned __int16 j; // r15
  _QWORD *v21; // r8
  unsigned __int16 k; // dx
  __int64 v23; // r11
  unsigned __int16 v24; // ax
  __int64 *v25; // r15
  __int64 *v26; // r14
  __int64 *v27; // rax
  unsigned __int16 Length; // bx
  int v29; // eax
  const wchar_t *v30; // rcx
  int v31; // eax
  __int16 v32; // bx
  ULONG v33; // r9d
  int v34; // r10d
  unsigned __int16 *v35; // r11
  __int64 v36; // rdx
  const wchar_t *v37; // rdx
  __int16 v38; // cx
  __int64 v39; // rax
  unsigned __int16 v40; // r11
  __int64 v41; // rcx
  wchar_t *v42; // rbx
  __int64 v43; // rcx
  unsigned int MaximumLength; // r12d
  ULONG v45; // r14d
  __int64 v46; // rcx
  ULONG v47; // r10d
  UNICODE_STRING *v48; // rax
  const wchar_t *v49; // r9
  int v50; // ecx
  ULONG v51; // r8d
  __int64 v52; // rax
  ULONG v53; // edx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r8
  int v57; // r8d
  wchar_t *v58; // rax
  UNICODE_STRING *p_DestinationString; // rcx
  wchar_t *v60; // rax
  UNICODE_STRING *v61; // rcx
  wchar_t *v62; // rax
  UNICODE_STRING *v63; // rcx
  wchar_t *v64; // rax
  UNICODE_STRING *v65; // rcx
  wchar_t *v66; // rax
  UNICODE_STRING *v67; // rcx
  wchar_t *v68; // rax
  UNICODE_STRING *v69; // rcx
  PVOID v70; // r13
  unsigned __int8 v71; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v72; // [rsp+31h] [rbp-CFh] BYREF
  char v73; // [rsp+32h] [rbp-CEh]
  _WORD v74[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v75[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v76; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v77; // [rsp+40h] [rbp-C0h] BYREF
  PCEVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v80; // [rsp+60h] [rbp-A0h] BYREF
  int v81; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 v83; // [rsp+70h] [rbp-90h] BYREF
  PVOID v84; // [rsp+78h] [rbp-88h]
  UNICODE_STRING v85; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v86; // [rsp+90h] [rbp-70h] BYREF
  PVOID v87; // [rsp+98h] [rbp-68h] BYREF
  PVOID v88; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v89; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v90; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v91; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  UNICODE_STRING v93; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD MemoryInformation[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v95[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v96; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  PCEVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+140h] [rbp+40h]
  __int64 v99; // [rsp+148h] [rbp+48h]
  int *v100; // [rsp+150h] [rbp+50h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  unsigned __int8 *v102; // [rsp+160h] [rbp+60h]
  __int64 v103; // [rsp+168h] [rbp+68h]
  unsigned __int8 *v104; // [rsp+170h] [rbp+70h]
  __int64 v105; // [rsp+178h] [rbp+78h]
  ULONG *v106; // [rsp+180h] [rbp+80h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  wchar_t *v108; // [rsp+190h] [rbp+90h]
  ULONG v109; // [rsp+198h] [rbp+98h] BYREF
  int v110; // [rsp+19Ch] [rbp+9Ch]
  PVOID *v111; // [rsp+1A0h] [rbp+A0h]
  __int64 v112; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v113; // [rsp+1B0h] [rbp+B0h]
  __int64 v114; // [rsp+1B8h] [rbp+B8h]
  wchar_t *v115; // [rsp+1C0h] [rbp+C0h]
  _DWORD v116[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID *v117; // [rsp+1D0h] [rbp+D0h]
  __int64 v118; // [rsp+1D8h] [rbp+D8h]
  _DWORD *v119; // [rsp+1E0h] [rbp+E0h]
  __int64 v120; // [rsp+1E8h] [rbp+E8h]
  wchar_t *v121; // [rsp+1F0h] [rbp+F0h]
  _DWORD v122[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  PVOID *v123; // [rsp+200h] [rbp+100h]
  __int64 v124; // [rsp+208h] [rbp+108h]
  _DWORD *v125; // [rsp+210h] [rbp+110h]
  __int64 v126; // [rsp+218h] [rbp+118h]
  wchar_t *v127; // [rsp+220h] [rbp+120h]
  _DWORD v128[2]; // [rsp+228h] [rbp+128h] BYREF
  PVOID *v129; // [rsp+230h] [rbp+130h]
  __int64 v130; // [rsp+238h] [rbp+138h]
  _DWORD *v131; // [rsp+240h] [rbp+140h]
  __int64 v132; // [rsp+248h] [rbp+148h]
  wchar_t *v133; // [rsp+250h] [rbp+150h]
  _DWORD v134[2]; // [rsp+258h] [rbp+158h] BYREF
  PVOID *v135; // [rsp+260h] [rbp+160h]
  __int64 v136; // [rsp+268h] [rbp+168h]
  _DWORD *v137; // [rsp+270h] [rbp+170h]
  __int64 v138; // [rsp+278h] [rbp+178h]
  wchar_t *v139; // [rsp+280h] [rbp+180h]
  _DWORD v140[2]; // [rsp+288h] [rbp+188h] BYREF
  __int64 *v141; // [rsp+290h] [rbp+190h]
  __int64 v142; // [rsp+298h] [rbp+198h]
  PVOID Callers[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+320h] [rbp+220h] BYREF
  const wchar_t *v145; // [rsp+330h] [rbp+230h]
  int v146; // [rsp+338h] [rbp+238h]
  int v147; // [rsp+33Ch] [rbp+23Ch]
  _WORD *v148; // [rsp+340h] [rbp+240h]
  __int64 v149; // [rsp+348h] [rbp+248h]
  wchar_t *Buffer; // [rsp+350h] [rbp+250h]
  int v151; // [rsp+358h] [rbp+258h]
  int v152; // [rsp+35Ch] [rbp+25Ch]
  __int64 v153[86]; // [rsp+360h] [rbp+260h] BYREF
  int v154; // [rsp+670h] [rbp+570h] BYREF

  v154 = a3;
  EventDescriptor = a2;
  v76 = a1;
  v6 = a2;
  v86 = 0LL;
  v74[0] = 0;
  v75[0] = 0;
  v77 = 0;
  v82 = a4;
  v93 = 0LL;
  DestinationString = 0LL;
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  memset_0(Callers, 0, sizeof(Callers));
  v7 = *(_QWORD *)&v6[123].Id;
  v8 = 0;
  v80 = a5;
  v9 = 0;
  v81 = a6;
  v10 = 1;
  v11 = RtlWalkFrameChain(Callers, 0x10u, 1u);
  for ( i = 1; ; ++i )
  {
    v13 = 7;
    if ( v11 <= 7u )
    {
      v13 = v11;
    }
    if ( i >= v13 )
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
      v15 = v9 < 0xA;
      if ( v9 >= 0xA )
      {
        break;
      }
      v16 = *(_DWORD *)(v7 + 4LL * v9);
      if ( !v16 )
      {
        v15 = v9 < 0xA;
        break;
      }
      if ( v16 == v8 )
      {
        return;
      }
      ++v9;
    }
    v10 = v15 ? v10 : 0;
    if ( !v10 )
    {
      break;
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(4LL * v9 + *(_QWORD *)&v6[123].Id), v8, 0) )
    {
      v84 = 0LL;
      v17 = 0LL;
      RtlInitUnicodeString(&DestinationString, L"Unknown");
      if ( v11 )
      {
        v17 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v11, 'nsIT');
        v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x21AuLL, 'nsIT');
        v84 = v18;
        v19 = v18;
        if ( v17 && v18 )
        {
          for ( j = 0; j < v11; ++j )
          {
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   Callers[j],
                   (MEMORY_INFORMATION_CLASS)2,
                   v19,
                   0x218uLL,
                   0LL) < 0
              || *(_WORD *)v19 <= 1u )
            {
              goto LABEL_33;
            }
            v21 = v19 + 1;
            for ( k = (*(_WORD *)v19 >> 1) - 1; k; --k )
            {
              v21 = v19 + 1;
              if ( *(_WORD *)(v19[1] + 2LL * k) == 92 )
              {
                ++k;
                break;
              }
            }
            RtlStringCbCopyW(&v17[5 * j + 1].Length, 0x40uLL, (NTSTRSAFE_PCWSTR)(*v21 + 2LL * k));
            RtlInitUnicodeString(&v17[5 * j], (PCWSTR)(v23 + 16));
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
          memset_0(Callers, 0, 8LL * v11);
          v24 = v11;
          do
          {
            --v24;
          }
          while ( v24 );
        }
        v6 = EventDescriptor;
      }
      v25 = MITIGATION_AUDIT_REDIRECTION_TRUST_POLICY;
      if ( v76 != 1 )
      {
        v25 = MITIGATION_ENFORCE_REDIRECTION_TRUST_POLICY;
      }
      v26 = &EmptyUnicodeString;
      v27 = *(__int64 **)&v6[53].Id;
      EventDescriptor = (PCEVENT_DESCRIPTOR)v25;
      if ( v27 )
      {
        v26 = v27;
      }
      v85 = 0LL;
      EtwpQueryProcessCommandLine((__int64)v6, (__int64)&v85);
      Length = v85.Length;
      if ( v85.Length )
      {
        v73 = 1;
      }
      else
      {
        v73 = 0;
        RtlInitUnicodeString(&v85, L"Unknown");
        Length = v85.Length;
      }
      if ( !v82 )
      {
        RtlInitUnicodeString(&v93, L"Unknown");
      }
      if ( v26 && *(_WORD *)v26 )
      {
        v74[0] = *(_WORD *)v26 >> 1;
        UserData.Ptr = (ULONGLONG)v74;
        *(_QWORD *)&UserData.Size = 2LL;
        v29 = *(unsigned __int16 *)v26;
        v30 = (const wchar_t *)v26[1];
      }
      else
      {
        v74[0] = 6;
        UserData.Ptr = (ULONGLONG)v74;
        v30 = L"(null)";
        v29 = 12;
        *(_QWORD *)&UserData.Size = 2LL;
      }
      v146 = v29;
      P = v85.Buffer;
      v145 = v30;
      v147 = 0;
      v149 = 2LL;
      if ( Length )
      {
        Buffer = v85.Buffer;
        v31 = Length;
        v148 = v75;
        v32 = Length >> 1;
      }
      else
      {
        Buffer = L"(null)";
        v148 = v75;
        v32 = 6;
        v31 = 12;
      }
      v75[0] = v32;
      v151 = v31;
      v152 = 0;
      v34 = EtwpTiFillProcessIdentity(v153, (__int64)v6, &v86);
      v36 = 2LL * (unsigned int)(v34 + 4);
      *(&UserData.Ptr + v36) = (ULONGLONG)&v154;
      *((_QWORD *)&UserData.Size + v36) = 4LL;
      if ( v35 && *v35 )
      {
        v37 = (const wchar_t *)*((_QWORD *)v35 + 1);
        v33 = *v35;
        v38 = *v35 >> 1;
      }
      else
      {
        v38 = 6;
        v37 = L"(null)";
      }
      v77 = v38;
      v39 = 2LL * (unsigned int)(v34 + 5);
      v40 = 0;
      *(&UserData.Ptr + v39) = (ULONGLONG)&v77;
      *((_QWORD *)&UserData.Size + v39) = 2LL;
      v41 = 2LL * (unsigned int)(v34 + 6);
      *(&UserData.Ptr + v41) = (ULONGLONG)v37;
      *(&UserData.Size + 2 * v41) = v33;
      *(&UserData.Reserved + 2 * v41) = 0;
      v42 = DestinationString.Buffer;
      v43 = 2LL * (unsigned int)(v34 + 7);
      MaximumLength = DestinationString.MaximumLength;
      v45 = DestinationString.Length;
      *(&UserData.Ptr + v43) = (ULONGLONG)&v80;
      *((_QWORD *)&UserData.Size + v43) = 4LL;
      v46 = 2LL * (unsigned int)(v34 + 8);
      v47 = v34 + 9;
      *(&UserData.Ptr + v46) = (ULONGLONG)&v81;
      *((_QWORD *)&UserData.Size + v46) = 4LL;
      do
      {
        if ( v40 < v11 && v17 )
        {
          v48 = &v17[5 * v40];
          if ( v48 && (v49 = v48->Buffer) != 0LL && (v50 = v48->Length, (_WORD)v50) )
          {
            v51 = v50 + 2;
            if ( v48->MaximumLength <= (unsigned int)(v50 + 1) )
            {
              v51 = v48->Length;
            }
          }
          else
          {
            v51 = 14;
            v49 = L"(null)";
          }
          v52 = 2LL * v47;
          *(&UserData.Ptr + v52) = (ULONGLONG)v49;
          *(&UserData.Size + 2 * v52) = v51;
          *(&UserData.Reserved + 2 * v52) = 0;
        }
        else if ( v42 && (_WORD)v45 )
        {
          v53 = v45 + 2;
          if ( MaximumLength <= v45 + 1 )
          {
            v53 = v45;
          }
          *(&UserData.Size + 4 * v47) = v53;
          *(&UserData.Ptr + 2 * v47) = (ULONGLONG)v42;
          *(&UserData.Reserved + 4 * v47) = 0;
        }
        else
        {
          v54 = 2LL * v47;
          *(&UserData.Ptr + v54) = (ULONGLONG)L"(null)";
          *((_QWORD *)&UserData.Size + v54) = 14LL;
        }
        v55 = v40;
        v56 = 2LL * (v47 + 1);
        v47 += 2;
        ++v40;
        *(&UserData.Ptr + v56) = (ULONGLONG)&Callers[v55];
        *((_QWORD *)&UserData.Size + v56) = 8LL;
      }
      while ( v40 < 0x10u );
      EtwWrite(EtwSecurityMitigationsRegHandle, EventDescriptor, 0LL, v47, &UserData);
      if ( v17 )
      {
        if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
        {
          v82 = 0x2000000LL;
          v96 = &v82;
          LODWORD(EventDescriptor) = v154;
          p_EventDescriptor = &EventDescriptor;
          v100 = &v76;
          v71 = a5;
          v102 = &v71;
          v72 = a6;
          v104 = &v72;
          v97 = 8LL;
          v99 = (unsigned int)(v57 - 1);
          v101 = v99;
          v103 = (unsigned int)(v57 - 4);
          v105 = v103;
          if ( v11 > (unsigned __int16)(v57 - 4) && (v58 = v17[5].Buffer) != 0LL )
          {
            p_DestinationString = v17 + 5;
          }
          else
          {
            p_DestinationString = &DestinationString;
            v58 = v42;
          }
          v108 = v58;
          v109 = p_DestinationString->Length;
          v87 = Callers[1];
          v111 = &v87;
          v106 = &v109;
          v107 = 2LL;
          v110 = 0;
          v112 = 8LL;
          if ( v11 > 2u && (v60 = v17[10].Buffer) != 0LL )
          {
            v61 = v17 + 10;
          }
          else
          {
            v61 = &DestinationString;
            v60 = v42;
          }
          v115 = v60;
          v116[0] = v61->Length;
          v88 = Callers[2];
          v117 = &v88;
          v113 = v116;
          v114 = 2LL;
          v116[1] = 0;
          v118 = 8LL;
          if ( v11 > 3u && (v62 = v17[15].Buffer) != 0LL )
          {
            v63 = v17 + 15;
          }
          else
          {
            v63 = &DestinationString;
            v62 = v42;
          }
          v121 = v62;
          v122[0] = v63->Length;
          v89 = Callers[3];
          v123 = &v89;
          v119 = v122;
          v120 = 2LL;
          v122[1] = 0;
          v124 = 8LL;
          if ( v11 > (unsigned __int16)(v57 - 1) && (v64 = v17[20].Buffer) != 0LL )
          {
            v65 = v17 + 20;
          }
          else
          {
            v65 = &DestinationString;
            v64 = v42;
          }
          v127 = v64;
          v128[0] = v65->Length;
          v90 = Callers[4];
          v129 = &v90;
          v125 = v128;
          v126 = 2LL;
          v128[1] = 0;
          v130 = 8LL;
          if ( v11 > (unsigned __int16)v57 && (v66 = v17[25].Buffer) != 0LL )
          {
            v67 = v17 + 25;
          }
          else
          {
            v67 = &DestinationString;
            v66 = v42;
          }
          v133 = v66;
          v134[0] = v67->Length;
          v91 = Callers[5];
          v135 = &v91;
          v131 = v134;
          v132 = 2LL;
          v134[1] = 0;
          v136 = 8LL;
          if ( v11 > 6u && (v68 = v17[30].Buffer) != 0LL )
          {
            v69 = v17 + 30;
          }
          else
          {
            v69 = &DestinationString;
            v68 = v42;
          }
          v139 = v68;
          v140[0] = v69->Length;
          v83 = (__int64)Callers[6];
          v141 = &v83;
          v137 = v140;
          v138 = 2LL;
          v140[1] = 0;
          v142 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09038,
            (unsigned __int8 *)byte_140057A75,
            0LL,
            0LL,
            0x19u,
            v95);
        }
      }
      else if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
      {
        v83 = 0x2000000LL;
        v96 = &v83;
        LODWORD(EventDescriptor) = v154;
        p_EventDescriptor = &EventDescriptor;
        v100 = &v76;
        v72 = a5;
        v102 = &v72;
        v71 = a6;
        v104 = &v71;
        v106 = &v109;
        v97 = 8LL;
        v99 = 4LL;
        v101 = 4LL;
        v103 = 1LL;
        v105 = 1LL;
        v107 = 2LL;
        v108 = v42;
        v109 = v45;
        v110 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09038,
          (unsigned __int8 *)&byte_140057A07,
          0LL,
          0LL,
          9u,
          v95);
      }
      v70 = v84;
      if ( v73 )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( v70 )
      {
        ExFreePoolWithTag(v70, 0);
      }
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      return;
    }
  }
}
