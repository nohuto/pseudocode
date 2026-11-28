/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00182A8
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000922C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C0014424 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C0006F8C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C00152B0 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *Irp, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v5; // rsi
  int DriveGeometry; // edi
  __int64 v7; // r15
  ULONGLONG v8; // rbx
  __int64 v11; // rax
  _BYTE *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  char v19; // al
  char v21; // [rsp+40h] [rbp-29h]
  ULONGLONG ullMultiplicand; // [rsp+48h] [rbp-21h]
  ULONGLONG v23; // [rsp+50h] [rbp-19h] BYREF
  ULONGLONG *pullResult; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+64h] [rbp-5h]
  __int64 v27; // [rsp+6Ch] [rbp+3h]
  ULONGLONG ullMultiplier; // [rsp+74h] [rbp+Bh]

  pullResult = a3;
  v25 = 0;
  v5 = 0LL;
  DriveGeometry = 0;
  v23 = 0LL;
  v7 = *((_QWORD *)Irp + 23);
  v8 = 0LL;
  *a2 = 0;
  v21 = 0;
  v26 = 0LL;
  v27 = 0LL;
  LODWORD(ullMultiplier) = 0;
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v7 + 16) < 0x28u )
      return (unsigned int)-1073741811;
    v11 = *((_QWORD *)Irp + 3);
    v12 = (_BYTE *)(v11 + 32);
    v13 = v11 + 24;
  }
  else
  {
    if ( *(_DWORD *)(v7 + 16) < 0x30u )
      return (unsigned int)-1073741811;
    v14 = *((_QWORD *)Irp + 3);
    v12 = (_BYTE *)(v14 + 40);
    v13 = v14 + 32;
  }
  v15 = (unsigned __int8)v12[6];
  if ( v15 > 0x3E )
  {
    v16 = v15 - 197;
    if ( v16 )
    {
      v17 = v16 - 5;
      if ( v17 )
      {
        v18 = v17 - 2;
        if ( v18 )
        {
          if ( v18 != 2 )
            goto LABEL_29;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_25;
  }
  if ( (unsigned __int8)v12[6] >= 0x3Du )
    goto LABEL_23;
  if ( v15 == 6 )
  {
    if ( (v12[5] & 0x40) == 0 )
      return (unsigned int)-1073741808;
    if ( *v12 != 1 )
      goto LABEL_29;
    DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v7 + 40), 0x7405Cu, 0LL, 0, &v23, 8u, 0);
    if ( DriveGeometry < 0 )
      return (unsigned int)DriveGeometry;
    v5 = v23;
    v21 = 1;
LABEL_28:
    *a2 = 1;
    goto LABEL_29;
  }
  if ( v15 == 48 )
  {
LABEL_25:
    v19 = v12[5];
    if ( (v19 & 0x40) == 0 )
      return (unsigned int)-1073741808;
    v5 = (unsigned __int8)v12[1];
    v8 = (unsigned __int8)v12[2] | (unsigned __int64)(((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | ((unsigned __int8)(v19 & 0xF) << 8)) << 8)) << 8);
    goto LABEL_28;
  }
  if ( (unsigned __int8)v12[6] <= 0x33u || (unsigned __int8)v12[6] > 0x36u && v15 != 57 )
  {
LABEL_29:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_30;
  }
LABEL_23:
  if ( (v12[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(ullMultiplicand) = *(unsigned __int16 *)(v13 + 3);
  LODWORD(ullMultiplicand) = (unsigned __int8)v12[2] | (((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | (*(unsigned __int8 *)(v13 + 2) << 8)) << 8)) << 8);
  v5 = (unsigned __int8)v12[1] | (unsigned __int64)(*(unsigned __int8 *)(v13 + 1) << 8);
  v8 = ullMultiplicand;
  *a2 = 1;
LABEL_30:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v7 + 40), &v25);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v8, (unsigned int)ullMultiplier, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v21 )
        *a4 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, (unsigned int)ullMultiplier, a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
