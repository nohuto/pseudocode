/*
 * XREFs of ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_3446300984__private_IsEnabledDeviceUsageNoInline @ 0x14000B454 (Feature_3446300984__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlULongLongMult @ 0x14000B4AC (RtlULongLongMult.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(
        struct _IRP *a1,
        char a2,
        unsigned __int8 *a3,
        ULONGLONG *a4,
        unsigned __int64 *a5)
{
  __int64 v5; // r15
  __int64 v7; // rbx
  ULONGLONG v9; // rdi
  BOOLEAN v10; // al
  unsigned int v11; // ecx
  unsigned int v12; // r15d
  NTSTATUS DriveGeometry; // ecx
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // r8
  __int64 v21; // r11
  __int64 v22; // rcx
  int v23; // edx
  char v24; // r15
  unsigned __int64 v25; // rcx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx
  int v34; // edx
  int v35; // edx
  __int64 v36; // rax
  unsigned int v37; // eax
  int v38; // edx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-C0h]
  ULONGLONG v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  __int64 v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  __int64 v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  __int64 v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  __int64 v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  __int64 v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  __int64 v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  __int64 v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  __int64 v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  __int64 v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  __int64 v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  __int64 v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  __int64 v82; // [rsp+190h] [rbp+90h]
  __int64 v83; // [rsp+198h] [rbp+98h]
  __int64 v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  __int64 v87; // [rsp+1B8h] [rbp+B8h]
  __int64 v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]
  __int64 v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  ULONGLONG v92; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  ULONGLONG *v94; // [rsp+1F0h] [rbp+F0h]
  ULONGLONG *pullResult; // [rsp+1F8h] [rbp+F8h]
  struct _DISK_GEOMETRY v96; // [rsp+200h] [rbp+100h] BYREF

  v5 = *((_QWORD *)a1 + 23);
  v94 = a5;
  *a3 = 0;
  v7 = *((_QWORD *)a1 + 3);
  v9 = 0LL;
  pullResult = a4;
  memset(&v96, 0, sizeof(v96));
  v93 = v5;
  HIDWORD(v41) = 0;
  v92 = 0LL;
  ullMultiplicand = 0LL;
  v10 = IoIs32bitProcess(a1);
  v11 = *(_DWORD *)(v5 + 16);
  if ( !v10 )
  {
    if ( v11 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v14 = *(unsigned __int8 *)(v7 + 6);
      if ( (unsigned int)Feature_3446300984__private_IsEnabledDeviceUsageNoInline() && (unsigned __int8)v14 > 0x10u )
        return (unsigned int)-1073741811;
      v12 = 56;
      v43 = 37LL;
      v61 = 37LL;
      v70 = 49LL;
      v72 = 39LL;
      v44 = 38LL;
      v46 = 40LL;
      v45 = 39LL;
      v47 = 38LL;
      v48 = 39LL;
      v49 = 40LL;
      v51 = 43LL;
      v52 = 44LL;
      v53 = 38LL;
      v54 = 39LL;
      v55 = 40LL;
      v57 = 42LL;
      v58 = 43LL;
      v59 = 44LL;
      v60 = 45LL;
      v62 = 38LL;
      v63 = 39LL;
      v19 = 48LL;
      v64 = 40LL;
      v66 = 42LL;
      v67 = 43LL;
      v68 = 44LL;
      v69 = 45LL;
      v71 = 38LL;
      v17 = 64LL;
      v73 = 40LL;
      v16 = 65LL;
      v75 = 42LL;
      v15 = 50LL;
      v76 = 43LL;
      v22 = 49LL;
      v77 = 44LL;
      v18 = 36LL;
      v78 = 45LL;
      v83 = 45LL;
      v20 = 67LL;
      v50 = 41LL;
      v56 = 41LL;
      v65 = 41LL;
      v74 = 41LL;
      v79 = 46LL;
      v80 = 47LL;
      v82 = 37LL;
      v86 = 51LL;
      v87 = 52LL;
      v88 = 53LL;
      v89 = 54LL;
      v90 = 55LL;
      v91 = 66LL;
    }
    else
    {
      v14 = *(_DWORD *)(v7 + 8);
      if ( (unsigned int)Feature_3446300984__private_IsEnabledDeviceUsageNoInline() && v14 - 1 > 0xFFFFFFC6 )
        return (unsigned int)-1073741811;
      v51 = 63LL;
      v18 = 56LL;
      v58 = 63LL;
      v67 = 63LL;
      v12 = v14 + 56;
      v43 = 57LL;
      v61 = 57LL;
      v44 = 58LL;
      v57 = 62LL;
      v66 = 62LL;
      v75 = 62LL;
      v47 = 58LL;
      v52 = 64LL;
      v78 = 65LL;
      v19 = 68LL;
      v83 = 65LL;
      v15 = 70LL;
      v53 = 58LL;
      v59 = 64LL;
      v62 = 58LL;
      v22 = 69LL;
      v68 = 64LL;
      v77 = 64LL;
      v17 = 84LL;
      v82 = 57LL;
      v16 = 85LL;
      v45 = 59LL;
      v48 = 59LL;
      v54 = 59LL;
      v63 = 59LL;
      v72 = 59LL;
      v20 = 87LL;
      v46 = 60LL;
      v49 = 60LL;
      v50 = 61LL;
      v55 = 60LL;
      v56 = 61LL;
      v60 = 65LL;
      v64 = 60LL;
      v65 = 61LL;
      v69 = 65LL;
      v70 = 69LL;
      v71 = 58LL;
      v73 = 60LL;
      v74 = 61LL;
      v76 = 63LL;
      v79 = 66LL;
      v80 = 67LL;
      v86 = 71LL;
      v87 = 72LL;
      v88 = 73LL;
      v89 = 74LL;
      v90 = 75LL;
      v91 = 86LL;
    }
    v85 = v22;
    v21 = v19;
    v84 = v19;
    v81 = v22;
    goto LABEL_22;
  }
  v12 = a2 != 0 ? 44 : 48;
  if ( v11 < v12 )
    return (unsigned int)-1073741811;
  if ( !a2 )
  {
    v14 = *(_DWORD *)(v7 + 8);
    if ( (unsigned int)Feature_3446300984__private_IsEnabledDeviceUsageNoInline() && v14 - 1 > 0xFFFFFFCE )
      return (unsigned int)-1073741811;
    v42 = 48LL;
    v12 = v14 + 48;
    v75 = 54LL;
    v43 = 49LL;
    v61 = 49LL;
    v76 = 55LL;
    v79 = 58LL;
    v45 = 51LL;
    v51 = 55LL;
    v58 = 55LL;
    v67 = 55LL;
    v44 = 50LL;
    v47 = 50LL;
    v57 = 54LL;
    v66 = 54LL;
    v21 = 60LL;
    v50 = 53LL;
    v52 = 56LL;
    v19 = 60LL;
    v53 = 50LL;
    v56 = 53LL;
    v59 = 56LL;
    v60 = 57LL;
    v62 = 50LL;
    v65 = 53LL;
    v68 = 56LL;
    v69 = 57LL;
    v71 = 50LL;
    v15 = 62LL;
    v74 = 53LL;
    v20 = 79LL;
    v77 = 56LL;
    v17 = 76LL;
    v78 = 57LL;
    v83 = 57LL;
    v16 = 77LL;
    v81 = 61LL;
    v70 = 61LL;
    v85 = 61LL;
    v46 = 52LL;
    v48 = 51LL;
    v49 = 52LL;
    v54 = 51LL;
    v55 = 52LL;
    v63 = 51LL;
    v64 = 52LL;
    v72 = 51LL;
    v73 = 52LL;
    v80 = 59LL;
    v82 = 49LL;
    v84 = 60LL;
    v86 = 63LL;
    v87 = 64LL;
    v88 = 65LL;
    v89 = 66LL;
    v90 = 67LL;
    v91 = 78LL;
    goto LABEL_12;
  }
  v14 = *(unsigned __int8 *)(v7 + 6);
  if ( !(unsigned int)Feature_3446300984__private_IsEnabledDeviceUsageNoInline() )
  {
    v42 = 28LL;
    v43 = 29LL;
    v61 = 29LL;
    v72 = 31LL;
    v73 = 32LL;
    v45 = 31LL;
    v48 = 31LL;
    v54 = 31LL;
    v63 = 31LL;
    v57 = 34LL;
    v66 = 34LL;
    v44 = 30LL;
    v70 = 41LL;
    v81 = 41LL;
    v85 = 41LL;
    v20 = 59LL;
    v46 = 32LL;
    v47 = 30LL;
    v49 = 32LL;
    v50 = 33LL;
    v51 = 35LL;
    v52 = 36LL;
    v53 = 30LL;
    v55 = 32LL;
    v56 = 33LL;
    v58 = 35LL;
    v59 = 36LL;
    v62 = 30LL;
    v64 = 32LL;
    v19 = 40LL;
    v65 = 33LL;
    v67 = 35LL;
    v68 = 36LL;
    v71 = 30LL;
    v15 = 42LL;
    v74 = 33LL;
    v16 = 57LL;
    v76 = 35LL;
    v21 = 40LL;
    v77 = 36LL;
    v17 = 56LL;
    v60 = 37LL;
    v69 = 37LL;
    v75 = 34LL;
    v78 = 37LL;
    v79 = 38LL;
    v80 = 39LL;
    v82 = 29LL;
    v83 = 37LL;
    v84 = 40LL;
    v86 = 43LL;
    v87 = 44LL;
    v88 = 45LL;
    v89 = 46LL;
    v90 = 47LL;
    v91 = 58LL;
LABEL_12:
    v18 = v42;
    goto LABEL_22;
  }
  if ( (unsigned __int8)v14 > 0x10u )
    return (unsigned int)-1073741811;
  v73 = 32LL;
  v82 = 29LL;
  v43 = 29LL;
  v61 = 29LL;
  v79 = 38LL;
  v71 = 30LL;
  v44 = 30LL;
  v47 = 30LL;
  v53 = 30LL;
  v62 = 30LL;
  v76 = 35LL;
  v51 = 35LL;
  v58 = 35LL;
  v67 = 35LL;
  v45 = 31LL;
  v15 = 42LL;
  v48 = 31LL;
  v77 = 36LL;
  v52 = 36LL;
  v54 = 31LL;
  v59 = 36LL;
  v63 = 31LL;
  v68 = 36LL;
  v16 = 57LL;
  v72 = 31LL;
  v17 = 56LL;
  v85 = 41LL;
  v70 = 41LL;
  v81 = 41LL;
  v18 = 28LL;
  v46 = 32LL;
  v49 = 32LL;
  v74 = 33LL;
  v50 = 33LL;
  v55 = 32LL;
  v56 = 33LL;
  v75 = 34LL;
  v57 = 34LL;
  v64 = 32LL;
  v19 = 40LL;
  v65 = 33LL;
  v20 = 59LL;
  v66 = 34LL;
  v21 = 40LL;
  v83 = 37LL;
  v60 = 37LL;
  v69 = 37LL;
  v84 = 40LL;
  v78 = 37LL;
  v80 = 39LL;
  v86 = 43LL;
  v87 = 44LL;
  v88 = 45LL;
  v89 = 46LL;
  v90 = 47LL;
  v91 = 58LL;
LABEL_22:
  if ( *(_DWORD *)(v93 + 16) < v12 )
    return (unsigned int)-1073741811;
  v23 = *(unsigned __int8 *)(v18 + v7);
  v24 = 0;
  DriveGeometry = 0;
  if ( (unsigned __int8)v23 > 0x53u )
  {
    v28 = v23 - 127;
    if ( !v28 )
    {
      if ( v14 < 0x20 )
        return (unsigned int)-1073741811;
      v37 = *(unsigned __int8 *)(v83 + v7);
      if ( (unsigned __int8)v37 <= 0xEu )
      {
        v38 = 30928;
        if ( _bittest(&v38, v37) )
        {
          HIBYTE(ullMultiplicand) = *(_BYTE *)(v84 + v7);
          BYTE6(ullMultiplicand) = *(_BYTE *)(v85 + v7);
          BYTE5(ullMultiplicand) = *(_BYTE *)(v15 + v7);
          BYTE4(ullMultiplicand) = *(_BYTE *)(v86 + v7);
          BYTE3(ullMultiplicand) = *(_BYTE *)(v87 + v7);
          BYTE2(ullMultiplicand) = *(_BYTE *)(v88 + v7);
          BYTE1(ullMultiplicand) = *(_BYTE *)(v89 + v7);
          LOBYTE(ullMultiplicand) = *(_BYTE *)(v90 + v7);
          BYTE3(v41) = *(_BYTE *)(v17 + v7);
          BYTE2(v41) = *(_BYTE *)(v16 + v7);
          BYTE1(v41) = *(_BYTE *)(v91 + v7);
          LOBYTE(v41) = *(_BYTE *)(v20 + v7);
          v9 = v41;
          *a3 = 1;
        }
      }
      goto LABEL_68;
    }
    v29 = v28 - 1;
    if ( !v29 )
      return (unsigned int)-1073741808;
    v30 = v29 - 3;
    if ( v30 )
    {
      v31 = v30 - 7;
      if ( v31 && (v32 = v31 - 4) != 0 && (v33 = v32 - 5) != 0 )
      {
        v34 = v33 - 12;
        if ( !v34 )
        {
          if ( v14 < 0x10 )
            return (unsigned int)-1073741811;
          if ( (*(_BYTE *)(v61 + v7) & 0x1F) != 0x11 )
            goto LABEL_68;
          HIBYTE(ullMultiplicand) = *(_BYTE *)(v62 + v7);
          BYTE6(ullMultiplicand) = *(_BYTE *)(v63 + v7);
          BYTE5(ullMultiplicand) = *(_BYTE *)(v64 + v7);
          BYTE4(ullMultiplicand) = *(_BYTE *)(v65 + v7);
          BYTE3(ullMultiplicand) = *(_BYTE *)(v66 + v7);
          BYTE2(ullMultiplicand) = *(_BYTE *)(v67 + v7);
          BYTE1(ullMultiplicand) = *(_BYTE *)(v68 + v7);
          LOBYTE(ullMultiplicand) = *(_BYTE *)(v69 + v7);
          v9 = *(unsigned __int8 *)(v70 + v7) | ((unsigned __int64)*(unsigned __int8 *)(v7 + v19) << 8);
LABEL_56:
          *a3 = 1;
          v24 = 1;
          goto LABEL_69;
        }
        v35 = v34 - 11;
        if ( v35 && v35 != 4 )
          goto LABEL_68;
        if ( v14 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(ullMultiplicand) = *(_BYTE *)(v53 + v7);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v54 + v7);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v55 + v7);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v56 + v7);
        BYTE3(v41) = *(_BYTE *)(v57 + v7);
        BYTE2(v41) = *(_BYTE *)(v58 + v7);
        BYTE1(v41) = *(_BYTE *)(v59 + v7);
        v36 = v60;
      }
      else
      {
        if ( v14 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(ullMultiplicand) = *(_BYTE *)(v71 + v7);
        BYTE6(ullMultiplicand) = *(_BYTE *)(v72 + v7);
        BYTE5(ullMultiplicand) = *(_BYTE *)(v73 + v7);
        BYTE4(ullMultiplicand) = *(_BYTE *)(v74 + v7);
        BYTE3(ullMultiplicand) = *(_BYTE *)(v75 + v7);
        BYTE2(ullMultiplicand) = *(_BYTE *)(v76 + v7);
        BYTE1(ullMultiplicand) = *(_BYTE *)(v77 + v7);
        LOBYTE(ullMultiplicand) = *(_BYTE *)(v78 + v7);
        BYTE3(v41) = *(_BYTE *)(v79 + v7);
        BYTE2(v41) = *(_BYTE *)(v80 + v7);
        BYTE1(v41) = *(_BYTE *)(v21 + v7);
        v36 = v81;
      }
      LOBYTE(v41) = *(_BYTE *)(v36 + v7);
      v9 = v41;
      *a3 = 1;
      goto LABEL_69;
    }
    if ( v14 < 0x10 )
      return (unsigned int)-1073741811;
    if ( (*(_BYTE *)(v82 + v7) & 0x1F) != 0x11 )
      return (unsigned int)DriveGeometry;
LABEL_61:
    if ( v14 < 0xA )
      return (unsigned int)-1073741811;
    DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v93 + 40), 0x7405Cu, 0LL, 0, &v92, 8u, 0);
    if ( DriveGeometry < 0 )
      return (unsigned int)DriveGeometry;
    v9 = v92;
    goto LABEL_56;
  }
  if ( (_BYTE)v23 == 83 )
    goto LABEL_39;
  if ( (unsigned __int8)v23 > 0x3Fu )
  {
    v26 = v23 - 65;
    if ( !v26 )
      goto LABEL_39;
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( (unsigned int)(v27 - 14) <= 1 )
        goto LABEL_39;
LABEL_68:
      if ( !*a3 )
        return (unsigned int)DriveGeometry;
      goto LABEL_69;
    }
    goto LABEL_61;
  }
  switch ( (_BYTE)v23 )
  {
    case 0x3F:
      v24 = 1;
      break;
    case 0xA:
      if ( v14 < 6 )
        return (unsigned int)-1073741811;
      v25 = *(unsigned __int8 *)(v45 + v7) | ((*(unsigned __int8 *)(v44 + v7) | ((unsigned __int64)(*(_BYTE *)(v43 + v7) & 0x1F) << 8)) << 8);
      v9 = *(unsigned __int8 *)(v46 + v7);
      goto LABEL_34;
    case 0x18:
      return (unsigned int)-1073741808;
    default:
      if ( (((_BYTE)v23 - 42) & 0xFB) != 0 )
      {
        if ( (_BYTE)v23 == 58 )
          return (unsigned int)-1073741808;
        goto LABEL_68;
      }
      break;
  }
LABEL_39:
  if ( v14 < 0xA )
    return (unsigned int)-1073741811;
  v25 = *(unsigned __int8 *)(v50 + v7) | (unsigned __int64)((*(unsigned __int8 *)(v49 + v7) | ((*(unsigned __int8 *)(v48 + v7) | (*(unsigned __int8 *)(v47 + v7) << 8)) << 8)) << 8);
  v9 = *(unsigned __int8 *)(v52 + v7) | ((unsigned __int64)*(unsigned __int8 *)(v51 + v7) << 8);
LABEL_34:
  ullMultiplicand = v25;
  *a3 = 1;
LABEL_69:
  DriveGeometry = PmGetDriveGeometry(*(struct _DEVICE_OBJECT **)(v93 + 40), &v96);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(ullMultiplicand, v96.BytesPerSector, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v24 )
        *v94 = v9;
      else
        return (unsigned int)RtlULongLongMult(v9, v96.BytesPerSector, v94);
    }
  }
  return (unsigned int)DriveGeometry;
}
