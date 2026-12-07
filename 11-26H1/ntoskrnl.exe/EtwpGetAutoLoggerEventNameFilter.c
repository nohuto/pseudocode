/*
 * XREFs of EtwpGetAutoLoggerEventNameFilter
 * Callers:
 *     EtwpGetAutoLoggerProviderFilter
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlStringCbPrintfW
 *     RtlUnicodeToUTF8N
 *     ZwClose
 *     ZwOpenKey
 */

void __fastcall EtwpGetAutoLoggerEventNameFilter(__int64 a1, __int64 a2, __int64 a3, PVOID *a4, _DWORD *a5)
{
  __int64 v6; // rbx
  __int64 v8; // rcx
  WCHAR *v10; // rsi
  __int64 v11; // rax
  SIZE_T v12; // r13
  wchar_t *Pool2; // rax
  WCHAR *v14; // r14
  NTSTATUS v15; // eax
  __int64 v16; // r13
  __int64 v17; // rax
  SIZE_T v18; // rbx
  wchar_t *v19; // rax
  NTSTATUS v20; // eax
  bool v21; // sf
  char *v22; // rax
  char *v23; // rbx
  const WCHAR *v24; // rdx
  char *v25; // r10
  __int64 v26; // r9
  __int64 v27; // rax
  char *v28; // r8
  unsigned __int16 v29; // r8
  unsigned int i; // ecx
  CHAR *v31; // rcx
  NTSTATUS v32; // eax
  ULONG UnicodeStringByteCount; // [rsp+20h] [rbp-E0h]
  ULONG UnicodeStringByteCounta; // [rsp+20h] [rbp-E0h]
  __int16 v35; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG UTF8StringActualByteCount[2]; // [rsp+48h] [rbp-B8h] BYREF
  PCWCH UnicodeStringSource[2]; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+B0h] [rbp-50h] BYREF
  char *v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+C0h] [rbp-40h] BYREF
  char *v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+D0h] [rbp-30h] BYREF
  char *v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+E0h] [rbp-20h] BYREF
  char *v50; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+F0h] [rbp-10h] BYREF
  char *v52; // [rsp+F8h] [rbp-8h]
  int v53; // [rsp+100h] [rbp+0h] BYREF
  PCWCH *v54; // [rsp+108h] [rbp+8h]
  int v55[2]; // [rsp+200h] [rbp+100h] BYREF
  const wchar_t *v56; // [rsp+210h] [rbp+110h]
  int *v57; // [rsp+218h] [rbp+118h]
  int v58; // [rsp+220h] [rbp+120h]
  char *v59; // [rsp+228h] [rbp+128h]
  void *v60; // [rsp+238h] [rbp+138h]
  const wchar_t *v61; // [rsp+248h] [rbp+148h]
  int *v62; // [rsp+250h] [rbp+150h]
  int v63; // [rsp+258h] [rbp+158h]
  char *v64; // [rsp+260h] [rbp+160h]
  void *v65; // [rsp+270h] [rbp+170h]
  const wchar_t *v66; // [rsp+280h] [rbp+180h]
  int *v67; // [rsp+288h] [rbp+188h]
  int v68; // [rsp+290h] [rbp+190h]
  char *v69; // [rsp+298h] [rbp+198h]
  void *v70; // [rsp+2A8h] [rbp+1A8h]
  const wchar_t *v71; // [rsp+2B8h] [rbp+1B8h]
  int *v72; // [rsp+2C0h] [rbp+1C0h]
  int v73; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v74[6]; // [rsp+2D0h] [rbp+1D0h]
  int v75; // [rsp+300h] [rbp+200h]
  void *v76; // [rsp+318h] [rbp+218h]
  const wchar_t *v77; // [rsp+328h] [rbp+228h]
  int *v78; // [rsp+330h] [rbp+230h]
  int v79; // [rsp+338h] [rbp+238h]
  PCWCH v80; // [rsp+340h] [rbp+240h]
  int v81; // [rsp+348h] [rbp+248h]

  v42 = a2;
  *(_QWORD *)UTF8StringActualByteCount = a1;
  *a4 = 0LL;
  v6 = -1LL;
  *a5 = 0;
  KeyHandle = 0LL;
  v8 = -1LL;
  Handle = 0LL;
  v35 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)UnicodeStringSource = 0LL;
  do
  {
    ++v8;
  }
  while ( *(_WORD *)(a1 + 2 * v8) );
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( *(_WORD *)(a3 + 2 * v11) );
  v12 = (unsigned int)(2 * (v8 + v11) + 4);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'PwtE');
  v14 = Pool2;
  if ( Pool2 )
  {
    UnicodeStringByteCount = a3;
    v15 = RtlStringCbPrintfW(Pool2, (unsigned int)v12, L"%ws\\%ws", *(_QWORD *)UTF8StringActualByteCount);
    if ( v15 )
    {
      goto LABEL_31;
    }
    RtlInitUnicodeString(&DestinationString, v14);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v15 < 0 )
    {
      KeyHandle = 0LL;
    }
    v16 = v42;
    if ( v42 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *(_WORD *)(v42 + 2 * v17) );
      do
      {
        ++v6;
      }
      while ( *(_WORD *)(a3 + 2 * v6) );
      v18 = (unsigned int)(2 * (v6 + v17) + 4);
      v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'PwtE');
      v10 = v19;
      if ( !v19 )
      {
        goto LABEL_34;
      }
      UnicodeStringByteCount = a3;
      v20 = RtlStringCbPrintfW(v19, (unsigned int)v18, L"%ws\\%ws", v16);
      v21 = v20 < 0;
      if ( v20 )
      {
        goto LABEL_32;
      }
      RtlInitUnicodeString(&DestinationString, v10);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v15 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( v15 < 0 )
      {
        Handle = 0LL;
      }
    }
    if ( !KeyHandle && !Handle )
    {
LABEL_31:
      v21 = v15 < 0;
      goto LABEL_32;
    }
    *a5 = 4096;
    v22 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'PwtE');
    *a4 = v22;
    v23 = v22;
    if ( v22 )
    {
      memset_0(v55, 0, 0x498uLL);
      v44 = v23;
      *(_QWORD *)v55 = &EtwpQueryRegistryCallback;
      v58 = 11;
      v57 = &v43;
      v43 = 11;
      v56 = L"MatchAnyKeyword";
      v63 = 11;
      v62 = &v45;
      v61 = L"MatchAllKeyword";
      v46 = v23 + 8;
      v67 = &v47;
      v66 = L"Level";
      v48 = v23 + 16;
      v72 = &v49;
      v71 = L"FilterIn";
      v50 = v23 + 17;
      v74[5] = &v51;
      v74[4] = L"NameCount";
      v52 = v23 + 18;
      v45 = 11;
      v78 = &v53;
      v60 = &EtwpQueryRegistryCallback;
      v77 = L"Names";
      v80 = (PCWCH)&v35;
      v65 = &EtwpQueryRegistryCallback;
      v68 = 4;
      v47 = 4;
      v70 = &EtwpQueryRegistryCallback;
      v73 = 4;
      v49 = 4;
      v74[2] = &EtwpQueryRegistryCallback;
      v75 = 4;
      v51 = 4;
      v76 = &EtwpQueryRegistryCallback;
      v54 = UnicodeStringSource;
      v79 = 1;
      v53 = 1;
      if ( (int)RtlpQueryRegistryValues(
                  0x40000000,
                  (const WCHAR *)KeyHandle,
                  (__int64)v55,
                  0LL,
                  UnicodeStringByteCount,
                  1) >= 0 )
      {
        v24 = (const WCHAR *)Handle;
        if ( Handle )
        {
          v25 = (char *)*a4;
          v26 = 0LL;
          v59 = v25;
          v64 = v25 + 8;
          v69 = v25 + 16;
          do
          {
            v27 = 7 * v26;
            v28 = &v25[v26 + 17];
            ++v26;
            v74[v27] = v28;
          }
          while ( v26 != 2 );
          v80 = UnicodeStringSource[1];
          v81 = LOWORD(UnicodeStringSource[0]);
          RtlpQueryRegistryValues(0x40000000, v24, (__int64)v55, 0LL, UnicodeStringByteCounta, 1);
        }
        v29 = (unsigned __int16)UnicodeStringSource[0];
        for ( i = 0; i < v29 >> 1; ++i )
        {
          if ( UnicodeStringSource[1][i] == 59 )
          {
            UnicodeStringSource[1][i] = 0;
            v29 = (unsigned __int16)UnicodeStringSource[0];
          }
        }
        v31 = (char *)*a4 + 20;
        UTF8StringActualByteCount[0] = *a5 - 20;
        v32 = RtlUnicodeToUTF8N(
                v31,
                UTF8StringActualByteCount[0],
                UTF8StringActualByteCount,
                UnicodeStringSource[1],
                v29 + 2);
        v21 = v32 < 0;
        if ( !v32 )
        {
          *a5 = UTF8StringActualByteCount[0] + 20;
          goto LABEL_36;
        }
LABEL_32:
        if ( !v21 )
        {
          goto LABEL_36;
        }
      }
    }
  }
LABEL_34:
  *a5 = 0;
  if ( *a4 )
  {
    ExFreePoolWithTag(*a4, 0);
    *a4 = 0LL;
  }
LABEL_36:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( UnicodeStringSource[1] )
  {
    ExFreePool((PVOID)UnicodeStringSource[1]);
  }
}
