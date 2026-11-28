/*
 * XREFs of NtfsEventLogCorruption @ 0x1C016D7C0
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C016D1F0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C016BDBC (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C016D198 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C016E2C8 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5)
{
  char v6; // r12
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  USHORT Length; // r10
  int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // rdx
  bool v14; // cf
  __int64 v15; // rcx
  unsigned int v16; // r9d
  __int64 v17; // rcx
  int v18; // ecx
  __int16 v19; // ax
  int v20; // ecx
  __int16 v21; // ax
  int v22; // ecx
  unsigned __int16 v23; // ax
  int v24; // r15d
  unsigned int v25; // ebx
  unsigned __int16 *v26; // r9
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B48h]
  char v34[4]; // [rsp+34h] [rbp-B34h] BYREF
  _WORD v35[2]; // [rsp+38h] [rbp-B30h] BYREF
  char v36; // [rsp+3Ch] [rbp-B2Ch]
  unsigned __int16 v37; // [rsp+40h] [rbp-B28h] BYREF
  char v38; // [rsp+44h] [rbp-B24h] BYREF
  __int16 v39; // [rsp+48h] [rbp-B20h] BYREF
  int v40; // [rsp+4Ch] [rbp-B1Ch] BYREF
  int v41; // [rsp+50h] [rbp-B18h] BYREF
  PVOID P; // [rsp+58h] [rbp-B10h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-B08h]
  int v44; // [rsp+64h] [rbp-B04h] BYREF
  ULONG v45; // [rsp+68h] [rbp-B00h] BYREF
  __int64 v46; // [rsp+70h] [rbp-AF8h]
  ULONG v47; // [rsp+78h] [rbp-AF0h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-AECh]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-AE8h] BYREF
  __int64 v50; // [rsp+90h] [rbp-AD8h]
  __int64 v51; // [rsp+98h] [rbp-AD0h]
  unsigned __int16 *v52; // [rsp+A0h] [rbp-AC8h]
  __int64 v53; // [rsp+A8h] [rbp-AC0h]
  _UNICODE_STRING v54; // [rsp+B0h] [rbp-AB8h] BYREF
  _UNICODE_STRING v55; // [rsp+C0h] [rbp-AA8h] BYREF
  _UNICODE_STRING v56; // [rsp+D0h] [rbp-A98h] BYREF
  _UNICODE_STRING v57; // [rsp+E0h] [rbp-A88h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-A78h]
  __int64 v59; // [rsp+F8h] [rbp-A70h]
  PWCH Buffer; // [rsp+100h] [rbp-A68h] BYREF
  _QWORD v61[4]; // [rsp+108h] [rbp-A60h]
  int v62; // [rsp+128h] [rbp-A40h]
  int v63; // [rsp+12Ch] [rbp-A3Ch]
  _WORD *v64; // [rsp+130h] [rbp-A38h]
  __int64 v65; // [rsp+138h] [rbp-A30h]
  char *v66; // [rsp+140h] [rbp-A28h]
  __int64 v67; // [rsp+148h] [rbp-A20h]
  int *v68; // [rsp+150h] [rbp-A18h]
  __int64 v69; // [rsp+158h] [rbp-A10h]
  PWCH v70; // [rsp+160h] [rbp-A08h]
  int v71; // [rsp+168h] [rbp-A00h]
  int v72; // [rsp+16Ch] [rbp-9FCh]
  _WORD *v73; // [rsp+170h] [rbp-9F8h]
  __int64 v74; // [rsp+178h] [rbp-9F0h]
  PWCH v75; // [rsp+180h] [rbp-9E8h]
  int v76; // [rsp+188h] [rbp-9E0h]
  int v77; // [rsp+18Ch] [rbp-9DCh]
  _WORD *v78; // [rsp+190h] [rbp-9D8h]
  __int64 v79; // [rsp+198h] [rbp-9D0h]
  PWCH v80; // [rsp+1A0h] [rbp-9C8h]
  int v81; // [rsp+1A8h] [rbp-9C0h]
  int v82; // [rsp+1ACh] [rbp-9BCh]
  _WORD *v83; // [rsp+1B0h] [rbp-9B8h]
  __int64 v84; // [rsp+1B8h] [rbp-9B0h]
  PVOID v85; // [rsp+1C0h] [rbp-9A8h]
  ULONG v86; // [rsp+1C8h] [rbp-9A0h]
  int v87; // [rsp+1CCh] [rbp-99Ch]
  ULONG *v88; // [rsp+1D0h] [rbp-998h]
  __int64 v89; // [rsp+1D8h] [rbp-990h]
  PWCH v90; // [rsp+1E0h] [rbp-988h]
  int v91; // [rsp+1E8h] [rbp-980h]
  int v92; // [rsp+1ECh] [rbp-97Ch]
  _WORD *v93; // [rsp+1F0h] [rbp-978h]
  __int64 v94; // [rsp+1F8h] [rbp-970h]
  unsigned __int16 *v95; // [rsp+200h] [rbp-968h]
  __int64 v96; // [rsp+208h] [rbp-960h]
  __int64 v97; // [rsp+210h] [rbp-958h]
  int v98; // [rsp+218h] [rbp-950h]
  int v99; // [rsp+21Ch] [rbp-94Ch]
  int *v100; // [rsp+220h] [rbp-948h]
  __int64 v101; // [rsp+228h] [rbp-940h]
  __int16 *v102; // [rsp+230h] [rbp-938h]
  __int64 v103; // [rsp+238h] [rbp-930h]
  int *v104; // [rsp+240h] [rbp-928h]
  __int64 v105; // [rsp+248h] [rbp-920h]
  wchar_t DstBuf[8]; // [rsp+B00h] [rbp-68h] BYREF
  wchar_t v107[8]; // [rsp+B10h] [rbp-58h] BYREF

  v48 = a4;
  v46 = a1;
  v51 = a2;
  v6 = 0;
  v36 = 0;
  v7 = 0LL;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v37 = 0;
  v8 = 0LL;
  v50 = 0LL;
  v35[0] = 0;
  v38 = 0;
  v34[0] = 0;
  P = 0LL;
  v9 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2176)) )
  {
    NtfsAcquireSharedVcb(v46, a2, 1);
    v6 = 1;
    v36 = 1;
  }
  v44 = *(unsigned __int16 *)(v9 + 2);
  NtfsRepairGetVolumeId(v46, a2, 0, (__int64)&DestinationString, v34);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v11 = *(_DWORD *)(v9 + 28);
  v12 = *(_DWORD *)(v9 + 4);
  if ( v12 >= v11 + 28 )
  {
    v13 = v9 + (unsigned int)(v11 + 24);
    v14 = v12 < (unsigned int)*(unsigned __int16 *)(v13 + 2) + v11 + 24;
    goto LABEL_7;
  }
LABEL_8:
  v13 = 0LL;
  while ( 1 )
  {
    v53 = v13;
    if ( !v13 )
      break;
    if ( *(_WORD *)v13 )
    {
      if ( *(_WORD *)v13 == 2 && !v8 )
      {
        v37 = *(_WORD *)(v13 + 2) - 4;
        v8 = v13 + 4;
        v50 = v13 + 4;
        v59 = v13 + 4;
      }
    }
    else if ( !v7 && (*(_BYTE *)(v9 + 2) & 2) != 0 )
    {
      v7 = v13 + 4;
      v58 = v13 + 4;
      v40 = *(unsigned __int16 *)(v13 + 4);
      v39 = *(_WORD *)(v13 + 6);
      v41 = *(_DWORD *)(v13 + 8);
    }
    v15 = (unsigned int)v13 + *(unsigned __int16 *)(v13 + 2) - (_DWORD)v9;
    v16 = *(_DWORD *)(v9 + 4);
    if ( v16 >= (int)v15 + 4 )
    {
      v17 = v9 + v15;
      v14 = v16 < (unsigned int)v13 + *(unsigned __int16 *)(v13 + 2) + *(unsigned __int16 *)(v17 + 2) - (_DWORD)v9;
      v13 = v17;
LABEL_7:
      if ( !v14 )
        continue;
    }
    goto LABEL_8;
  }
  Buffer = DestinationString.Buffer;
  v61[0] = Length;
  v61[1] = v35;
  v61[2] = 2LL;
  v18 = *(unsigned __int16 *)(a2 + 7816);
  v61[3] = *(_QWORD *)(a2 + 7824);
  v62 = v18;
  v63 = 0;
  v64 = v35;
  v65 = 2LL;
  v66 = &a5;
  v67 = 4LL;
  v68 = &v44;
  v69 = 4LL;
  v19 = *(_WORD *)(v9 + 2);
  if ( (v19 & 0x800) != 0 )
    v20 = 2;
  else
    v20 = ((unsigned __int16)~v19 >> 10) & 1;
  NtfsGetStrippedMessageText(v20 + 4864, &v57);
  v70 = v57.Buffer;
  v71 = v57.Length;
  v72 = 0;
  v73 = v35;
  v74 = 2LL;
  v21 = *(_WORD *)(v9 + 2);
  if ( (v21 & 2) != 0 )
    v22 = 0;
  else
    v22 = 2 - ((v21 & 4) != 0);
  NtfsGetStrippedMessageText(v22 + 4352, &v56);
  v75 = v56.Buffer;
  v76 = v56.Length;
  v77 = 0;
  v78 = v35;
  v79 = 2LL;
  v23 = *(_WORD *)(v9 + 24);
  if ( v23 >= 0x14u )
  {
    LODWORD(UserData) = v23;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v54, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v23 + 4096, &v54);
  }
  v80 = v54.Buffer;
  v81 = v54.Length;
  v82 = 0;
  v83 = v35;
  v84 = 2LL;
  v24 = NtfsBuildCorruptionDescriptionString(v46, v9, (PWSTR *)&P, &v47);
  if ( v24 >= 0 )
  {
    v85 = P;
    v86 = v47;
    v87 = 0;
    v45 = NtfsComputeCorruptionDescriptionSignature(v9);
    v88 = &v45;
    v89 = 4LL;
    if ( v48 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)v48;
      _snwprintf_s(v107, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v55, (PCWSTR)v107);
    }
    else
    {
      NtfsGetStrippedMessageText(v48 + 4608, &v55);
    }
    v90 = v55.Buffer;
    v91 = v55.Length;
    v92 = 0;
    v93 = v35;
    v94 = 2LL;
    v95 = &v37;
    v96 = 2LL;
    v97 = v50;
    v98 = v37;
    v99 = 0;
    v100 = &v40;
    v101 = 4LL;
    v102 = &v39;
    v103 = 2LL;
    v25 = 21;
    v104 = &v41;
    v105 = 4LL;
    if ( v7 )
    {
      v26 = (unsigned __int16 *)(v7 + 10);
      v52 = (unsigned __int16 *)(v7 + 10);
      v27 = 0;
      v43 = 0;
      while ( v27 < *(unsigned __int16 *)(v7 + 8) )
      {
        if ( v27 )
        {
          v28 = 2LL * v25++;
          v61[v28 - 1] = ", ";
          v61[v28] = 2LL;
        }
        v29 = 2LL * v25++;
        v30 = *v26;
        v61[v29 - 1] = v26 + 1;
        LODWORD(v61[v29]) = v30;
        HIDWORD(v61[v29]) = 0;
        v26 = (unsigned __int16 *)((char *)v26 + (unsigned int)*v26 + 2);
        v52 = v26;
        v43 = ++v27;
      }
    }
    v31 = 2LL * v25;
    v61[v31 - 1] = &v38;
    v61[v31] = 1LL;
    v24 = EtwWrite(RegHandle, &NTFS_VOLUME_CORRUPTION, 0LL, v25 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  return (unsigned int)v24;
}
