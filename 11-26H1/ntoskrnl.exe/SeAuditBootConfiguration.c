/*
 * XREFs of SeAuditBootConfiguration
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     BcdUtilGetBootOptionBoolean
 *     BcdUtilGetBootOptionInteger
 *     BcdUtilGetBootOptionString
 *     memset_0
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditBootConfiguration(__int64 a1)
{
  _QWORD *PrimaryToken; // r8
  _QWORD **ClientToken; // rax
  unsigned __int16 Length; // r11
  int BootOptionBoolean; // eax
  char v6; // dl
  int BootOptionInteger; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r10
  char v11; // dl
  int v12; // eax
  __int64 v13; // r10
  char v14; // dl
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r10
  char v19; // dl
  int v20; // eax
  __int64 v21; // r10
  char v22; // dl
  int v23; // eax
  __int64 v24; // r10
  char v25; // di
  __int16 v26; // r11
  unsigned __int16 v27; // ax
  int v28; // eax
  __int64 v29; // rdx
  char v30; // dl
  int v31; // eax
  char v32; // dl
  _BYTE v33[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v36; // [rsp+40h] [rbp-C0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD Src[12]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h]
  int v40; // [rsp+A8h] [rbp-58h]
  int v41; // [rsp+ACh] [rbp-54h]
  const int *v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  UNICODE_STRING *p_DestinationString; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  __int64 v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  __int64 v54; // [rsp+130h] [rbp+30h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  __int64 v57; // [rsp+150h] [rbp+50h]
  int v58; // [rsp+168h] [rbp+68h]
  int v59; // [rsp+16Ch] [rbp+6Ch]
  __int64 v60; // [rsp+170h] [rbp+70h]
  int v61; // [rsp+188h] [rbp+88h]
  int v62; // [rsp+18Ch] [rbp+8Ch]
  __int64 v63; // [rsp+190h] [rbp+90h]
  int v64; // [rsp+1A8h] [rbp+A8h]
  int v65; // [rsp+1ACh] [rbp+ACh]
  __int64 v66; // [rsp+1B0h] [rbp+B0h]
  int v67; // [rsp+1C8h] [rbp+C8h]
  int v68; // [rsp+1CCh] [rbp+CCh]
  __int64 v69; // [rsp+1D0h] [rbp+D0h]
  int v70; // [rsp+1E8h] [rbp+E8h]
  int v71; // [rsp+1ECh] [rbp+ECh]
  __int64 v72; // [rsp+1F0h] [rbp+F0h]
  int v73; // [rsp+208h] [rbp+108h]
  int v74; // [rsp+20Ch] [rbp+10Ch]
  UNICODE_STRING *v75; // [rsp+220h] [rbp+120h]
  int v76; // [rsp+228h] [rbp+128h]
  int v77; // [rsp+22Ch] [rbp+12Ch]
  __int64 v78; // [rsp+230h] [rbp+130h]
  int v79; // [rsp+248h] [rbp+148h]
  int v80; // [rsp+24Ch] [rbp+14Ch]
  __int64 v81; // [rsp+250h] [rbp+150h]

  SubjectContext.ImpersonationLevel = 0x80000000;
  memset(&SubjectContext.ImpersonationLevel + 1, 0, 20);
  SubjectContext.ClientToken = 0LL;
  memset_0(Src, 0, 0x418uLL);
  v33[0] = 0;
  v34 = 0LL;
  Src[0] = 6;
  DestinationString = 0LL;
  Src[4] = 524433;
  v36 = 0LL;
  Src[1] = 4826;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  Src[6] = 4;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  v40 = 1;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
  }
  v41 = 32;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  v43 = 5;
  v44 = 8;
  v39 = *ClientToken[19];
  Src[7] = 4 * *(unsigned __int8 *)(v39 + 1) + 8;
  v42 = &SeSubsystemName;
  v45 = PrimaryToken[3];
  if ( (int)BcdUtilGetBootOptionString(a1, 0x12000030u, (__int64)&DestinationString) >= 0
    && (Length = DestinationString.Length) != 0 )
  {
    if ( DestinationString.Length == DestinationString.MaximumLength )
    {
      Length = DestinationString.Length - 2;
      DestinationString.Length -= 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"-");
    Length = DestinationString.Length;
  }
  v46 = 1;
  v47 = Length + 16;
  p_DestinationString = &DestinationString;
  BootOptionBoolean = BcdUtilGetBootOptionBoolean(a1, 0x16000040u, (__int64)v33);
  v6 = v33[0];
  v50 = 4;
  if ( BootOptionBoolean < 0 )
  {
    v6 = 0;
  }
  v49 = 21;
  v33[0] = v6;
  v51 = 1843LL - (v6 != 0);
  BootOptionInteger = BcdUtilGetBootOptionInteger(a1, 0x15000047u, (__int64)&v34);
  v8 = v34;
  v52 = 21;
  v53 = 4;
  if ( BootOptionInteger < 0 )
  {
    v8 = 0LL;
  }
  v34 = v8;
  v54 = 1847LL - (v8 != 1);
  v9 = BcdUtilGetBootOptionBoolean(a1, 0x26000141u, (__int64)v33);
  v11 = v33[0];
  v55 = 21;
  v56 = 4;
  if ( v9 < 0 )
  {
    v11 = 0;
  }
  v33[0] = v11;
  v57 = v10 - (v11 != 0);
  v12 = BcdUtilGetBootOptionBoolean(a1, 0x260000A0u, (__int64)v33);
  v14 = v33[0];
  v58 = 21;
  v59 = 4;
  if ( v12 < 0 )
  {
    v14 = 0;
  }
  v33[0] = v14;
  v60 = v13 - (v14 != 0);
  v15 = BcdUtilGetBootOptionInteger(a1, 0x25000142u, (__int64)&v34);
  v16 = v34;
  v61 = 21;
  v62 = 4;
  if ( v15 < 0 )
  {
    v16 = 0LL;
  }
  v34 = v16;
  v63 = 1849LL - (v16 != 1);
  v17 = BcdUtilGetBootOptionBoolean(a1, 0x16000049u, (__int64)v33);
  v19 = v33[0];
  v64 = 21;
  v65 = 4;
  if ( v17 < 0 )
  {
    v19 = 0;
  }
  v33[0] = v19;
  v66 = v18 - (v19 != 0);
  v20 = BcdUtilGetBootOptionBoolean(a1, 0x1600007Eu, (__int64)v33);
  v22 = v33[0];
  v67 = 21;
  v68 = 4;
  if ( v20 < 0 )
  {
    v22 = 0;
  }
  v33[0] = v22;
  v69 = v21 - (v22 != 0);
  v23 = BcdUtilGetBootOptionBoolean(a1, 0x16000048u, (__int64)v33);
  v25 = v33[0];
  v70 = 21;
  v71 = 4;
  if ( v23 < 0 )
  {
    v25 = 0;
  }
  v72 = v24 - (v25 != 0);
  if ( (int)BcdUtilGetBootOptionString(a1, 0x22000117u, (__int64)&v36) >= 0 && (v27 = v36.Length) != 0 )
  {
    if ( v36.Length == v36.MaximumLength )
    {
      DestinationString.Length = v26 - 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&v36, L"-");
    v27 = v36.Length;
  }
  v73 = 1;
  v74 = v27 + 16;
  v75 = &v36;
  v28 = BcdUtilGetBootOptionInteger(a1, 0x250000F0u, (__int64)&v34);
  v29 = v34;
  v76 = 21;
  v77 = 4;
  if ( v28 < 0 )
  {
    v29 = 0LL;
  }
  v78 = (__PAIR128__(1849LL, 1LL) - (unsigned __int64)(v29 - 1)) >> 64;
  v30 = v25;
  if ( v28 < 0 )
  {
    v30 = 0;
  }
  v33[0] = v30;
  v31 = BcdUtilGetBootOptionBoolean(a1, 0x260000F2u, (__int64)v33);
  v32 = v33[0];
  v79 = 21;
  v80 = 4;
  if ( v31 < 0 )
  {
    v32 = 0;
  }
  Src[2] = 15;
  v81 = 1843LL - (v32 != 0);
  SepAdtLogAuditRecord(Src);
  SeReleaseSubjectContext(&SubjectContext);
}
