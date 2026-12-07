/*
 * XREFs of CcUpdateDynamicRegistrySettings
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

void __fastcall CcUpdateDynamicRegistrySettings(__int64 a1)
{
  int v1; // ebx
  unsigned int *p_P; // rdi
  char v3; // si
  unsigned int v4; // r12d
  int v5; // r13d
  int v6; // r15d
  const char *v7; // rbx
  const char *v8; // r10
  const char *v9; // r9
  const char *v10; // r8
  const char *v11; // rdx
  const char *v12; // rcx
  const char *v13; // rax
  unsigned int v14; // r14d
  const char *v15; // r8
  const char *v16; // rdx
  const char *v17; // rcx
  const char *v18; // rax
  __int64 v19; // rbx
  ULONG v20; // r14d
  ULONG v21; // r14d
  ULONG v22; // r14d
  ULONG v23; // r14d
  ULONG v24; // r14d
  ULONG v25; // r14d
  ULONG v26; // r14d
  ULONG v27; // r14d
  ULONG v28; // r14d
  ULONG v29; // r14d
  ULONG v30; // r14d
  ULONG i; // r14d
  int v32; // ecx
  NTSTATUS v33; // eax
  int v34; // r15d
  unsigned int *PoolWithTag; // r15
  NTSTATUS v36; // eax
  int v37; // r15d
  unsigned int *v38; // r15
  __int64 v39; // rax
  NTSTATUS v40; // eax
  int v41; // r15d
  unsigned int *v42; // r15
  NTSTATUS v43; // eax
  int v44; // r15d
  unsigned int *v45; // r15
  NTSTATUS v46; // eax
  int v47; // r15d
  unsigned int *v48; // r15
  NTSTATUS v49; // eax
  int v50; // r15d
  unsigned int *v51; // r15
  NTSTATUS v52; // eax
  int v53; // r15d
  unsigned int *v54; // r15
  NTSTATUS v55; // eax
  int v56; // r15d
  unsigned int *v57; // r15
  __int64 v58; // rax
  NTSTATUS v59; // eax
  int v60; // r15d
  unsigned int *v61; // r15
  NTSTATUS v62; // eax
  int v63; // r15d
  unsigned int *v64; // r15
  NTSTATUS v65; // eax
  int v66; // r15d
  unsigned int *v67; // r15
  NTSTATUS v68; // eax
  int v69; // r15d
  unsigned int *v70; // rbx
  ULONG Length[2]; // [rsp+20h] [rbp-E0h]
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+48h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-A8h]
  char v76; // [rsp+80h] [rbp-80h]
  char v77; // [rsp+81h] [rbp-7Fh]
  char v78; // [rsp+82h] [rbp-7Eh]
  char v79; // [rsp+83h] [rbp-7Dh]
  char v80; // [rsp+84h] [rbp-7Ch]
  char v81; // [rsp+85h] [rbp-7Bh]
  char v82; // [rsp+86h] [rbp-7Ah]
  char v83; // [rsp+87h] [rbp-79h]
  char v84; // [rsp+88h] [rbp-78h]
  char v85; // [rsp+89h] [rbp-77h]
  UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  char v87; // [rsp+A0h] [rbp-60h]
  char v88; // [rsp+A1h] [rbp-5Fh]
  int v89; // [rsp+A4h] [rbp-5Ch]
  int v90; // [rsp+A8h] [rbp-58h]
  int v91; // [rsp+ACh] [rbp-54h]
  unsigned int v92; // [rsp+B0h] [rbp-50h]
  int v93; // [rsp+B4h] [rbp-4Ch]
  _DWORD v94[2]; // [rsp+B8h] [rbp-48h] BYREF
  const WCHAR *v95; // [rsp+C0h] [rbp-40h]
  ULONG v96; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v97; // [rsp+CCh] [rbp-34h] BYREF
  ULONG v98; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v99; // [rsp+D4h] [rbp-2Ch] BYREF
  ULONG v100; // [rsp+D8h] [rbp-28h] BYREF
  ULONG v101; // [rsp+DCh] [rbp-24h] BYREF
  ULONG v102; // [rsp+E0h] [rbp-20h] BYREF
  ULONG v103; // [rsp+E4h] [rbp-1Ch] BYREF
  ULONG v104; // [rsp+E8h] [rbp-18h] BYREF
  ULONG v105; // [rsp+ECh] [rbp-14h] BYREF
  int v106; // [rsp+F0h] [rbp-10h]
  int v107; // [rsp+F4h] [rbp-Ch]
  unsigned int v108; // [rsp+F8h] [rbp-8h]
  unsigned int v109; // [rsp+FCh] [rbp-4h]
  unsigned int v110; // [rsp+100h] [rbp+0h]
  ULONG v111; // [rsp+104h] [rbp+4h] BYREF
  ULONG v112; // [rsp+108h] [rbp+8h] BYREF
  HANDLE v113; // [rsp+110h] [rbp+10h] BYREF
  HANDLE v114; // [rsp+118h] [rbp+18h] BYREF
  HANDLE v115; // [rsp+120h] [rbp+20h] BYREF
  HANDLE v116; // [rsp+128h] [rbp+28h] BYREF
  HANDLE v117; // [rsp+130h] [rbp+30h] BYREF
  HANDLE v118; // [rsp+138h] [rbp+38h] BYREF
  HANDLE v119; // [rsp+140h] [rbp+40h] BYREF
  HANDLE v120; // [rsp+148h] [rbp+48h] BYREF
  HANDLE v121; // [rsp+150h] [rbp+50h] BYREF
  HANDLE v122; // [rsp+158h] [rbp+58h] BYREF
  HANDLE KeyHandle; // [rsp+160h] [rbp+60h] BYREF
  HANDLE Handle; // [rsp+168h] [rbp+68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp+70h] BYREF
  OBJECT_ATTRIBUTES v126; // [rsp+1A0h] [rbp+A0h] BYREF
  OBJECT_ATTRIBUTES v127; // [rsp+1D0h] [rbp+D0h] BYREF
  OBJECT_ATTRIBUTES v128; // [rsp+200h] [rbp+100h] BYREF
  OBJECT_ATTRIBUTES v129; // [rsp+230h] [rbp+130h] BYREF
  OBJECT_ATTRIBUTES v130; // [rsp+260h] [rbp+160h] BYREF
  OBJECT_ATTRIBUTES v131; // [rsp+290h] [rbp+190h] BYREF
  OBJECT_ATTRIBUTES v132; // [rsp+2C0h] [rbp+1C0h] BYREF
  OBJECT_ATTRIBUTES v133; // [rsp+2F0h] [rbp+1F0h] BYREF
  OBJECT_ATTRIBUTES v134; // [rsp+320h] [rbp+220h] BYREF
  OBJECT_ATTRIBUTES v135; // [rsp+350h] [rbp+250h] BYREF
  OBJECT_ATTRIBUTES v136; // [rsp+380h] [rbp+280h] BYREF
  char P; // [rsp+3B0h] [rbp+2B0h] BYREF

  v108 = 0;
  v76 = 0;
  v1 = 156;
  v107 = 0;
  v87 = 0;
  v106 = 0;
  v94[1] = 0;
  v77 = 0;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  p_P = (unsigned int *)&P;
  v89 = 0;
  v3 = 0;
  v78 = 0;
  v90 = 0;
  v4 = 0;
  v79 = 0;
  v5 = 0;
  v91 = 0;
  v80 = 0;
  v109 = 0;
  v81 = 0;
  v110 = 0;
  v88 = 0;
  v92 = 0;
  v82 = 0;
  v93 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  DbgPrintEx(0x7Fu, 2u, "CcUpdateDynamicRegistrySettings: Updating Dynamic Registry Keys under: \"%wZ\"\n", a1 + 56);
  v94[0] = 11141288;
  v95 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management";
  *(_DWORD *)&ValueName.Length = 2359330;
  ValueName.Buffer = L"TopBottomDPTEqual";
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v94;
  v111 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v20 = 156;
    while ( 1 )
    {
      v33 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, p_P, v20, &v111);
      v34 = v33;
      if ( v33 != STATUS_BUFFER_TOO_SMALL && v33 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v20 != v1 )
      {
        break;
      }
      v20 = v111;
      if ( v111 > 0x40000 || (PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v111, 'xfcC')) == 0LL )
      {
        v34 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = PoolWithTag;
      v1 = v20;
      v3 = 1;
    }
    ZwClose(KeyHandle);
    if ( v34 >= 0 )
    {
      if ( p_P[3] )
      {
        v108 = *(unsigned int *)((char *)p_P + p_P[2]);
        if ( v108 < 3 )
        {
          v76 = 1;
        }
      }
    }
  }
  *(_DWORD *)&ValueName.Length = 4063292;
  ValueName.Buffer = L"LazyWriterPercentageOfNumProcs";
  Handle = 0LL;
  v126.ObjectName = (PUNICODE_STRING)v94;
  v112 = 0;
  *(_QWORD *)&v126.Length = 48LL;
  *(_QWORD *)&v126.Attributes = 576LL;
  v126.RootDirectory = 0LL;
  *(_OWORD *)&v126.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&Handle, KEY_READ, &v126) >= 0 )
  {
    v21 = v1;
    while ( 1 )
    {
      v36 = ZwQueryValueKey(Handle, &ValueName, KeyValueFullInformation, p_P, v21, &v112);
      v37 = v36;
      if ( v36 != STATUS_BUFFER_TOO_SMALL && v36 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v21 != v1 )
      {
        break;
      }
      v21 = v112;
      if ( v112 > 0x40000 || (v38 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v112, 'xfcC')) == 0LL )
      {
        v37 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v38;
      v1 = v21;
      v3 = 1;
    }
    ZwClose(Handle);
    if ( v37 >= 0 && p_P[3] )
    {
      v39 = p_P[2];
      v87 = 1;
      v107 = *(unsigned int *)((char *)p_P + v39);
    }
  }
  *(_DWORD *)&ValueName.Length = 1966108;
  ValueName.Buffer = L"LargeWriteSize";
  v113 = 0LL;
  v127.ObjectName = (PUNICODE_STRING)v94;
  v96 = 0;
  *(_QWORD *)&v127.Length = 48LL;
  *(_QWORD *)&v127.Attributes = 576LL;
  v127.RootDirectory = 0LL;
  *(_OWORD *)&v127.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v113, KEY_READ, &v127) >= 0 )
  {
    v22 = v1;
    while ( 1 )
    {
      v40 = ZwQueryValueKey(v113, &ValueName, KeyValueFullInformation, p_P, v22, &v96);
      v41 = v40;
      if ( v40 != STATUS_BUFFER_TOO_SMALL && v40 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v22 != v1 )
      {
        break;
      }
      v22 = v96;
      if ( v96 > 0x40000 || (v42 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v96, 'xfcC')) == 0LL )
      {
        v41 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v42;
      v1 = v22;
      v3 = 1;
    }
    ZwClose(v113);
    if ( v41 >= 0 && p_P[3] )
    {
      v77 = 1;
      v106 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 3670070;
  ValueName.Buffer = L"SoftThrottleLargeWriteAtPct";
  v114 = 0LL;
  v128.ObjectName = (PUNICODE_STRING)v94;
  v97 = 0;
  *(_QWORD *)&v128.Length = 48LL;
  *(_QWORD *)&v128.Attributes = 576LL;
  v128.RootDirectory = 0LL;
  *(_OWORD *)&v128.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v114, KEY_READ, &v128) >= 0 )
  {
    v23 = v1;
    while ( 1 )
    {
      v43 = ZwQueryValueKey(v114, &ValueName, KeyValueFullInformation, p_P, v23, &v97);
      v44 = v43;
      if ( v43 != STATUS_BUFFER_TOO_SMALL && v43 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v23 != v1 )
      {
        break;
      }
      v23 = v97;
      if ( v97 > 0x40000 || (v45 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v97, 'xfcC')) == 0LL )
      {
        v44 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v45;
      v1 = v23;
      v3 = 1;
    }
    ZwClose(v114);
    if ( v44 >= 0 && p_P[3] )
    {
      v78 = 1;
      v89 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 2883626;
  ValueName.Buffer = L"SoftThrottleDelayInMs";
  v115 = 0LL;
  v129.ObjectName = (PUNICODE_STRING)v94;
  v98 = 0;
  *(_QWORD *)&v129.Length = 48LL;
  *(_QWORD *)&v129.Attributes = 576LL;
  v129.RootDirectory = 0LL;
  *(_OWORD *)&v129.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v115, KEY_READ, &v129) >= 0 )
  {
    v24 = v1;
    while ( 1 )
    {
      v46 = ZwQueryValueKey(v115, &ValueName, KeyValueFullInformation, p_P, v24, &v98);
      v47 = v46;
      if ( v46 != STATUS_BUFFER_TOO_SMALL && v46 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v24 != v1 )
      {
        break;
      }
      v24 = v98;
      if ( v98 > 0x40000 || (v48 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v98, 'xfcC')) == 0LL )
      {
        v47 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v48;
      v1 = v24;
      v3 = 1;
    }
    ZwClose(v115);
    if ( v47 >= 0 && p_P[3] )
    {
      v79 = 1;
      v90 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 2359330;
  ValueName.Buffer = L"MaxLazyWritePages";
  v116 = 0LL;
  v130.ObjectName = (PUNICODE_STRING)v94;
  v99 = 0;
  *(_QWORD *)&v130.Length = 48LL;
  *(_QWORD *)&v130.Attributes = 576LL;
  v130.RootDirectory = 0LL;
  *(_OWORD *)&v130.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v116, KEY_READ, &v130) >= 0 )
  {
    v25 = v1;
    while ( 1 )
    {
      v49 = ZwQueryValueKey(v116, &ValueName, KeyValueFullInformation, p_P, v25, &v99);
      v50 = v49;
      if ( v49 != STATUS_BUFFER_TOO_SMALL && v49 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v25 != v1 )
      {
        break;
      }
      v25 = v99;
      if ( v99 > 0x40000 || (v51 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v99, 'xfcC')) == 0LL )
      {
        v50 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v51;
      v1 = v25;
      v3 = 1;
    }
    ZwClose(v116);
    if ( v50 >= 0 && p_P[3] )
    {
      v80 = 1;
      v91 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 4325440;
  ValueName.Buffer = L"PeriodicTelemetrySampleFrequency";
  v117 = 0LL;
  v131.ObjectName = (PUNICODE_STRING)v94;
  v100 = 0;
  *(_QWORD *)&v131.Length = 48LL;
  *(_QWORD *)&v131.Attributes = 576LL;
  v131.RootDirectory = 0LL;
  *(_OWORD *)&v131.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v117, KEY_READ, &v131) >= 0 )
  {
    v26 = v1;
    while ( 1 )
    {
      v52 = ZwQueryValueKey(v117, &ValueName, KeyValueFullInformation, p_P, v26, &v100);
      v53 = v52;
      if ( v52 != STATUS_BUFFER_TOO_SMALL && v52 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v26 != v1 )
      {
        break;
      }
      v26 = v100;
      if ( v100 > 0x40000 || (v54 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v100, 'xfcC')) == 0LL )
      {
        v53 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v54;
      v1 = v26;
      v3 = 1;
    }
    ZwClose(v117);
    if ( v53 >= 0 && p_P[3] )
    {
      v81 = 1;
      v109 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 4194366;
  ValueName.Buffer = L"PeriodicTelemetryEventFrequency";
  v118 = 0LL;
  v132.ObjectName = (PUNICODE_STRING)v94;
  v101 = 0;
  *(_QWORD *)&v132.Length = 48LL;
  *(_QWORD *)&v132.Attributes = 576LL;
  v132.RootDirectory = 0LL;
  *(_OWORD *)&v132.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v118, KEY_READ, &v132) >= 0 )
  {
    v27 = v1;
    while ( 1 )
    {
      v55 = ZwQueryValueKey(v118, &ValueName, KeyValueFullInformation, p_P, v27, &v101);
      v56 = v55;
      if ( v55 != STATUS_BUFFER_TOO_SMALL && v55 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v27 != v1 )
      {
        break;
      }
      v27 = v101;
      if ( v101 > 0x40000 || (v57 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v101, 'xfcC')) == 0LL )
      {
        v56 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v57;
      v1 = v27;
      v3 = 1;
    }
    ZwClose(v118);
    if ( v56 >= 0 && p_P[3] )
    {
      v58 = p_P[2];
      v88 = 1;
      v110 = *(unsigned int *)((char *)p_P + v58);
    }
  }
  *(_DWORD *)&ValueName.Length = 4325440;
  ValueName.Buffer = L"PeriodicTelemetryReportFrequency";
  v119 = 0LL;
  v133.ObjectName = (PUNICODE_STRING)v94;
  v102 = 0;
  *(_QWORD *)&v133.Length = 48LL;
  *(_QWORD *)&v133.Attributes = 576LL;
  v133.RootDirectory = 0LL;
  *(_OWORD *)&v133.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v119, KEY_READ, &v133) >= 0 )
  {
    v28 = v1;
    while ( 1 )
    {
      v59 = ZwQueryValueKey(v119, &ValueName, KeyValueFullInformation, p_P, v28, &v102);
      v60 = v59;
      if ( v59 != STATUS_BUFFER_TOO_SMALL && v59 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v28 != v1 )
      {
        break;
      }
      v28 = v102;
      if ( v102 > 0x40000 || (v61 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v102, 'xfcC')) == 0LL )
      {
        v60 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v61;
      v1 = v28;
      v3 = 1;
    }
    ZwClose(v119);
    if ( v60 >= 0 && p_P[3] )
    {
      v82 = 1;
      v92 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 2883626;
  ValueName.Buffer = L"DisableCacheTelemetry";
  v120 = 0LL;
  v134.ObjectName = (PUNICODE_STRING)v94;
  v103 = 0;
  *(_QWORD *)&v134.Length = 48LL;
  *(_QWORD *)&v134.Attributes = 576LL;
  v134.RootDirectory = 0LL;
  *(_OWORD *)&v134.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v120, KEY_READ, &v134) >= 0 )
  {
    v29 = v1;
    while ( 1 )
    {
      v62 = ZwQueryValueKey(v120, &ValueName, KeyValueFullInformation, p_P, v29, &v103);
      v63 = v62;
      if ( v62 != STATUS_BUFFER_TOO_SMALL && v62 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v29 != v1 )
      {
        break;
      }
      v29 = v103;
      if ( v103 > 0x40000 || (v64 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v103, 'xfcC')) == 0LL )
      {
        v63 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v64;
      v1 = v29;
      v3 = 1;
    }
    ZwClose(v120);
    if ( v63 >= 0 && p_P[3] )
    {
      v83 = 1;
      v93 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 2752552;
  ValueName.Buffer = L"EnableAsyncLazywrite";
  v121 = 0LL;
  v135.ObjectName = (PUNICODE_STRING)v94;
  v104 = 0;
  *(_QWORD *)&v135.Length = 48LL;
  *(_QWORD *)&v135.Attributes = 576LL;
  v135.RootDirectory = 0LL;
  *(_OWORD *)&v135.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v121, KEY_READ, &v135) >= 0 )
  {
    v30 = v1;
    while ( 1 )
    {
      v65 = ZwQueryValueKey(v121, &ValueName, KeyValueFullInformation, p_P, v30, &v104);
      v66 = v65;
      if ( v65 != STATUS_BUFFER_TOO_SMALL && v65 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v30 != v1 )
      {
        break;
      }
      v30 = v104;
      if ( v104 > 0x40000 || (v67 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v104, 'xfcC')) == 0LL )
      {
        v66 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v67;
      v1 = v30;
      v3 = 1;
    }
    ZwClose(v121);
    if ( v66 >= 0 && p_P[3] )
    {
      v84 = 1;
      v4 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  *(_DWORD *)&ValueName.Length = 3407922;
  ValueName.Buffer = L"EnableAsyncLazywriteMulti";
  v122 = 0LL;
  v136.ObjectName = (PUNICODE_STRING)v94;
  v105 = 0;
  *(_QWORD *)&v136.Length = 48LL;
  *(_QWORD *)&v136.Attributes = 576LL;
  v136.RootDirectory = 0LL;
  *(_OWORD *)&v136.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v122, KEY_READ, &v136) >= 0 )
  {
    for ( i = v1; ; v1 = i )
    {
      v68 = ZwQueryValueKey(v122, &ValueName, KeyValueFullInformation, p_P, i, &v105);
      v69 = v68;
      if ( v68 != STATUS_BUFFER_TOO_SMALL && v68 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( i != v1 )
      {
        break;
      }
      i = v105;
      if ( v105 > 0x40000 || (v70 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v105, 'xfcC')) == 0LL )
      {
        v69 = -1073741670;
        break;
      }
      if ( v3 )
      {
        ExFreePoolWithTag(p_P, 'xfcC');
      }
      p_P = v70;
      v3 = 1;
    }
    ZwClose(v122);
    if ( v69 >= 0 && p_P[3] )
    {
      v85 = 1;
      v5 = *(unsigned int *)((char *)p_P + p_P[2]);
    }
  }
  v6 = v108;
  v7 = "valid";
  v8 = "valid";
  v9 = "valid";
  if ( !v80 )
  {
    v8 = "not found";
  }
  v10 = "valid";
  v11 = "valid";
  v12 = "valid";
  if ( !v79 )
  {
    v9 = "not found";
  }
  v13 = "valid";
  if ( !v78 )
  {
    v10 = "not found";
  }
  if ( !v77 )
  {
    v11 = "not found";
  }
  if ( !v87 )
  {
    v12 = "not found";
  }
  v14 = v106;
  if ( !v76 )
  {
    v13 = "not found";
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcUpdateDynamicRegistrySettings(1/2): \n"
    "\tTopBottom                      : 0x%04lx(%s)\n"
    "\tLazyWriterPct                  : 0x%04lx(%s) (unsupported)\n"
    "\tLargeWriteSize                 : 0x%04lx(%s)\n"
    "\tSoftThrottleAt                 : 0x%04lx(%s)\n"
    "\tSoftThrottleDelay              : 0x%04lx(%s)\n"
    "\tMaxLazyWritePages              : 0x%04lx(%s)\n",
    v108,
    v13,
    v107,
    v12,
    v106,
    v11,
    v89,
    v10,
    v90,
    v9,
    v91,
    v8);
  v15 = "valid";
  v16 = "valid";
  v17 = "valid";
  if ( !v85 )
  {
    v15 = "not found";
  }
  v18 = "valid";
  if ( !v84 )
  {
    v16 = "not found";
  }
  LODWORD(v75) = v5;
  if ( !v83 )
  {
    v17 = "not found";
  }
  LODWORD(v74) = v4;
  if ( !v82 )
  {
    v18 = "not found";
  }
  LODWORD(v73) = v93;
  if ( !v81 )
  {
    v7 = "not found";
  }
  LODWORD(ResultLength) = v92;
  *(_QWORD *)Length = v7;
  v19 = v109;
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcUpdateDynamicRegistrySettings(2/2): \n"
    "\tPeriodicTelmetrySampleFrequency: 0x%04lx(%s)\n"
    "\tPeriodicTelmetryReportFrequency: 0x%04lx(%s)\n"
    "\tDisableCacheTelemetry          : 0x%04lx(%s)\n"
    "\tEnableAsyncLazywrite           : 0x%04lx(%s)\n"
    "\tEnableAsyncLazywriteMulti      : 0x%04lx(%s)\n",
    v109,
    *(_QWORD *)Length,
    ResultLength,
    v18,
    v73,
    v17,
    v74,
    v16,
    v75,
    v15);
  if ( v3 )
  {
    ExFreePoolWithTag(p_P, 'xfcC');
  }
  if ( v76 )
  {
    CcAzure_TopBottomDPTEqual = v6;
  }
  if ( v77 )
  {
    if ( !v14 || (CcAzure_LargeWriteSize = v14 << 10, v14 << 10 <= v14) )
    {
      CcAzure_LargeWriteSize = 0;
    }
  }
  if ( v78 )
  {
    v32 = 0;
    if ( (unsigned int)(v89 - 1) <= 0x63 )
    {
      v32 = v89;
    }
    CcAzure_SoftThrottleLargeWriteAtPct = v32;
  }
  if ( v79 && v90 )
  {
    CcSoftThrottleDelay = v90;
  }
  if ( v80 && (unsigned int)(v91 - 1) <= 0x7FFF )
  {
    CcMaxLazyWritePages = v91;
  }
  if ( v81 && (_DWORD)v19 )
  {
    DueTime.QuadPart = -10000000 * v19;
  }
  if ( v88 && v110 )
  {
    unk_140F884C8 = 10000000LL * v110;
  }
  if ( v82 && v92 )
  {
    qword_140F884D0 = 10000000LL * v92;
  }
  if ( v83 )
  {
    byte_140F884E1 = v93 != 0;
  }
  if ( v84 )
  {
    if ( v4 > 1 )
    {
      DbgPrintEx(
        0x7Fu,
        2u,
        "CcUpdateDynamicRegistrySettings: Ignoring invalid EnableAsyncLazywrite(0x%04lx), no change to current value (0x%04lx)\n",
        v4,
        (unsigned __int8)CcEnableAsyncLazywrite);
    }
    else
    {
      CcEnableAsyncLazywrite = v4 != 0;
      if ( v4 && !CcEnablePerVolumeLazyWriter )
      {
        DbgPrintEx(
          0x7Fu,
          2u,
          "CcUpdateDynamicRegistrySettings: Setting EnableAsyncLazywrite requires per-Volume Lazywriter is to be enabled!\n");
      }
    }
  }
  if ( v85 )
  {
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        if ( CcEnablePerVolumeLazyWriter && CcEnableAsyncLazywrite )
        {
          CcEnableAsyncLazywriteMulti = 1;
        }
        else
        {
          DbgPrintEx(
            0x7Fu,
            2u,
            "CcUpdateDynamicRegistrySettings: Setting EnableAsyncLazywriteMulti requires per-Volume Lazywriter and (simpl"
            "e) Async Lazywriter to be enabled!\n");
        }
      }
      else
      {
        DbgPrintEx(
          0x7Fu,
          2u,
          "CcUpdateDynamicRegistrySettings: Ignoring invalid EnableAsyncLazywriteMulti(0x%04lx), no change to current value (0x%04lx)\n",
          v5,
          (unsigned __int8)CcEnableAsyncLazywriteMulti);
      }
    }
    else
    {
      CcEnableAsyncLazywriteMulti = 0;
    }
  }
}
