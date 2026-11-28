/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00184FC
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000922C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C0014424 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C0006F8C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C00152B0 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  char v7; // r13
  ULONGLONG v8; // r14
  __int64 v9; // rax
  int DriveGeometry; // edi
  ULONGLONG v11; // rbx
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  unsigned __int8 *v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int8 v26; // al
  unsigned int v27; // eax
  int v28; // ecx
  ULONGLONG v30; // [rsp+40h] [rbp-31h]
  ULONGLONG v31; // [rsp+40h] [rbp-31h]
  ULONGLONG v32; // [rsp+48h] [rbp-29h]
  __int64 v33; // [rsp+50h] [rbp-21h]
  ULONGLONG v34; // [rsp+58h] [rbp-19h] BYREF
  ULONGLONG *v35; // [rsp+60h] [rbp-11h]
  ULONGLONG *pullResult; // [rsp+68h] [rbp-9h]
  int v37; // [rsp+70h] [rbp-1h] BYREF
  __int64 v38; // [rsp+74h] [rbp+3h]
  __int64 v39; // [rsp+7Ch] [rbp+Bh]
  ULONGLONG ullMultiplier; // [rsp+84h] [rbp+13h]

  v35 = a5;
  pullResult = a4;
  v38 = 0LL;
  v39 = 0LL;
  v7 = 0;
  LODWORD(ullMultiplier) = 0;
  v8 = 0LL;
  v9 = *((_QWORD *)a1 + 23);
  DriveGeometry = 0;
  *a3 = 0;
  v11 = 0LL;
  v12 = *((_QWORD *)a1 + 3);
  v33 = v9;
  v37 = 0;
  HIDWORD(v32) = 0;
  v34 = 0LL;
  HIDWORD(v30) = 0;
  if ( IoIs32bitProcess(a1) )
  {
    v13 = *(_DWORD *)(v33 + 16);
    v14 = a2 != 0 ? 44 : 48;
    if ( v13 < v14 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v12 + 6);
      v16 = (unsigned __int8 *)(v12 + 28);
    }
    else
    {
      v15 = *(_DWORD *)(v12 + 8);
      v16 = (unsigned __int8 *)(v12 + 48);
      v14 = v15 + 48;
    }
  }
  else
  {
    v13 = *(_DWORD *)(v33 + 16);
    v14 = 56;
    if ( v13 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v12 + 6);
      v16 = (unsigned __int8 *)(v12 + 36);
    }
    else
    {
      v15 = *(_DWORD *)(v12 + 8);
      v16 = (unsigned __int8 *)(v12 + 56);
      v14 = v15 + 56;
    }
  }
  if ( v13 < v14 )
    return (unsigned int)-1073741811;
  v17 = *v16;
  if ( v17 > 0x53 )
  {
    v18 = v17 - 127;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
        return (unsigned int)-1073741808;
      v20 = v19 - 3;
      if ( !v20 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (v16[1] & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        goto LABEL_52;
      }
      v21 = v20 - 7;
      if ( !v21 || (v22 = v21 - 4) == 0 || (v23 = v22 - 5) == 0 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v30) = v16[2];
        BYTE6(v30) = v16[3];
        BYTE5(v30) = v16[4];
        BYTE4(v30) = v16[5];
        BYTE3(v30) = v16[6];
        BYTE2(v30) = v16[7];
        BYTE1(v30) = v16[8];
        LOBYTE(v30) = v16[9];
        BYTE3(v32) = v16[10];
        BYTE2(v32) = v16[11];
        BYTE1(v32) = v16[12];
        v26 = v16[13];
        goto LABEL_44;
      }
      v24 = v23 - 12;
      if ( v24 )
      {
        v25 = v24 - 11;
        if ( v25 && v25 != 4 )
        {
LABEL_61:
          if ( !*a3 )
            return (unsigned int)DriveGeometry;
          goto LABEL_62;
        }
        if ( v15 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v30) = v16[2];
        BYTE2(v30) = v16[3];
        BYTE1(v30) = v16[4];
        LOBYTE(v30) = v16[5];
        BYTE3(v32) = v16[6];
        BYTE2(v32) = v16[7];
        BYTE1(v32) = v16[8];
        v26 = v16[9];
LABEL_44:
        v11 = v30;
        LOBYTE(v32) = v26;
        v8 = v32;
        *a3 = 1;
        goto LABEL_62;
      }
      if ( v15 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (v16[1] & 0x1F) != 0x11 )
        goto LABEL_61;
      v7 = 1;
      HIBYTE(v31) = v16[2];
      BYTE6(v31) = v16[3];
      BYTE5(v31) = v16[4];
      BYTE4(v31) = v16[5];
      BYTE3(v31) = v16[6];
      BYTE2(v31) = v16[7];
      BYTE1(v31) = v16[8];
      LOBYTE(v31) = v16[9];
      v8 = v16[13] | (unsigned __int64)(v16[12] << 8);
      *a3 = 1;
    }
    else
    {
      if ( v15 < 0x20 )
        return (unsigned int)-1073741811;
      v27 = v16[9];
      if ( v27 > 0xE )
        goto LABEL_61;
      v28 = 30928;
      if ( !_bittest(&v28, v27) )
        goto LABEL_61;
      HIBYTE(v31) = v16[12];
      BYTE6(v31) = v16[13];
      BYTE5(v31) = v16[14];
      BYTE4(v31) = v16[15];
      BYTE3(v31) = v16[16];
      BYTE2(v31) = v16[17];
      BYTE1(v31) = v16[18];
      LOBYTE(v31) = v16[19];
      BYTE3(v32) = v16[28];
      BYTE2(v32) = v16[29];
      BYTE1(v32) = v16[30];
      LOBYTE(v32) = v16[31];
      v8 = v32;
      *a3 = 1;
    }
    v11 = v31;
    goto LABEL_61;
  }
  if ( v17 == 83 )
    goto LABEL_31;
  if ( *v16 <= 0x3Au )
  {
    if ( v17 != 58 )
    {
      if ( v17 == 10 )
      {
        if ( v15 < 6 )
          return (unsigned int)-1073741811;
        v8 = v16[4];
        v11 = v16[3] | (unsigned __int64)((v16[2] | ((unsigned __int8)(v16[1] & 0x1F) << 8)) << 8);
        goto LABEL_23;
      }
      if ( v17 != 24 )
      {
        if ( v17 != 42 && v17 != 46 )
          goto LABEL_61;
        goto LABEL_31;
      }
    }
    return (unsigned int)-1073741808;
  }
  if ( v17 == 63 )
  {
    v7 = 1;
    goto LABEL_31;
  }
  if ( v17 == 65 )
  {
LABEL_31:
    if ( v15 < 0xA )
      return (unsigned int)-1073741811;
    v11 = v16[5] | (unsigned __int64)((v16[4] | ((v16[3] | (v16[2] << 8)) << 8)) << 8);
    v8 = v16[8] | (unsigned __int64)(v16[7] << 8);
LABEL_23:
    *a3 = 1;
    goto LABEL_62;
  }
  if ( v17 != 66 )
  {
    if ( *v16 <= 0x4Fu || *v16 > 0x51u )
      goto LABEL_61;
    goto LABEL_31;
  }
LABEL_52:
  if ( v15 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v33 + 40), 0x7405Cu, 0LL, 0, &v34, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v8 = v34;
  v7 = 1;
  *a3 = 1;
LABEL_62:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v33 + 40), &v37);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v11, (unsigned int)ullMultiplier, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v7 )
        *v35 = v8;
      else
        return (unsigned int)RtlULongLongMult(v8, (unsigned int)ullMultiplier, v35);
    }
  }
  return (unsigned int)DriveGeometry;
}
