/*
 * XREFs of EtwpGetAutoLoggerProviderFilter
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 * Callees:
 *     __security_check_cookie
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwOpenKey
 */

void __fastcall EtwpGetAutoLoggerProviderFilter(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        PVOID *a5,
        _DWORD *a6,
        PVOID *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10,
        PVOID *a11)
{
  WCHAR *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rax
  SIZE_T v16; // rbx
  wchar_t *Pool2; // rax
  WCHAR *v18; // r14
  int RegistryValues; // ebx
  unsigned int v20; // ebx
  wchar_t *v21; // rax
  __int64 v22; // rbx
  PVOID v23; // rcx
  unsigned __int16 *v24; // r12
  _WORD *v25; // r15
  __int64 v26; // rdx
  _WORD *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  const WCHAR *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 i; // rcx
  _DWORD *v35; // r15
  _DWORD *v36; // r12
  __int64 j; // rdi
  __int64 k; // rdi
  PVOID v39; // rcx
  ULONG v40; // [rsp+20h] [rbp-E0h]
  ULONG v41; // [rsp+20h] [rbp-E0h]
  _WORD v42[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v43; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD *v44; // [rsp+38h] [rbp-C8h]
  _DWORD *v45; // [rsp+40h] [rbp-C0h]
  int v46; // [rsp+48h] [rbp-B8h] BYREF
  int v47; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v51; // [rsp+70h] [rbp-90h] BYREF
  __int128 v52; // [rsp+80h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v56; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v57; // [rsp+E8h] [rbp-18h]
  __int64 v58; // [rsp+F0h] [rbp-10h]
  PVOID *v59; // [rsp+F8h] [rbp-8h]
  PVOID *v60; // [rsp+100h] [rbp+0h]
  PVOID *v61; // [rsp+108h] [rbp+8h]
  _DWORD v62[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v63; // [rsp+118h] [rbp+18h]
  int v64; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v65; // [rsp+128h] [rbp+28h]
  int v66; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v67; // [rsp+138h] [rbp+38h]
  int v68; // [rsp+140h] [rbp+40h] BYREF
  int *v69; // [rsp+148h] [rbp+48h]
  int v70; // [rsp+150h] [rbp+50h] BYREF
  int *v71; // [rsp+158h] [rbp+58h]
  int v72; // [rsp+160h] [rbp+60h] BYREF
  int *v73; // [rsp+168h] [rbp+68h]
  int v74; // [rsp+170h] [rbp+70h] BYREF
  __int128 *v75; // [rsp+178h] [rbp+78h]
  int v76; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v77; // [rsp+188h] [rbp+88h]
  int v78; // [rsp+190h] [rbp+90h] BYREF
  __int128 *v79; // [rsp+198h] [rbp+98h]
  int v80[2]; // [rsp+260h] [rbp+160h] BYREF
  const wchar_t *v81; // [rsp+270h] [rbp+170h]
  _DWORD *v82; // [rsp+278h] [rbp+178h]
  _DWORD v83[2]; // [rsp+280h] [rbp+180h]
  _WORD *v84; // [rsp+288h] [rbp+188h]
  _DWORD v85[2]; // [rsp+290h] [rbp+190h]
  void *v86; // [rsp+298h] [rbp+198h]
  const wchar_t *v87; // [rsp+2A8h] [rbp+1A8h]
  int *v88; // [rsp+2B0h] [rbp+1B0h]
  int v89; // [rsp+2B8h] [rbp+1B8h]
  _WORD *v90; // [rsp+2C0h] [rbp+1C0h]
  int v91; // [rsp+2C8h] [rbp+1C8h]
  void *v92; // [rsp+2D0h] [rbp+1D0h]
  const wchar_t *v93; // [rsp+2E0h] [rbp+1E0h]
  int *v94; // [rsp+2E8h] [rbp+1E8h]
  int v95; // [rsp+2F0h] [rbp+1F0h]
  _WORD *v96; // [rsp+2F8h] [rbp+1F8h]
  int v97; // [rsp+300h] [rbp+200h]
  void *v98; // [rsp+308h] [rbp+208h]
  const wchar_t *v99; // [rsp+318h] [rbp+218h]
  int *v100; // [rsp+320h] [rbp+220h]
  int v101; // [rsp+328h] [rbp+228h]
  int *v102; // [rsp+330h] [rbp+230h]
  void *v103; // [rsp+340h] [rbp+240h]
  const wchar_t *v104; // [rsp+350h] [rbp+250h]
  int *v105; // [rsp+358h] [rbp+258h]
  int v106; // [rsp+360h] [rbp+260h]
  int *v107; // [rsp+368h] [rbp+268h]
  void *v108; // [rsp+378h] [rbp+278h]
  const wchar_t *v109; // [rsp+388h] [rbp+288h]
  int *v110; // [rsp+390h] [rbp+290h]
  int v111; // [rsp+398h] [rbp+298h]
  int *v112; // [rsp+3A0h] [rbp+2A0h]
  void *v113; // [rsp+3B0h] [rbp+2B0h]
  const wchar_t *v114; // [rsp+3C0h] [rbp+2C0h]
  int *v115; // [rsp+3C8h] [rbp+2C8h]
  int v116; // [rsp+3D0h] [rbp+2D0h]
  __int64 v117; // [rsp+3D8h] [rbp+2D8h]
  int v118; // [rsp+3E0h] [rbp+2E0h]
  void *v119; // [rsp+3E8h] [rbp+2E8h]
  const wchar_t *v120; // [rsp+3F8h] [rbp+2F8h]
  int *v121; // [rsp+400h] [rbp+300h]
  int v122; // [rsp+408h] [rbp+308h]
  _WORD *v123; // [rsp+410h] [rbp+310h]
  int v124; // [rsp+418h] [rbp+318h]
  void *v125; // [rsp+420h] [rbp+320h]
  const wchar_t *v126; // [rsp+430h] [rbp+330h]
  int *v127; // [rsp+438h] [rbp+338h]
  int v128; // [rsp+440h] [rbp+340h]
  __int64 v129; // [rsp+448h] [rbp+348h]
  int v130; // [rsp+450h] [rbp+350h]

  v59 = a5;
  v44 = a6;
  v13 = 0LL;
  v60 = a7;
  v45 = a8;
  v56 = a9;
  v61 = a11;
  DWORD2(v51) = 0;
  v14 = -1LL;
  DWORD2(v50) = 0;
  DWORD2(v52) = 0;
  *(_QWORD *)&v51 = 0LL;
  *(_QWORD *)&v50 = 0LL;
  *(_QWORD *)&v52 = 0LL;
  v15 = -1LL;
  v58 = a4;
  v57 = a3;
  memset(&ObjectAttributes, 0, 44);
  v42[0] = 0;
  v43 = 0;
  DestinationString = 0LL;
  v46 = 0;
  v47 = 0;
  *(_OWORD *)P = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  do
  {
    ++v15;
  }
  while ( *(_WORD *)(a1 + 2 * v15) );
  v16 = (unsigned int)(2 * v15 + 18);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v16, 'PwtE');
  v18 = Pool2;
  if ( !Pool2 )
  {
LABEL_4:
    RegistryValues = -1073741801;
    goto LABEL_42;
  }
  RegistryValues = RtlStringCbPrintfW(Pool2, v16, L"%ws\\Filters", a1);
  if ( RegistryValues )
  {
    goto LABEL_42;
  }
  RtlInitUnicodeString(&DestinationString, v18);
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValues = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( RegistryValues < 0 )
  {
    KeyHandle = 0LL;
  }
  if ( a2 )
  {
    do
    {
      ++v14;
    }
    while ( *(_WORD *)(a2 + 2 * v14) );
    Handle = 0LL;
    v20 = 2 * v14 + 18;
    v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v20, 'PwtE');
    v13 = v21;
    if ( !v21 )
    {
      goto LABEL_4;
    }
    RegistryValues = RtlStringCbPrintfW(v21, v20, L"%ws\\Filters", a2);
    if ( RegistryValues )
    {
      goto LABEL_42;
    }
    RtlInitUnicodeString(&DestinationString, v13);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValues = ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  }
  if ( !KeyHandle && !Handle )
  {
    goto LABEL_42;
  }
  memset_0(v80, 0, 0x498uLL);
  v22 = 0LL;
  v43 = 0;
  v51 = 0LL;
  v42[0] = 0;
  v50 = 0LL;
  v52 = 0LL;
  do
  {
    P[v22++] = ExAllocatePool2(POOL_FLAG_PAGED, 0x86uLL, 'FwtE');
  }
  while ( v22 != 2 );
  *a10 = 1024;
  v23 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'PwtE');
  *v56 = v23;
  if ( !v23 )
  {
    goto LABEL_4;
  }
  v24 = v57;
  *(_QWORD *)v80 = &EtwpQueryRegistryCallback;
  v83[0] = 1;
  v62[0] = 1;
  v82 = v62;
  v63 = v57;
  v81 = L"ExeFilter";
  v84 = v42;
  v88 = &v64;
  v87 = L"PackageIdFilter";
  v90 = v42;
  v65 = v57 + 8;
  v94 = &v66;
  v93 = L"PackageRelativeAppIdFilter";
  v96 = v42;
  v67 = v57 + 16;
  v100 = &v68;
  v99 = L"EventIdFilterIn";
  v69 = &v46;
  v105 = &v70;
  v104 = L"StackWalkFilterIn";
  v71 = &v47;
  v110 = &v72;
  v109 = L"Enabled";
  v73 = &v43;
  LODWORD(v52) = *a10;
  v115 = &v74;
  v114 = L"SchematizedFilters";
  v75 = &v52;
  v121 = &v76;
  v120 = L"ContainerFilter";
  v86 = &EtwpQueryRegistryCallback;
  v89 = 1;
  v64 = 1;
  v92 = &EtwpQueryRegistryCallback;
  v95 = 1;
  v66 = 1;
  v98 = &EtwpQueryRegistryCallback;
  v101 = 4;
  v68 = 4;
  v103 = &EtwpQueryRegistryCallback;
  v106 = 4;
  v70 = 4;
  v108 = &EtwpQueryRegistryCallback;
  v111 = 4;
  v72 = 4;
  *((_QWORD *)&v52 + 1) = v23;
  v113 = &EtwpQueryRegistryCallback;
  v116 = 3;
  v74 = 3;
  v119 = &EtwpQueryRegistryCallback;
  v25 = P[0];
  v123 = v42;
  v77 = v57 + 24;
  v26 = 8LL;
  v122 = 1;
  v76 = 1;
  if ( P[0] )
  {
    LODWORD(v50) = 128;
    *((_QWORD *)&v50 + 1) = (char *)P[0] + 4;
    v26 = 9LL;
    v125 = &EtwpQueryRegistryCallback;
    v127 = &v78;
    v126 = L"EventIds";
    v79 = &v50;
    v128 = 3;
    v78 = 3;
  }
  v27 = P[1];
  if ( P[1] )
  {
    LODWORD(v51) = 128;
    v28 = 56 * v26;
    *((_QWORD *)&v51 + 1) = (char *)P[1] + 4;
    v29 = 16 * v26;
    *(_QWORD *)&v83[(unsigned __int64)v28 / 4 - 2] = &v62[(unsigned __int64)v29 / 4];
    *(_QWORD *)&v80[(unsigned __int64)v28 / 4] = &EtwpQueryRegistryCallback;
    v62[(unsigned __int64)v29 / 4] = 3;
    (&v63)[(unsigned __int64)v29 / 8] = (unsigned __int16 *)&v51;
    (&v81)[(unsigned __int64)v28 / 8] = L"StackWalkIds";
    v83[(unsigned __int64)v28 / 4] = 3;
  }
  RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v80, 0LL, v40, 1);
  if ( RegistryValues >= 0 )
  {
    v30 = (const WCHAR *)Handle;
    if ( Handle )
    {
      v84 = (_WORD *)*((_QWORD *)v24 + 1);
      v85[0] = *v24;
      v90 = (_WORD *)*((_QWORD *)v24 + 3);
      v91 = v24[8];
      v96 = (_WORD *)*((_QWORD *)v24 + 5);
      v97 = v24[16];
      v102 = &v46;
      v107 = &v47;
      v112 = &v43;
      v117 = *((_QWORD *)&v52 + 1);
      v118 = v52;
      v123 = (_WORD *)*((_QWORD *)v24 + 7);
      v124 = v24[24];
      if ( v25 )
      {
        v129 = *((_QWORD *)&v50 + 1);
        v130 = v50;
        v31 = 9LL;
      }
      else
      {
        v31 = 8LL;
      }
      if ( v27 )
      {
        v32 = 14 * v31;
        *(_QWORD *)&v85[v32 - 2] = *((_QWORD *)&v51 + 1);
        v85[v32] = v51;
      }
      RegistryValues = RtlpQueryRegistryValues(0x40000000, v30, (__int64)v80, 0LL, v41, 1);
      if ( RegistryValues < 0 )
      {
        RegistryValues = 0;
      }
    }
    if ( v25 )
    {
      *(_BYTE *)v25 = v46 != 0;
      v25[1] = (unsigned int)v50 >> 1;
    }
    if ( v27 )
    {
      *(_BYTE *)v27 = v47 != 0;
      v27[1] = (unsigned int)v51 >> 1;
    }
    *a10 = v52;
    if ( v43 )
    {
      v33 = v58;
      for ( i = 0LL; i != 2; ++i )
      {
        *(_QWORD *)(v33 + 8 * i) = P[i];
        P[i] = 0LL;
      }
      v35 = v44;
      EtwpGetAutoLoggerEventNameFilter((__int64)v18, (__int64)v13, (__int64)L"EventNameFilter", v59, v44);
      v36 = v45;
      EtwpGetAutoLoggerEventNameFilter((__int64)v18, (__int64)v13, (__int64)L"StackNameFilter", v60, v45);
      EtwpGetAutoLoggerLevelKwFilter((__int64)v18, (__int64)v13, v61);
      goto LABEL_43;
    }
    for ( j = 0LL; j != 4; ++j )
    {
      RtlFreeAnsiString((PUNICODE_STRING)&v24[8 * j]);
    }
    *a10 = 0;
  }
LABEL_42:
  v36 = v45;
  v35 = v44;
LABEL_43:
  for ( k = 0LL; k != 2; ++k )
  {
    v39 = P[k];
    if ( v39 )
    {
      ExFreePoolWithTag(v39, 0);
    }
  }
  if ( RegistryValues < 0 )
  {
    *v35 = 0;
    *v36 = 0;
    *a10 = 0;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
}
