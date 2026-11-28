/*
 * XREFs of EfspFileRequiresEncryption @ 0x1C00FA6C8
 * Callers:
 *     EfsFileRequiresEncryption @ 0x1C00FA5F0 (EfsFileRequiresEncryption.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00FA610 (EfsOpenEncryptOnCloseFile.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001AF64 (_TlgCreateWsz.c)
 *     SrpGetEnterpriseId @ 0x1C001C96C (SrpGetEnterpriseId.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     SrpDeleteEnterpriseId @ 0x1C004C144 (SrpDeleteEnterpriseId.c)
 *     EdppBuildExclusionsList @ 0x1C01E7608 (EdppBuildExclusionsList.c)
 *     EdppIsExcludedName @ 0x1C01E7A54 (EdppIsExcludedName.c)
 *     EdppIsExcludedPath @ 0x1C01E7B1C (EdppIsExcludedPath.c)
 *     EdppIsProcessLocalSystem @ 0x1C01E7BC0 (EdppIsProcessLocalSystem.c)
 *     EdppReadExclusions @ 0x1C01E7DEC (EdppReadExclusions.c)
 *     EfspFreeFilePathExtension @ 0x1C01E92B4 (EfspFreeFilePathExtension.c)
 *     EfspGetFilePathExtension @ 0x1C01E9330 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C01E94D0 (EfspGetRequestorProcessName.c)
 */

__int64 __fastcall EfspFileRequiresEncryption(__int64 a1, __int64 a2, char a3, _BYTE *a4, _QWORD *a5)
{
  int IsProcessLocalSystem; // r13d
  __int64 v8; // r12
  void *v9; // r15
  void *v10; // rsi
  int EnterpriseId; // eax
  _QWORD *v12; // r14
  __int64 v14; // rcx
  PVOID v15; // rdi
  const WCHAR *v16; // rdx
  LPCWSTR v17; // r10
  LPCWSTR v18; // r11
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  char v21; // [rsp+30h] [rbp-D0h]
  char v22[7]; // [rsp+31h] [rbp-CFh] BYREF
  void *v23; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v25; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v28; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  _UNICODE_STRING v31; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v32; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  void **v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  char v38[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v39[16]; // [rsp+100h] [rbp+0h] BYREF
  char v40[16]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v41; // [rsp+120h] [rbp+20h]
  int v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+12Ch] [rbp+2Ch]

  v29 = a5;
  v30 = a2;
  *(_QWORD *)&v25.Length = 0LL;
  IsProcessLocalSystem = 0;
  v21 = 0;
  v8 = 0LL;
  v22[0] = 0;
  v9 = 0LL;
  v27 = 0LL;
  v10 = 0LL;
  P = 0LL;
  v24[0] = 0LL;
  v23 = 0LL;
  *a4 = 0;
  if ( a3 )
    return (unsigned int)IsProcessLocalSystem;
  EnterpriseId = SrpGetEnterpriseId(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, (__int64)&v25);
  v12 = *(_QWORD **)&v25.Length;
  IsProcessLocalSystem = EnterpriseId;
  if ( EnterpriseId < 0
    || !*(_QWORD *)&v25.Length
    || (v21 = 1,
        IsProcessLocalSystem = EdppIsProcessLocalSystem(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL, v22),
        IsProcessLocalSystem < 0)
    || v22[0] )
  {
LABEL_4:
    if ( !*a4 )
      goto LABEL_5;
    goto LABEL_36;
  }
  if ( qword_1C0075800 && qword_1C0075810 )
    goto LABEL_50;
  if ( KeGetCurrentIrql() )
  {
    *a4 = 0;
    goto LABEL_17;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  if ( !qword_1C0075800 )
  {
    RtlInitUnicodeString(&v28, L"EdpExcludedExtensions");
    v25 = v28;
    v32 = DestinationString;
    if ( (int)EdppReadExclusions(&v32, &v25, v24, &v31) >= 0 )
    {
      ExAcquireFastMutex(&FastMutex);
      if ( !qword_1C0075800 )
        EdppBuildExclusionsList(&v31, &qword_1C0075800, &dword_1C0075808);
      ExReleaseFastMutex(&FastMutex);
    }
    v9 = (void *)v24[0];
  }
  if ( qword_1C0075810 )
    goto LABEL_50;
  RtlInitUnicodeString(&v28, L"EdpExcludedPaths");
  v31 = v28;
  v32 = DestinationString;
  if ( (int)EdppReadExclusions(&v32, &v31, &v23, &v25) >= 0 )
  {
    ExAcquireFastMutex(&FastMutex);
    if ( !qword_1C0075810 )
      EdppBuildExclusionsList(&v25, &qword_1C0075810, &dword_1C0075818);
    ExReleaseFastMutex(&FastMutex);
  }
  v10 = v23;
  if ( qword_1C0075810 )
  {
LABEL_50:
    if ( (unsigned __int8)EdppIsExcludedPath((PCUNICODE_STRING)(*(_QWORD *)(a1 + 48) + 88LL)) )
      goto LABEL_31;
  }
  if ( qword_1C0075800 && (unsigned __int8)EdppIsExcludedName(*(_QWORD *)(a1 + 48) + 88LL) )
  {
LABEL_31:
    *a4 = 0;
    goto LABEL_17;
  }
  *a4 = 1;
  if ( v29 )
  {
    *v29 = v12;
    v21 = 0;
    goto LABEL_4;
  }
LABEL_36:
  v14 = *(_QWORD *)(a1 + 48);
  if ( v14 )
  {
    EfspGetFilePathExtension(v14 + 88, &v27);
    v8 = v27;
  }
  EfspGetRequestorProcessName(v30, &P);
  v15 = P;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    LODWORD(v23) = (unsigned __int8)*a4;
    if ( v12 )
      v16 = (const WCHAR *)v12[1];
    else
      v16 = L"NA";
    LODWORD(v24[0]) = IsProcessLocalSystem;
    v35 = &v23;
    v36 = 4;
    v37 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v18);
    v43 = 0;
    v41 = v24;
    v42 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0051BA3, v19, v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v8 )
    EfspFreeFilePathExtension(v8);
  if ( v15 )
    ExFreePoolWithTag(v15, 0x54736645u);
LABEL_5:
  if ( v21 )
LABEL_17:
    SrpDeleteEnterpriseId(v12);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)IsProcessLocalSystem;
}
