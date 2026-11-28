/*
 * XREFs of NtfsEventLogCorruption @ 0x1401BE140
 * Callers:
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1400BB284 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1401BEFF0 (NtfsBuildCorruptionDescriptionString.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v9; // si
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // r8
  USHORT Length; // r10
  int v14; // ecx
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int16 v20; // ax
  ULONG v21; // ecx
  __int16 v22; // ax
  ULONG v23; // ecx
  int v24; // eax
  NTSTATUS v25; // ebx
  int v26; // r8d
  int v27; // ecx
  unsigned int v28; // r9d
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // ecx
  int v34; // edx
  int v35; // edi
  int v36; // edx
  ULONG v37; // ebx
  unsigned __int16 *v38; // r14
  unsigned int v39; // esi
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-BA8h]
  char v46; // [rsp+34h] [rbp-B94h]
  char v47; // [rsp+35h] [rbp-B93h]
  _WORD v48[2]; // [rsp+38h] [rbp-B90h] BYREF
  int v49; // [rsp+3Ch] [rbp-B8Ch]
  char v50; // [rsp+40h] [rbp-B88h] BYREF
  unsigned __int16 v51; // [rsp+44h] [rbp-B84h] BYREF
  __int16 v52; // [rsp+48h] [rbp-B80h] BYREF
  int v53; // [rsp+4Ch] [rbp-B7Ch]
  int v54; // [rsp+50h] [rbp-B78h] BYREF
  int v55; // [rsp+54h] [rbp-B74h]
  ULONG v56; // [rsp+58h] [rbp-B70h] BYREF
  int v57; // [rsp+5Ch] [rbp-B6Ch] BYREF
  int v58; // [rsp+60h] [rbp-B68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B58h] BYREF
  PVOID P; // [rsp+80h] [rbp-B48h]
  NTSTATUS v61; // [rsp+88h] [rbp-B40h]
  __int64 v62; // [rsp+90h] [rbp-B38h]
  unsigned int v63; // [rsp+98h] [rbp-B30h]
  _UNICODE_STRING StringOut; // [rsp+A0h] [rbp-B28h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-B18h]
  UNICODE_STRING StringIn; // [rsp+B8h] [rbp-B10h] BYREF
  _UNICODE_STRING v67; // [rsp+C8h] [rbp-B00h] BYREF
  _UNICODE_STRING v68; // [rsp+D8h] [rbp-AF0h] BYREF
  unsigned __int16 *v69; // [rsp+E8h] [rbp-AE0h]
  __int64 v70; // [rsp+F0h] [rbp-AD8h]
  __int64 v71; // [rsp+F8h] [rbp-AD0h]
  __int64 v72; // [rsp+100h] [rbp-AC8h]
  _UNICODE_STRING v73; // [rsp+108h] [rbp-AC0h] BYREF
  _UNICODE_STRING v74; // [rsp+118h] [rbp-AB0h] BYREF
  __int64 v75; // [rsp+128h] [rbp-AA0h]
  __int64 v76; // [rsp+130h] [rbp-A98h]
  PWCH Buffer; // [rsp+140h] [rbp-A88h] BYREF
  _QWORD v78[2]; // [rsp+148h] [rbp-A80h]
  int v79; // [rsp+158h] [rbp-A70h]
  int v80; // [rsp+15Ch] [rbp-A6Ch]
  __int64 v81; // [rsp+160h] [rbp-A68h]
  int v82; // [rsp+168h] [rbp-A60h]
  int v83; // [rsp+16Ch] [rbp-A5Ch]
  _WORD *v84; // [rsp+170h] [rbp-A58h]
  int v85; // [rsp+178h] [rbp-A50h]
  int v86; // [rsp+17Ch] [rbp-A4Ch]
  char *v87; // [rsp+180h] [rbp-A48h]
  int v88; // [rsp+188h] [rbp-A40h]
  int v89; // [rsp+18Ch] [rbp-A3Ch]
  int *v90; // [rsp+190h] [rbp-A38h]
  int v91; // [rsp+198h] [rbp-A30h]
  int v92; // [rsp+19Ch] [rbp-A2Ch]
  PWCH v93; // [rsp+1A0h] [rbp-A28h]
  int v94; // [rsp+1A8h] [rbp-A20h]
  int v95; // [rsp+1ACh] [rbp-A1Ch]
  _WORD *v96; // [rsp+1B0h] [rbp-A18h]
  int v97; // [rsp+1B8h] [rbp-A10h]
  int v98; // [rsp+1BCh] [rbp-A0Ch]
  PWCH v99; // [rsp+1C0h] [rbp-A08h]
  int v100; // [rsp+1C8h] [rbp-A00h]
  int v101; // [rsp+1CCh] [rbp-9FCh]
  _WORD *v102; // [rsp+1D0h] [rbp-9F8h]
  int v103; // [rsp+1D8h] [rbp-9F0h]
  int v104; // [rsp+1DCh] [rbp-9ECh]
  PWCH v105; // [rsp+1E0h] [rbp-9E8h]
  int v106; // [rsp+1E8h] [rbp-9E0h]
  int v107; // [rsp+1ECh] [rbp-9DCh]
  _WORD *v108; // [rsp+1F0h] [rbp-9D8h]
  int v109; // [rsp+1F8h] [rbp-9D0h]
  int v110; // [rsp+1FCh] [rbp-9CCh]
  PVOID v111; // [rsp+200h] [rbp-9C8h]
  int v112; // [rsp+208h] [rbp-9C0h]
  int v113; // [rsp+20Ch] [rbp-9BCh]
  ULONG *v114; // [rsp+210h] [rbp-9B8h]
  int v115; // [rsp+218h] [rbp-9B0h]
  int v116; // [rsp+21Ch] [rbp-9ACh]
  PWCH v117; // [rsp+220h] [rbp-9A8h]
  int v118; // [rsp+228h] [rbp-9A0h]
  int v119; // [rsp+22Ch] [rbp-99Ch]
  _WORD *v120; // [rsp+230h] [rbp-998h]
  int v121; // [rsp+238h] [rbp-990h]
  int v122; // [rsp+23Ch] [rbp-98Ch]
  unsigned __int16 *v123; // [rsp+240h] [rbp-988h]
  int v124; // [rsp+248h] [rbp-980h]
  int v125; // [rsp+24Ch] [rbp-97Ch]
  __int64 v126; // [rsp+250h] [rbp-978h]
  int v127; // [rsp+258h] [rbp-970h]
  int v128; // [rsp+25Ch] [rbp-96Ch]
  int *v129; // [rsp+260h] [rbp-968h]
  int v130; // [rsp+268h] [rbp-960h]
  int v131; // [rsp+26Ch] [rbp-95Ch]
  __int16 *v132; // [rsp+270h] [rbp-958h]
  int v133; // [rsp+278h] [rbp-950h]
  int v134; // [rsp+27Ch] [rbp-94Ch]
  int *v135; // [rsp+280h] [rbp-948h]
  int v136; // [rsp+288h] [rbp-940h]
  int v137; // [rsp+28Ch] [rbp-93Ch]
  char *v138; // [rsp+290h] [rbp-938h]
  int v139; // [rsp+298h] [rbp-930h]
  int v140; // [rsp+29Ch] [rbp-92Ch]
  wchar_t DstBuf[8]; // [rsp+B60h] [rbp-68h] BYREF
  wchar_t v142[8]; // [rsp+B70h] [rbp-58h] BYREF

  v65 = a1;
  v71 = a1;
  v70 = a2;
  v9 = 0;
  v47 = 0;
  v54 = 0;
  v73 = 0LL;
  v74 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v10 = 0LL;
  v57 = 0;
  v52 = 0;
  v58 = 0;
  v51 = 0;
  v62 = 0LL;
  v48[0] = 0;
  v50 = 0;
  DestinationString = 0LL;
  v56 = 0;
  P = 0LL;
  v55 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, a2, v12);
    v47 = 1;
  }
  v54 = *(unsigned __int16 *)(v11 + 2);
  StringOut = 0LL;
  DestinationString.Buffer = 0LL;
  *(_DWORD *)&DestinationString.Length = 0;
  v46 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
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
      v46 = 1;
    }
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  if ( !StringOut.Length && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v32 = *(_QWORD *)(a2 + 248);
    if ( v32 )
    {
      v33 = *(unsigned __int16 *)(v32 + 6);
      if ( v33 > 0x40 || (v34 = *(unsigned __int16 *)(v32 + 6), (v33 & 1) != 0) )
        v34 = 0;
      if ( v34 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.Buffer = (PWCH)(v32 + 32);
        StringIn.MaximumLength = v33;
        StringIn.Length = v33;
        if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
        {
          DestinationString = StringOut;
          v9 = 1;
          v46 = 1;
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
  v14 = *(_DWORD *)(v11 + 28);
  v15 = *(_DWORD *)(v11 + 4);
  v16 = v11 + (unsigned int)(v14 + 24);
  if ( v15 < v14 + 28 || (v17 = 1LL, v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
    v17 = 0LL;
  v18 = v16 & -(__int64)(v17 != 0);
  v49 = 2;
  v53 = 4;
  while ( 1 )
  {
    v72 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == (_WORD)v49 && !v62 )
      {
        v51 = *(_WORD *)(v18 + 2) - v53;
        v62 = v18 + 4;
        v75 = v18 + 4;
      }
    }
    else if ( !v10 && ((unsigned __int8)v49 & *(_BYTE *)(v11 + 2)) != 0 )
    {
      v10 = v18 + 4;
      v76 = v18 + 4;
      v57 = *(unsigned __int16 *)(v18 + 4);
      v52 = *(_WORD *)(v18 + 6);
      v58 = *(_DWORD *)(v18 + 8);
    }
    v26 = *(unsigned __int16 *)(v18 + 2);
    v27 = v18 - v11;
    v28 = *(_DWORD *)(v11 + 4);
    v29 = (unsigned int)(v26 + v27);
    if ( v28 < (int)v29 + 4 || (v30 = v27 + v26 + *(unsigned __int16 *)(v29 + v11 + 2), v31 = 1LL, v28 < v30) )
      v31 = 0LL;
    v18 = (v11 + v29) & -(__int64)(v31 != 0);
  }
  Buffer = DestinationString.Buffer;
  v78[0] = Length;
  v78[1] = v48;
  v79 = v49;
  v80 = 0;
  v19 = *(unsigned __int16 *)(a2 + 7856);
  v81 = *(_QWORD *)(a2 + 7864);
  v82 = v19;
  v83 = 0;
  v84 = v48;
  v85 = v49;
  v86 = 0;
  v87 = &a6;
  v88 = v53;
  v89 = 0;
  v90 = &v54;
  v91 = v53;
  v92 = 0;
  v20 = *(_WORD *)(v11 + 2);
  if ( (v20 & 0x800) != 0 )
    v21 = 4866;
  else
    v21 = (~v20 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v21, &v73);
  v93 = v73.Buffer;
  v94 = v73.Length;
  v95 = 0;
  v96 = v48;
  v97 = v49;
  v98 = 0;
  v22 = *(_WORD *)(v11 + 2);
  if ( ((unsigned __int8)v22 & (unsigned __int8)v49) != 0 )
    v23 = 4352;
  else
    v23 = 4354 - (((unsigned __int8)v53 & (unsigned __int8)v22) != 0);
  NtfsGetStrippedMessageText(v23, &v74);
  v99 = v74.Buffer;
  v100 = v74.Length;
  v101 = 0;
  v102 = v48;
  v103 = v49;
  v104 = 0;
  v24 = *(unsigned __int16 *)(v11 + 24);
  if ( (unsigned __int16)v24 < 0x14u )
  {
    NtfsGetStrippedMessageText(v24 + 4096, &v67);
  }
  else
  {
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", *(unsigned __int16 *)(v11 + 24));
    RtlInitUnicodeString(&v67, (PCWSTR)DstBuf);
  }
  v105 = v67.Buffer;
  v106 = v67.Length;
  v107 = 0;
  v108 = v48;
  v109 = v49;
  v110 = 0;
  v25 = NtfsBuildCorruptionDescriptionString(v65);
  v61 = v25;
  if ( v25 >= 0 )
  {
    v111 = P;
    v112 = v55;
    v113 = 0;
    v56 = NtfsComputeCorruptionDescriptionSignature(v11);
    v114 = &v56;
    v35 = v53;
    v115 = v53;
    v116 = 0;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(v142, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v68, (PCWSTR)v142);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v68);
    }
    v117 = v68.Buffer;
    v118 = v68.Length;
    v119 = 0;
    v120 = v48;
    v36 = v49;
    v121 = v49;
    v122 = 0;
    v123 = &v51;
    v124 = v49;
    v125 = 0;
    v126 = v62;
    v127 = v51;
    v128 = 0;
    v129 = &v57;
    v130 = v35;
    v131 = 0;
    v132 = &v52;
    v133 = v49;
    v134 = 0;
    v135 = &v58;
    v136 = v35;
    v137 = 0;
    v37 = 22;
    v138 = &a5;
    v139 = v35;
    v140 = 0;
    if ( v10 )
    {
      v38 = (unsigned __int16 *)(v10 + 10);
      v69 = (unsigned __int16 *)(v10 + 10);
      v39 = 0;
      v63 = 0;
      while ( v39 < *(unsigned __int16 *)(v10 + 8) )
      {
        if ( v39 )
        {
          if ( v37 < 0xA2 )
          {
            ++v37;
          }
          else
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
            v36 = v49;
          }
          v40 = 2LL * (v37 - 1);
          v78[v40 - 1] = ", ";
          LODWORD(v78[v40]) = v36;
          HIDWORD(v78[v40]) = 0;
        }
        if ( v37 < 0xA2 )
          ++v37;
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v41 = *v38;
        v42 = 2LL * (v37 - 1);
        v78[v42 - 1] = v38 + 1;
        LODWORD(v78[v42]) = v41;
        HIDWORD(v78[v42]) = 0;
        v38 = (unsigned __int16 *)((char *)v38 + *v38 + 2);
        v69 = v38;
        v63 = ++v39;
        v36 = v49;
      }
      v9 = v46;
    }
    if ( v37 < 0xA2 )
      ++v37;
    else
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
    v43 = 2LL * (v37 - 1);
    v78[v43 - 1] = &v50;
    v78[v43] = 1LL;
    v25 = EtwWrite(qword_1400999E8, &NTFS_VOLUME_CORRUPTION, 0LL, v37, (PEVENT_DATA_DESCRIPTOR)&Buffer);
    v61 = v25;
    if ( NtfsStatusDebugFlags
      && v25 != 294
      && v25
      && (unsigned int)(v25 - 298) > 1
      && (unsigned int)v25 < 0xFFFFFFED
      && v25 != -1073741608
      && v25 != -1073741802
      && v25 != -1073741807
      && (unsigned int)(v25 + 2147483643) > 1
      && v25 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0x422B27u);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v9 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v47 )
    NtfsReleaseVcb(v65, a2);
  return (unsigned int)v25;
}
