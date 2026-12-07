/*
 * XREFs of NtfsEventLogCorruption
 * Callers:
 *     NtfsCorruptionWorker
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireSharedVcb
 *     NtfsBuildCorruptionDescriptionString
 *     NtfsComputeCorruptionDescriptionSignature
 *     NtfsFillVcbVolumeName
 *     NtfsGetStrippedMessageText
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v9; // si
  __int64 v10; // r12
  __int64 v11; // rdi
  USHORT Length; // r10
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int16 v19; // ax
  ULONG v20; // ecx
  __int16 v21; // ax
  ULONG v22; // ecx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // r8d
  int v26; // ecx
  unsigned int v27; // r9d
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // ecx
  int v33; // edx
  int v34; // edi
  ULONG v35; // edx
  ULONG v36; // ebx
  unsigned __int16 *v37; // r14
  unsigned int v38; // esi
  __int64 v39; // rcx
  ULONG v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-BA8h]
  char v45; // [rsp+34h] [rbp-B94h]
  char v46; // [rsp+35h] [rbp-B93h]
  _WORD v47[2]; // [rsp+38h] [rbp-B90h] BYREF
  int v48; // [rsp+3Ch] [rbp-B8Ch]
  char v49; // [rsp+40h] [rbp-B88h] BYREF
  unsigned __int16 v50; // [rsp+44h] [rbp-B84h] BYREF
  __int16 v51; // [rsp+48h] [rbp-B80h] BYREF
  int v52; // [rsp+4Ch] [rbp-B7Ch]
  int v53; // [rsp+50h] [rbp-B78h] BYREF
  int v54; // [rsp+54h] [rbp-B74h] BYREF
  ULONG v55; // [rsp+58h] [rbp-B70h] BYREF
  int v56; // [rsp+5Ch] [rbp-B6Ch] BYREF
  int v57; // [rsp+60h] [rbp-B68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B58h] BYREF
  PVOID P; // [rsp+80h] [rbp-B48h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-B40h]
  __int64 v61; // [rsp+90h] [rbp-B38h]
  unsigned int v62; // [rsp+98h] [rbp-B30h]
  UNICODE_STRING StringOut; // [rsp+A0h] [rbp-B28h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-B18h]
  UNICODE_STRING StringIn; // [rsp+B8h] [rbp-B10h] BYREF
  UNICODE_STRING v66; // [rsp+C8h] [rbp-B00h] BYREF
  UNICODE_STRING v67; // [rsp+D8h] [rbp-AF0h] BYREF
  unsigned __int16 *v68; // [rsp+E8h] [rbp-AE0h]
  __int64 v69; // [rsp+F0h] [rbp-AD8h]
  __int64 v70; // [rsp+F8h] [rbp-AD0h]
  __int64 v71; // [rsp+100h] [rbp-AC8h]
  UNICODE_STRING v72; // [rsp+108h] [rbp-AC0h] BYREF
  UNICODE_STRING v73; // [rsp+118h] [rbp-AB0h] BYREF
  __int64 v74; // [rsp+128h] [rbp-AA0h]
  __int64 v75; // [rsp+130h] [rbp-A98h]
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+140h] [rbp-A88h] BYREF
  _WORD *v77; // [rsp+150h] [rbp-A78h]
  int v78; // [rsp+158h] [rbp-A70h]
  int v79; // [rsp+15Ch] [rbp-A6Ch]
  __int64 v80; // [rsp+160h] [rbp-A68h]
  int v81; // [rsp+168h] [rbp-A60h]
  int v82; // [rsp+16Ch] [rbp-A5Ch]
  _WORD *v83; // [rsp+170h] [rbp-A58h]
  int v84; // [rsp+178h] [rbp-A50h]
  int v85; // [rsp+17Ch] [rbp-A4Ch]
  char *v86; // [rsp+180h] [rbp-A48h]
  int v87; // [rsp+188h] [rbp-A40h]
  int v88; // [rsp+18Ch] [rbp-A3Ch]
  int *v89; // [rsp+190h] [rbp-A38h]
  int v90; // [rsp+198h] [rbp-A30h]
  int v91; // [rsp+19Ch] [rbp-A2Ch]
  PWCH Buffer; // [rsp+1A0h] [rbp-A28h]
  int v93; // [rsp+1A8h] [rbp-A20h]
  int v94; // [rsp+1ACh] [rbp-A1Ch]
  _WORD *v95; // [rsp+1B0h] [rbp-A18h]
  int v96; // [rsp+1B8h] [rbp-A10h]
  int v97; // [rsp+1BCh] [rbp-A0Ch]
  PWCH v98; // [rsp+1C0h] [rbp-A08h]
  int v99; // [rsp+1C8h] [rbp-A00h]
  int v100; // [rsp+1CCh] [rbp-9FCh]
  _WORD *v101; // [rsp+1D0h] [rbp-9F8h]
  int v102; // [rsp+1D8h] [rbp-9F0h]
  int v103; // [rsp+1DCh] [rbp-9ECh]
  PWCH v104; // [rsp+1E0h] [rbp-9E8h]
  int v105; // [rsp+1E8h] [rbp-9E0h]
  int v106; // [rsp+1ECh] [rbp-9DCh]
  _WORD *v107; // [rsp+1F0h] [rbp-9D8h]
  int v108; // [rsp+1F8h] [rbp-9D0h]
  int v109; // [rsp+1FCh] [rbp-9CCh]
  PVOID v110; // [rsp+200h] [rbp-9C8h]
  int v111; // [rsp+208h] [rbp-9C0h]
  int v112; // [rsp+20Ch] [rbp-9BCh]
  ULONG *v113; // [rsp+210h] [rbp-9B8h]
  int v114; // [rsp+218h] [rbp-9B0h]
  int v115; // [rsp+21Ch] [rbp-9ACh]
  PWCH v116; // [rsp+220h] [rbp-9A8h]
  int v117; // [rsp+228h] [rbp-9A0h]
  int v118; // [rsp+22Ch] [rbp-99Ch]
  _WORD *v119; // [rsp+230h] [rbp-998h]
  int v120; // [rsp+238h] [rbp-990h]
  int v121; // [rsp+23Ch] [rbp-98Ch]
  unsigned __int16 *v122; // [rsp+240h] [rbp-988h]
  int v123; // [rsp+248h] [rbp-980h]
  int v124; // [rsp+24Ch] [rbp-97Ch]
  __int64 v125; // [rsp+250h] [rbp-978h]
  int v126; // [rsp+258h] [rbp-970h]
  int v127; // [rsp+25Ch] [rbp-96Ch]
  int *v128; // [rsp+260h] [rbp-968h]
  int v129; // [rsp+268h] [rbp-960h]
  int v130; // [rsp+26Ch] [rbp-95Ch]
  __int16 *v131; // [rsp+270h] [rbp-958h]
  int v132; // [rsp+278h] [rbp-950h]
  int v133; // [rsp+27Ch] [rbp-94Ch]
  int *v134; // [rsp+280h] [rbp-948h]
  int v135; // [rsp+288h] [rbp-940h]
  int v136; // [rsp+28Ch] [rbp-93Ch]
  char *v137; // [rsp+290h] [rbp-938h]
  int v138; // [rsp+298h] [rbp-930h]
  int v139; // [rsp+29Ch] [rbp-92Ch]
  wchar_t DstBuf[8]; // [rsp+B60h] [rbp-68h] BYREF
  wchar_t SourceString[8]; // [rsp+B70h] [rbp-58h] BYREF

  v64 = a1;
  v70 = a1;
  v69 = a2;
  v9 = 0;
  v46 = 0;
  v53 = 0;
  v72 = 0LL;
  v73 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v10 = 0LL;
  v56 = 0;
  v51 = 0;
  v57 = 0;
  v50 = 0;
  v61 = 0LL;
  v47[0] = 0;
  v49 = 0;
  DestinationString = 0LL;
  v55 = 0;
  P = 0LL;
  v54 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v46 = 1;
  }
  v53 = *(unsigned __int16 *)(v11 + 2);
  StringOut = 0LL;
  DestinationString.Buffer = 0LL;
  *(_DWORD *)&DestinationString.Length = 0;
  v45 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) )
  {
    if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      DestinationString = StringOut;
      v9 = 1;
      v45 = 1;
    }
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  if ( !StringOut.Length && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v31 = *(_QWORD *)(a2 + 248);
    if ( v31 )
    {
      v32 = *(unsigned __int16 *)(v31 + 6);
      if ( v32 > 0x40 || (v33 = *(unsigned __int16 *)(v31 + 6), (v32 & 1) != 0) )
      {
        v33 = 0;
      }
      if ( v33 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.Buffer = (PWCH)(v31 + 32);
        StringIn.MaximumLength = v32;
        StringIn.Length = v32;
        if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
        {
          DestinationString = StringOut;
          v9 = 1;
          v45 = 1;
        }
      }
    }
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v13 = *(_DWORD *)(v11 + 28);
  v14 = *(_DWORD *)(v11 + 4);
  v15 = v11 + (unsigned int)(v13 + 24);
  if ( v14 < v13 + 28 || (v16 = 1LL, v14 < (unsigned int)*(unsigned __int16 *)(v15 + 2) + v13 + 24) )
  {
    v16 = 0LL;
  }
  v17 = v15 & -(__int64)(v16 != 0);
  v48 = 2;
  v52 = 4;
  while ( 1 )
  {
    v71 = v17;
    if ( !v17 )
    {
      break;
    }
    if ( *(_WORD *)v17 )
    {
      if ( *(_WORD *)v17 == (_WORD)v48 && !v61 )
      {
        v50 = *(_WORD *)(v17 + 2) - v52;
        v61 = v17 + 4;
        v74 = v17 + 4;
      }
    }
    else if ( !v10 && ((unsigned __int8)v48 & *(_BYTE *)(v11 + 2)) != 0 )
    {
      v10 = v17 + 4;
      v75 = v17 + 4;
      v56 = *(unsigned __int16 *)(v17 + 4);
      v51 = *(_WORD *)(v17 + 6);
      v57 = *(_DWORD *)(v17 + 8);
    }
    v25 = *(unsigned __int16 *)(v17 + 2);
    v26 = v17 - v11;
    v27 = *(_DWORD *)(v11 + 4);
    v28 = (unsigned int)(v25 + v26);
    if ( v27 < (int)v28 + 4 || (v29 = v26 + v25 + *(unsigned __int16 *)(v28 + v11 + 2), v30 = 1LL, v27 < v29) )
    {
      v30 = 0LL;
    }
    v17 = (v11 + v28) & -(__int64)(v30 != 0);
  }
  v76.Ptr = (ULONGLONG)DestinationString.Buffer;
  v76.Size = Length;
  v76.Reserved = 0;
  v77 = v47;
  v78 = v48;
  v79 = 0;
  v18 = *(unsigned __int16 *)(a2 + 7856);
  v80 = *(_QWORD *)(a2 + 7864);
  v81 = v18;
  v82 = 0;
  v83 = v47;
  v84 = v48;
  v85 = 0;
  v86 = &a6;
  v87 = v52;
  v88 = 0;
  v89 = &v53;
  v90 = v52;
  v91 = 0;
  v19 = *(_WORD *)(v11 + 2);
  if ( (v19 & 0x800) != 0 )
  {
    v20 = 4866;
  }
  else
  {
    v20 = (~v19 & 0x400 | 0x4C0000u) >> 10;
  }
  NtfsGetStrippedMessageText(v20, &v72);
  Buffer = v72.Buffer;
  v93 = v72.Length;
  v94 = 0;
  v95 = v47;
  v96 = v48;
  v97 = 0;
  v21 = *(_WORD *)(v11 + 2);
  if ( ((unsigned __int8)v21 & (unsigned __int8)v48) != 0 )
  {
    v22 = 4352;
  }
  else
  {
    v22 = 4354 - (((unsigned __int8)v52 & (unsigned __int8)v21) != 0);
  }
  NtfsGetStrippedMessageText(v22, &v73);
  v98 = v73.Buffer;
  v99 = v73.Length;
  v100 = 0;
  v101 = v47;
  v102 = v48;
  v103 = 0;
  v23 = *(unsigned __int16 *)(v11 + 24);
  if ( (unsigned __int16)v23 < 0x14u )
  {
    NtfsGetStrippedMessageText(v23 + 4096, &v66);
  }
  else
  {
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", *(unsigned __int16 *)(v11 + 24));
    RtlInitUnicodeString(&v66, DstBuf);
  }
  v104 = v66.Buffer;
  v105 = v66.Length;
  v106 = 0;
  v107 = v47;
  v108 = v48;
  v109 = 0;
  v24 = NtfsBuildCorruptionDescriptionString(v64, v11, (WCHAR **)&P, &v54);
  v60 = v24;
  if ( (v24 & 0x80000000) == 0 )
  {
    v110 = P;
    v111 = v54;
    v112 = 0;
    v55 = NtfsComputeCorruptionDescriptionSignature(v11);
    v113 = &v55;
    v34 = v52;
    v114 = v52;
    v115 = 0;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(SourceString, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v67, SourceString);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v67);
    }
    v116 = v67.Buffer;
    v117 = v67.Length;
    v118 = 0;
    v119 = v47;
    v35 = v48;
    v120 = v48;
    v121 = 0;
    v122 = &v50;
    v123 = v48;
    v124 = 0;
    v125 = v61;
    v126 = v50;
    v127 = 0;
    v128 = &v56;
    v129 = v34;
    v130 = 0;
    v131 = &v51;
    v132 = v48;
    v133 = 0;
    v134 = &v57;
    v135 = v34;
    v136 = 0;
    v36 = 22;
    v137 = &a5;
    v138 = v34;
    v139 = 0;
    if ( v10 )
    {
      v37 = (unsigned __int16 *)(v10 + 10);
      v68 = (unsigned __int16 *)(v10 + 10);
      v38 = 0;
      v62 = 0;
      while ( v38 < *(unsigned __int16 *)(v10 + 8) )
      {
        if ( v38 )
        {
          if ( v36 < 0xA2 )
          {
            ++v36;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
            v35 = v48;
          }
          v39 = 2LL * (v36 - 1);
          *(&v76.Ptr + v39) = (ULONGLONG)", ";
          *(&v76.Size + 2 * v39) = v35;
          *(&v76.Reserved + 2 * v39) = 0;
        }
        if ( v36 < 0xA2 )
        {
          ++v36;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v40 = *v37;
        v41 = 2LL * (v36 - 1);
        *(&v76.Ptr + v41) = (ULONGLONG)(v37 + 1);
        *(&v76.Size + 2 * v41) = v40;
        *(&v76.Reserved + 2 * v41) = 0;
        v37 = (unsigned __int16 *)((char *)v37 + *v37 + 2);
        v68 = v37;
        v62 = ++v38;
        v35 = v48;
      }
      v9 = v45;
    }
    if ( v36 < 0xA2 )
    {
      ++v36;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
    }
    v42 = 2LL * (v36 - 1);
    *(&v76.Ptr + v42) = (ULONGLONG)&v49;
    *((_QWORD *)&v76.Size + v42) = 1LL;
    v24 = EtwWrite(qword_1400999E8, &NTFS_VOLUME_CORRUPTION, 0LL, v36, &v76);
    v60 = v24;
    if ( NtfsStatusDebugFlags
      && v24 != 294
      && v24
      && v24 - 298 > 1
      && v24 < 0xFFFFFFED
      && v24 != -1073741608
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v24, 0x422B27u);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v9 )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  if ( v46 )
  {
    NtfsReleaseVcb(v64, a2);
  }
  return v24;
}
