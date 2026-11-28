/*
 * XREFs of ?PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001F238
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C (-PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlULongLongMult @ 0x14000B4AC (RtlULongLongMult.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

int __fastcall PmIoctlPassThroughQuerySectorWriteAta(
        struct _IRP *a1,
        unsigned __int8 *a2,
        ULONGLONG *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  char v5; // bp
  ULONGLONG v6; // rbx
  BOOLEAN v10; // al
  unsigned int v11; // ecx
  int result; // eax
  unsigned __int8 *v13; // rax
  _BYTE *v14; // r8
  unsigned __int8 *v15; // rdi
  unsigned __int8 *v16; // rcx
  _BYTE *v17; // rdx
  unsigned __int8 *v18; // r9
  unsigned __int8 *v19; // r10
  unsigned __int8 *v20; // r11
  unsigned __int8 *v21; // r12
  unsigned __int8 *v22; // r13
  unsigned __int8 *v23; // rax
  unsigned __int8 *v24; // rax
  int v25; // ecx
  ULONGLONG v26; // rdi
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  bool v32; // zf
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-98h] BYREF
  ULONGLONG v38; // [rsp+48h] [rbp-90h]
  unsigned __int8 *v39; // [rsp+50h] [rbp-88h]
  unsigned __int8 *v40; // [rsp+58h] [rbp-80h]
  unsigned __int8 *v41; // [rsp+60h] [rbp-78h]
  ULONGLONG *pullResult; // [rsp+68h] [rbp-70h]
  struct _DISK_GEOMETRY v43; // [rsp+70h] [rbp-68h] BYREF

  v4 = *((_QWORD *)a1 + 23);
  v5 = 0;
  pullResult = a3;
  v43.Cylinders.LowPart = 0;
  v6 = 0LL;
  v43.BytesPerSector = 0;
  v38 = 0LL;
  ullMultiplicand = 0LL;
  *a2 = 0;
  *(_OWORD *)((char *)&v43.Cylinders.QuadPart + 4) = 0LL;
  v10 = IoIs32bitProcess(a1);
  v11 = *(_DWORD *)(v4 + 16);
  if ( v10 )
  {
    if ( v11 < 0x28 )
      return -1073741811;
    v13 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v39 = v13 + 27;
    v14 = v13 + 32;
    v15 = v13 + 26;
    v16 = v13 + 38;
    v17 = v13 + 37;
    v18 = v13 + 36;
    v19 = v13 + 35;
    v20 = v13 + 34;
    v21 = v13 + 33;
    v22 = v13 + 28;
    v23 = v13 + 25;
  }
  else
  {
    if ( v11 < 0x30 )
      return -1073741811;
    v24 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
    v39 = v24 + 35;
    v14 = v24 + 40;
    v15 = v24 + 34;
    v16 = v24 + 46;
    v17 = v24 + 45;
    v18 = v24 + 44;
    v19 = v24 + 43;
    v20 = v24 + 42;
    v21 = v24 + 41;
    v22 = v24 + 36;
    v23 = v24 + 33;
  }
  v25 = *v16;
  v40 = v15;
  v26 = 0LL;
  v41 = v23;
  if ( (unsigned __int8)v25 > 0x3Du )
  {
    v33 = v25 - 62;
    if ( !v33 )
      goto LABEL_25;
    v34 = v33 - 135;
    if ( v34 )
    {
      v35 = v34 - 5;
      if ( v35 )
      {
        v36 = v35 - 2;
        if ( v36 )
        {
          v32 = v36 == 2;
          goto LABEL_24;
        }
      }
    }
    goto LABEL_32;
  }
  if ( (_BYTE)v25 == 61 )
    goto LABEL_25;
  v27 = v25 - 6;
  if ( v27 )
  {
    v28 = v27 - 42;
    if ( v28 )
    {
      v29 = v28 - 4;
      if ( !v29 )
        goto LABEL_25;
      v30 = v29 - 1;
      if ( !v30 )
        goto LABEL_25;
      v31 = v30 - 1;
      if ( !v31 )
        goto LABEL_25;
      v32 = v31 == 3;
LABEL_24:
      if ( !v32 )
        goto LABEL_27;
LABEL_25:
      if ( (*v17 & 0x40) != 0 )
      {
        HIDWORD(v38) = *v39 | (*v22 << 8);
        LODWORD(v38) = *v20 | ((*v19 | ((*v18 | (*v40 << 8)) << 8)) << 8);
        v6 = v38;
        v26 = *v21 | ((unsigned __int64)*v41 << 8);
        *a2 = 1;
LABEL_27:
        result = 0;
        if ( !*a2 )
          return result;
        goto LABEL_28;
      }
      return -1073741808;
    }
LABEL_32:
    if ( (*v17 & 0x40) == 0 )
      return -1073741808;
    v26 = *v21;
    v6 = *v20 | ((*v19 | ((*v18 | ((unsigned __int64)(*v17 & 0xF) << 8)) << 8)) << 8);
    *a2 = 1;
    goto LABEL_28;
  }
  if ( (*v17 & 0x40) == 0 )
    return -1073741808;
  if ( *v14 != 1 )
    goto LABEL_27;
  result = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &ullMultiplicand, 8u, 0);
  if ( result < 0 )
    return result;
  v26 = ullMultiplicand;
  v5 = 1;
  *a2 = 1;
LABEL_28:
  result = PmGetDriveGeometry(*(struct _DEVICE_OBJECT **)(v4 + 40), &v43);
  if ( result >= 0 )
  {
    result = RtlULongLongMult(v6, v43.BytesPerSector, pullResult);
    if ( result >= 0 )
    {
      if ( v5 )
        *a4 = v26;
      else
        return RtlULongLongMult(v26, v43.BytesPerSector, a4);
    }
  }
  return result;
}
