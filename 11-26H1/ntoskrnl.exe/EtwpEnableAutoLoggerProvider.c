/*
 * XREFs of EtwpEnableAutoLoggerProvider
 * Callers:
 *     EtwpEnumerateKeyProviders
 * Callees:
 *     __security_check_cookie
 *     EtwpEnableTrace
 *     EtwpGetAutoLoggerProviderFilter
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlNtStatusToDosError
 *     RtlpGetRegistryHandle
 *     RtlpQueryRegistryValues
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwOpenKey
 *     ZwSetValueKey
 */

void __fastcall EtwpEnableAutoLoggerProvider(
        void *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // r15
  WCHAR *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  SIZE_T v13; // r12
  wchar_t *Pool2; // rax
  WCHAR *v15; // rsi
  NTSTATUS RegistryValues; // eax
  const WCHAR *v17; // rdx
  __int64 i; // rbx
  __int64 j; // rbx
  PVOID v20; // rcx
  __int64 v21; // rdx
  HANDLE v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  SIZE_T v26; // rbx
  wchar_t *v27; // rax
  ULONG Data; // [rsp+20h] [rbp-F0h]
  ULONG Dataa; // [rsp+20h] [rbp-F0h]
  size_t Size; // [rsp+60h] [rbp-B0h]
  size_t v31; // [rsp+70h] [rbp-A0h]
  size_t v32; // [rsp+80h] [rbp-90h]
  HANDLE v33; // [rsp+90h] [rbp-80h] BYREF
  int v34; // [rsp+98h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+9Ch] [rbp-74h] BYREF
  int v36; // [rsp+A0h] [rbp-70h] BYREF
  char v37[4]; // [rsp+A4h] [rbp-6Ch] BYREF
  ULONG v38; // [rsp+A8h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-60h] BYREF
  size_t v40; // [rsp+B8h] [rbp-58h] BYREF
  int v41; // [rsp+C0h] [rbp-50h] BYREF
  int v42[2]; // [rsp+C8h] [rbp-48h]
  __int64 v43; // [rsp+D0h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-20h] BYREF
  PVOID P; // [rsp+F8h] [rbp-18h] BYREF
  PVOID v48; // [rsp+100h] [rbp-10h] BYREF
  PVOID v49; // [rsp+108h] [rbp-8h] BYREF
  PVOID v50; // [rsp+110h] [rbp+0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+118h] [rbp+8h] BYREF
  UNICODE_STRING v52; // [rsp+148h] [rbp+38h] BYREF
  PVOID v53[2]; // [rsp+158h] [rbp+48h] BYREF
  GUID Guid; // [rsp+168h] [rbp+58h] BYREF
  UNICODE_STRING v55[4]; // [rsp+180h] [rbp+70h] BYREF
  int v56; // [rsp+1C0h] [rbp+B0h] BYREF
  int *v57; // [rsp+1C8h] [rbp+B8h]
  int v58; // [rsp+1D0h] [rbp+C0h] BYREF
  int *v59; // [rsp+1D8h] [rbp+C8h]
  int v60; // [rsp+1E0h] [rbp+D0h] BYREF
  char *v61; // [rsp+1E8h] [rbp+D8h]
  int v62; // [rsp+1F0h] [rbp+E0h] BYREF
  unsigned int *v63; // [rsp+1F8h] [rbp+E8h]
  int v64; // [rsp+200h] [rbp+F0h] BYREF
  __int64 *v65; // [rsp+208h] [rbp+F8h]
  int v66; // [rsp+210h] [rbp+100h] BYREF
  __int64 *v67; // [rsp+218h] [rbp+108h]
  int v68[2]; // [rsp+310h] [rbp+200h] BYREF
  const wchar_t *v69; // [rsp+320h] [rbp+210h]
  int *v70; // [rsp+328h] [rbp+218h]
  int v71; // [rsp+330h] [rbp+220h]
  int *v72; // [rsp+338h] [rbp+228h]
  int v73; // [rsp+340h] [rbp+230h]
  void *v74; // [rsp+348h] [rbp+238h]
  const wchar_t *v75; // [rsp+358h] [rbp+248h]
  int *v76; // [rsp+360h] [rbp+250h]
  int v77; // [rsp+368h] [rbp+258h]
  int *v78; // [rsp+370h] [rbp+260h]
  int v79; // [rsp+378h] [rbp+268h]
  void *v80; // [rsp+380h] [rbp+270h]
  const wchar_t *v81; // [rsp+390h] [rbp+280h]
  int *v82; // [rsp+398h] [rbp+288h]
  int v83; // [rsp+3A0h] [rbp+290h]
  char *v84; // [rsp+3A8h] [rbp+298h]
  int v85; // [rsp+3B0h] [rbp+2A0h]
  void *v86; // [rsp+3B8h] [rbp+2A8h]
  const wchar_t *v87; // [rsp+3C8h] [rbp+2B8h]
  int *v88; // [rsp+3D0h] [rbp+2C0h]
  int v89; // [rsp+3D8h] [rbp+2C8h]
  unsigned int *v90; // [rsp+3E0h] [rbp+2D0h]
  int v91; // [rsp+3E8h] [rbp+2D8h]
  void *v92; // [rsp+3F0h] [rbp+2E0h]
  const wchar_t *v93; // [rsp+400h] [rbp+2F0h]
  int *v94; // [rsp+408h] [rbp+2F8h]
  int v95; // [rsp+410h] [rbp+300h]
  __int64 *v96; // [rsp+418h] [rbp+308h]
  int v97; // [rsp+420h] [rbp+310h]
  void *v98; // [rsp+428h] [rbp+318h]
  const wchar_t *v99; // [rsp+438h] [rbp+328h]
  int *v100; // [rsp+440h] [rbp+330h]
  int v101; // [rsp+448h] [rbp+338h]
  __int64 *v102; // [rsp+450h] [rbp+340h]
  int v103; // [rsp+458h] [rbp+348h]

  *(_QWORD *)v42 = a5;
  v6 = a2;
  v33 = a1;
  v34 = 0;
  *(_DWORD *)v37 = 0;
  v35 = 0;
  v36 = 0;
  v9 = 0LL;
  v43 = 0LL;
  DestinationString = 0LL;
  v46 = 0LL;
  v38 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  v41 = 0;
  v52 = 0LL;
  v48 = 0LL;
  *(_OWORD *)v53 = 0LL;
  v49 = 0LL;
  v40 = 0LL;
  v50 = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  memset_0(v68, 0, 0x498uLL);
  memset_0(v55, 0, sizeof(v55));
  v10 = -1LL;
  *(_OWORD *)v53 = 0LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a3[v11] );
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(a4 + 2 * v12) );
  v13 = (unsigned int)(2 * (v11 + v12) + 4);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'PwtE');
  v15 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_16;
  }
  Data = (unsigned int)a3;
  if ( RtlStringCbPrintfW(Pool2, (unsigned int)v13, L"%ws\\%ws", a4) )
  {
    goto LABEL_16;
  }
  RtlInitUnicodeString(&v52, v15);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v52;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes) < 0 )
  {
    goto LABEL_16;
  }
  if ( *(_QWORD *)v42 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( a3[v25] );
    do
    {
      ++v10;
    }
    while ( *(_WORD *)(*(_QWORD *)v42 + 2 * v10) );
    v26 = (unsigned int)(2 * (v10 + v25) + 4);
    v27 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v26, 'PwtE');
    v9 = v27;
    if ( !v27 )
    {
      goto LABEL_16;
    }
    Data = (unsigned int)a3;
    if ( !RtlStringCbPrintfW(v27, (unsigned int)v26, L"%ws\\%ws", *(_QWORD *)v42) )
    {
      RtlInitUnicodeString(&v52, v9);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v52;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes) < 0 )
      {
        Handle = 0LL;
      }
    }
  }
  v71 = 4;
  *(_QWORD *)v68 = &EtwpQueryRegistryCallback;
  v70 = &v56;
  v74 = &EtwpQueryRegistryCallback;
  v80 = &EtwpQueryRegistryCallback;
  v69 = L"Enabled";
  v86 = &EtwpQueryRegistryCallback;
  v57 = &v34;
  v92 = &EtwpQueryRegistryCallback;
  v76 = &v58;
  v75 = L"EnableProperty";
  v59 = &v36;
  v82 = &v60;
  v81 = L"EnableLevel";
  v61 = v37;
  v88 = &v62;
  v87 = L"EnableFlags";
  v63 = &v35;
  v94 = &v64;
  v93 = L"MatchAnyKeyword";
  v65 = &v43;
  v100 = &v66;
  v99 = L"MatchAllKeyword";
  v95 = 11;
  v64 = 11;
  v98 = &EtwpQueryRegistryCallback;
  v101 = 11;
  v66 = 11;
  v67 = &v46;
  v56 = 4;
  v77 = 4;
  v58 = 4;
  v83 = 4;
  v60 = 4;
  v89 = 4;
  v62 = 4;
  RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v68, 0LL, Data, 1);
  if ( RegistryValues < 0 )
  {
    goto LABEL_10;
  }
  v17 = (const WCHAR *)Handle;
  if ( Handle && !a6 )
  {
    v73 = 4;
    v97 = 8;
    v72 = &v34;
    v103 = 8;
    v78 = &v36;
    v79 = 4;
    v84 = v37;
    v85 = 4;
    v90 = &v35;
    v96 = &v43;
    v102 = &v46;
    v91 = 4;
    RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v68, 0LL, Dataa, 1);
    if ( RegistryValues < 0 )
    {
LABEL_10:
      v38 = RtlNtStatusToDosError(RegistryValues);
      goto LABEL_11;
    }
    v17 = (const WCHAR *)Handle;
  }
  if ( !v34 )
  {
    goto LABEL_12;
  }
  *(_QWORD *)v42 = 0LL;
  v21 = (__int64)v9;
  if ( a6 )
  {
    v21 = 0LL;
  }
  Guid = 0LL;
  if ( (_DWORD)v6 )
  {
    LOWORD(v42[0]) = v6;
  }
  else
  {
    LOWORD(v42[0]) = -1;
  }
  EtwpGetAutoLoggerProviderFilter(
    (__int64)v15,
    v21,
    &v55[0].Length,
    (__int64)v53,
    &P,
    &v41,
    &v48,
    (_DWORD *)&v40 + 1,
    &v49,
    &v40,
    &v50);
  RegistryValues = RtlGUIDFromString(&DestinationString, &Guid);
  if ( RegistryValues < 0 )
  {
    goto LABEL_10;
  }
  if ( !memcmp(&Guid, qword_140016408, 0x10uLL) || !memcmp(&Guid, &s_ProviderThreatInt, 0x10uLL) )
  {
    v22 = v33;
    if ( v33 != (HANDLE)EtwpHostSiloState )
    {
      goto LABEL_16;
    }
    if ( (unsigned int)v6 < *((_DWORD *)v33 + 4) )
    {
      v24 = *(_QWORD *)(*((_QWORD *)v33 + 89) + 8 * v6);
      if ( (v24 & 1) == 0 )
      {
        if ( *(_QWORD *)(v24 + 160) )
        {
          goto LABEL_16;
        }
        _InterlockedOr((volatile signed __int32 *)(v24 + 816), 0x4000u);
      }
    }
  }
  else
  {
    v22 = v33;
  }
  v23 = v43;
  if ( !v43 )
  {
    v23 = v35;
    v43 = v35;
  }
  LODWORD(v31) = HIDWORD(v40);
  LODWORD(v32) = v40;
  LODWORD(Size) = v41;
  RegistryValues = EtwpEnableTrace(
                     (__int64)v22,
                     (__int128 *)&Guid,
                     0LL,
                     v42[0],
                     1,
                     v37[0],
                     v23,
                     v46,
                     v36,
                     (__int64)v55,
                     (__int64)v53,
                     P,
                     Size,
                     v48,
                     v31,
                     v49,
                     v32,
                     (__int64)v50);
  if ( RegistryValues < 0 )
  {
    goto LABEL_10;
  }
LABEL_11:
  v17 = (const WCHAR *)Handle;
LABEL_12:
  v33 = 0LL;
  DestinationString = 0LL;
  if ( !v17 )
  {
    v17 = (const WCHAR *)KeyHandle;
  }
  if ( (int)RtlpGetRegistryHandle(0x40000000, v17, 1, &v33) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Status");
    ZwSetValueKey(v33, &DestinationString, 0, 4u, &v38, 4u);
  }
LABEL_16:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  for ( i = 0LL; i != 4; ++i )
  {
    RtlFreeAnsiString(&v55[i]);
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v20 = v53[j];
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
  }
}
