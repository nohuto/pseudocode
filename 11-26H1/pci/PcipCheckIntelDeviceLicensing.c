/*
 * XREFs of PcipCheckIntelDeviceLicensing @ 0x14002644C
 * Callers:
 *     PciDevice_Start @ 0x140079060 (PciDevice_Start.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciGetIntelAccelTypeFromDeviceId @ 0x1400263F0 (PciGetIntelAccelTypeFromDeviceId.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciFindDsaIaaSocket @ 0x14006FFF4 (PciFindDsaIaaSocket.c)
 *     PciFindQatDlbSocket @ 0x14007005C (PciFindQatDlbSocket.c)
 */

__int64 __fastcall PcipCheckIntelDeviceLicensing(__int64 a1, _BYTE *a2)
{
  unsigned int v3; // r13d
  int v4; // r15d
  int v5; // esi
  unsigned int IntelAccelTypeFromDeviceId; // eax
  unsigned int v7; // r9d
  unsigned int v8; // edi
  char v9; // r12
  unsigned int v10; // ebx
  unsigned int i; // r15d
  SIZE_T v12; // rbx
  __int64 v13; // rbx
  unsigned int v14; // r8d
  char v15; // al
  unsigned int v16; // r9d
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int DsaIaaSocket; // eax
  KIRQL v24; // r9
  __int64 v25; // rcx
  unsigned int v26; // r8d
  char v27; // [rsp+30h] [rbp-D0h]
  unsigned int v28; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE *v39; // [rsp+60h] [rbp-A0h] BYREF
  void *Source1; // [rsp+70h] [rbp-90h]
  SIZE_T Length; // [rsp+78h] [rbp-88h]
  _DWORD v42[2]; // [rsp+80h] [rbp-80h]
  const char *v43; // [rsp+88h] [rbp-78h]
  SIZE_T v44; // [rsp+90h] [rbp-70h]
  unsigned int v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  const char *v47; // [rsp+A0h] [rbp-60h]
  SIZE_T v48; // [rsp+A8h] [rbp-58h]
  int v49; // [rsp+B0h] [rbp-50h]
  int v50; // [rsp+B4h] [rbp-4Ch]
  const char *v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  const char *v54; // [rsp+D0h] [rbp-30h]
  SIZE_T v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  unsigned int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  unsigned int *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  unsigned int *v65; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]
  int *v67; // [rsp+160h] [rbp+60h]
  __int64 v68; // [rsp+168h] [rbp+68h]
  int *v69; // [rsp+170h] [rbp+70h]
  __int64 v70; // [rsp+178h] [rbp+78h]
  unsigned int *v71; // [rsp+180h] [rbp+80h]
  __int64 v72; // [rsp+188h] [rbp+88h]
  int *v73; // [rsp+190h] [rbp+90h]
  __int64 v74; // [rsp+198h] [rbp+98h]
  int *v75; // [rsp+1A0h] [rbp+A0h]
  __int64 v76; // [rsp+1A8h] [rbp+A8h]
  char v77[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v78; // [rsp+1C0h] [rbp+C0h]
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  int *v80; // [rsp+1D0h] [rbp+D0h]
  __int64 v81; // [rsp+1D8h] [rbp+D8h]
  int *v82; // [rsp+1E0h] [rbp+E0h]
  __int64 v83; // [rsp+1E8h] [rbp+E8h]
  _BYTE **v84; // [rsp+1F0h] [rbp+F0h]
  __int64 v85; // [rsp+1F8h] [rbp+F8h]

  v39 = a2;
  v30 = 0;
  v29 = 0;
  v27 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !a1 || !a2 )
    return 3221225485LL;
  IntelAccelTypeFromDeviceId = PciGetIntelAccelTypeFromDeviceId(*(unsigned __int16 *)(a1 + 42));
  v31 = IntelAccelTypeFromDeviceId;
  v8 = v7 + 1;
  if ( IntelAccelTypeFromDeviceId >= 4 )
    goto LABEL_18;
  Length = v7 + 31;
  Source1 = "Intel(R) Xeon(R) Platinum 8473C";
  v9 = v7;
  v42[0] = v7;
  v43 = "Intel(R) Xeon(R) Platinum 8455C";
  v42[1] = -65535;
  v47 = "Intel(R) Xeon(R) Platinum 8480C";
  v51 = "Intel(R) Xeon(R) Platinum 6430";
  v54 = "Intel(R) Xeon(R) Platinum 8487C";
  v44 = Length;
  v45 = v7;
  v46 = -65535;
  v48 = Length;
  v49 = -1;
  v50 = -65535;
  v52 = 30LL;
  v53 = -1LL;
  v55 = Length;
  v56 = -1LL;
  if ( PciDisableAllLicensedIntelDevices == (_BYTE)v7 )
  {
    if ( PciSkipIntelLicenseCheck != (_BYTE)v7 )
    {
      v4 = 2;
      goto LABEL_6;
    }
    i = PciSkuInLicenseTableIndex;
    if ( PciSkuInLicenseTableIndex == -1 )
    {
      for ( i = v7; i < 5; i += v8 )
      {
        v12 = *(_QWORD *)&v42[6 * i - 2];
        if ( RtlCompareMemory(*(&Source1 + 3 * i), PciCpuBrandString, v12) == v12 )
        {
          IntelAccelTypeFromDeviceId = v31;
          v7 = 0;
          PciSkuInLicenseTableIndex = i;
          goto LABEL_15;
        }
      }
      v4 = 3;
      v7 = 0;
      goto LABEL_18;
    }
LABEL_15:
    v13 = IntelAccelTypeFromDeviceId;
    v27 = v8;
    v14 = *((unsigned __int16 *)&v42[6 * i] + IntelAccelTypeFromDeviceId);
    v28 = v14;
    if ( !v14 )
    {
      v4 = 4;
      v9 = v7;
      goto LABEL_6;
    }
    if ( v14 == 0xFFFF )
    {
      v4 = 5;
LABEL_18:
      v9 = v8;
      v10 = v8;
      goto LABEL_19;
    }
    if ( *(_BYTE *)(a1 + 2348) != (_BYTE)v7 )
    {
      v3 = *(_DWORD *)(a1 + 2344);
LABEL_44:
      if ( v3 + 1 <= PciMaxSocketCount )
      {
        v24 = KeAcquireSpinLockRaiseToDpc(&PciIntelAcceleratorCountLock);
        v25 = v13 + 4LL * v3;
        v26 = *((unsigned __int16 *)PciIntelAcceleratorCounts + v25);
        v30 = v26;
        if ( v26 >= v28 )
        {
          v4 = 9;
          v10 = 0;
        }
        else
        {
          v4 = 8;
          *((_WORD *)PciIntelAcceleratorCounts + v25) = v8 + v26;
          *(_DWORD *)(a1 + 2344) = v3;
          v9 = v8;
          *(_BYTE *)(a1 + 2349) = v8;
          v10 = v8;
          v30 = v8 + v26;
        }
        KeReleaseSpinLock(&PciIntelAcceleratorCountLock, v24);
        LOBYTE(v7) = 0;
      }
      else
      {
        v5 = -1073741823;
        v4 = 7;
        v10 = v7;
      }
      goto LABEL_20;
    }
    v20 = PciGetIntelAccelTypeFromDeviceId(*(unsigned __int16 *)(a1 + 42));
    if ( v20 && (v21 = v20 - v8) != 0 )
    {
      v22 = v21 - v8;
      if ( v22 && v22 != v8 )
      {
        v5 = -1073741823;
LABEL_42:
        v4 = 6;
        goto LABEL_6;
      }
      DsaIaaSocket = PciFindDsaIaaSocket(*(_DWORD *)(a1 + 32));
      v7 = 0;
      v5 = DsaIaaSocket;
      if ( DsaIaaSocket >= 0 )
        goto LABEL_38;
    }
    else
    {
      DsaIaaSocket = PciFindQatDlbSocket(a1, &v29);
      v7 = 0;
    }
    v5 = DsaIaaSocket;
    if ( DsaIaaSocket < 0 )
    {
      v3 = v29;
      goto LABEL_42;
    }
LABEL_38:
    v3 = v29;
    *(_DWORD *)(a1 + 2344) = v29;
    *(_BYTE *)(a1 + 2348) = v8;
    goto LABEL_44;
  }
  v4 = v7 + 1;
  v5 = -1073741823;
LABEL_6:
  v10 = v7;
LABEL_19:
  v8 = v7;
LABEL_20:
  v15 = v9;
  if ( v5 < 0 )
    v15 = v7;
  *v39 = v15;
  if ( v27 != (_BYTE)v7 && (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v59 = &v57;
    v57 = 0x1000000LL;
    v61 = &v31;
    v29 = *(unsigned __int16 *)(a1 + 40);
    if ( v5 < 0 )
      v10 = v16;
    v60 = 8LL;
    v63 = &v29;
    v28 = *(unsigned __int16 *)(a1 + 42);
    v65 = &v28;
    v32 = *(_DWORD *)(a1 + 32);
    v67 = &v32;
    v33 = *(_DWORD *)(a1 + 36);
    v69 = &v33;
    v71 = &v34;
    v73 = (int *)&v35;
    v36 = (unsigned __int8)PciDisableAllLicensedIntelDevices;
    v75 = &v36;
    v31 = v10;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 4LL;
    v68 = 4LL;
    v70 = 4LL;
    v34 = v8;
    v72 = 4LL;
    v35 = v3;
    v74 = 4LL;
    v76 = 4LL;
    tlgCreate1Sz_char((__int64)v77, (const CHAR *)PciCpuBrandString);
    v78 = &v30;
    v80 = &v37;
    v82 = &v38;
    v84 = &v39;
    v79 = 4LL;
    v37 = v17;
    v81 = 4LL;
    v38 = v4;
    v83 = 4LL;
    LODWORD(v39) = v5;
    v85 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((unsigned int)v30, (unsigned __int8 *)dword_14004F04C, v17, v18, 0x10u, &v58);
  }
  return (unsigned int)v5;
}
