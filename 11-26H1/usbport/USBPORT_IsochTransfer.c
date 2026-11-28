/*
 * XREFs of USBPORT_IsochTransfer @ 0x1800107B0
 * Callers:
 *     <none>
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x180027EF4 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_IsochTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  _DWORD *v7; // r15
  char v9; // r12
  unsigned int v11; // r13d
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // edi
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rcx
  _DWORD *v29; // r9
  __int64 v30; // r8
  signed __int32 v31; // eax
  unsigned int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rdx
  signed __int32 v35; // eax
  unsigned int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  signed __int32 v41; // eax
  unsigned int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ecx
  int v46; // eax
  unsigned int v47; // r9d
  __int64 v48; // rdi
  unsigned int v49; // edx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // edi
  __int64 v55; // rdx
  void *v56; // r9
  signed __int32 v57; // eax
  unsigned int v58; // edx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // eax
  unsigned int i; // edx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned int v68; // eax
  signed __int32 v69; // eax
  unsigned int v70; // edx
  __int64 v71; // rcx
  __int64 v72; // rdx
  signed __int32 v73; // eax
  unsigned int v74; // edx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rax
  unsigned int v78; // r11d
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rax
  int v82; // [rsp+30h] [rbp-E0h]
  int v83; // [rsp+40h] [rbp-D0h]
  int v84; // [rsp+50h] [rbp-C0h]
  int v85; // [rsp+60h] [rbp-B0h]
  __int64 v86; // [rsp+90h] [rbp-80h] BYREF
  __int64 v87; // [rsp+98h] [rbp-78h] BYREF
  unsigned int v88; // [rsp+A0h] [rbp-70h] BYREF
  KIRQL v89; // [rsp+A4h] [rbp-6Ch]
  __int64 v90; // [rsp+A8h] [rbp-68h] BYREF
  LPCGUID ActivityId; // [rsp+B0h] [rbp-60h]
  int v92[2]; // [rsp+B8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v94; // [rsp+D0h] [rbp-40h]
  __int64 v95; // [rsp+D8h] [rbp-38h]
  ULONG_PTR v96; // [rsp+E0h] [rbp-30h]
  __int64 v97; // [rsp+E8h] [rbp-28h]
  ULONG_PTR v98; // [rsp+F0h] [rbp-20h]
  __int64 v99; // [rsp+F8h] [rbp-18h]
  __int64 *v100; // [rsp+100h] [rbp-10h]
  __int64 v101; // [rsp+108h] [rbp-8h]
  __int64 *v102; // [rsp+110h] [rbp+0h]
  __int64 v103; // [rsp+118h] [rbp+8h]
  unsigned int *v104; // [rsp+120h] [rbp+10h]
  __int64 v105; // [rsp+128h] [rbp+18h]
  __int64 v106; // [rsp+130h] [rbp+20h]
  __int64 v107; // [rsp+138h] [rbp+28h]
  __int64 v108; // [rsp+140h] [rbp+30h]
  int v109; // [rsp+148h] [rbp+38h]
  int v110; // [rsp+14Ch] [rbp+3Ch]

  v7 = *(_DWORD **)(a1 + 64);
  v9 = 0;
  v11 = 1;
  *(_QWORD *)v92 = a4;
  v90 = a2;
  v87 = a3;
  v88 = 0;
  ActivityId = a7;
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  v12 = KfRaiseIrql(2u);
  v13 = *(_QWORD *)(a1 + 64);
  v89 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
    v15 = *(_QWORD *)(v13 + 40);
    v14 *= 32LL;
    *(_DWORD *)(v14 + v15) = 1330858355;
    *(_QWORD *)(v14 + v15 + 8) = v87;
    *(_QWORD *)(v14 + v15 + 16) = 0LL;
    *(_QWORD *)(v14 + v15 + 24) = 0LL;
  }
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  if ( *(_DWORD *)(a6 + 432) == 2 )
  {
    v9 = 1;
    v11 = *(unsigned __int8 *)(a6 + 430);
  }
  v16 = MPf_Get32BitFrameNumber(v7);
  v17 = *(_QWORD *)(a1 + 64);
  LODWORD(v86) = v16;
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 24), 0xFFFFFFFF);
    v19 = *(_DWORD *)(v17 + 32);
    v20 = *(_QWORD *)(v17 + 40);
    v21 = 32LL * ((v18 - 1) & v19);
    *(_DWORD *)(v21 + v20) = 1330858302;
    *(_QWORD *)(v21 + v20 + 8) = v87;
    *(_QWORD *)(v21 + v20 + 16) = v11;
    *(_QWORD *)(v21 + v20 + 24) = (unsigned int)v86;
  }
  v22 = v9 != 0 ? 1024 : 255;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v65 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v65 + 40) )
    {
      v66 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32);
      v67 = *(_QWORD *)(v65 + 40);
      v66 *= 32LL;
      *(_DWORD *)(v66 + v67) = 1348755810;
      *(_QWORD *)(v66 + v67 + 8) = a3;
      *(_QWORD *)(v66 + v67 + 16) = 0LL;
      *(_QWORD *)(v66 + v67 + 24) = 0LL;
    }
    v68 = USBPORT_SetUSBDError(v87, 2147484416LL, 0LL);
    v56 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_ZERO_LENGTH;
    v53 = v68;
LABEL_51:
    USBPORT_EtwWriteHcDeviceEndpointData3(a1, *(_QWORD *)v92, a6, v56, ActivityId, &v90);
    goto LABEL_44;
  }
  v23 = *(_DWORD *)(a3 + 132);
  if ( !v23 || v23 > v22 )
  {
    v55 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v55 + 40) )
    {
      v80 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
      v81 = *(_QWORD *)(v55 + 40);
      v80 *= 32LL;
      *(_DWORD *)(v80 + v81) = 1180983650;
      *(_QWORD *)(v80 + v81 + 8) = a3;
      *(_QWORD *)(v80 + v81 + 16) = 0LL;
      *(_QWORD *)(v80 + v81 + 24) = 0LL;
    }
    if ( v87 )
      *(_DWORD *)(v87 + 4) = -2147482880;
    v56 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_NUM_PACKETS;
    v53 = -1073741811;
    goto LABEL_51;
  }
  LODWORD(v86) = MPf_Get32BitFrameNumber(v7);
  v24 = *(_DWORD *)(a3 + 132);
  v88 = v24;
  if ( v9 )
    v25 = (v24 * v11) >> 3;
  else
    v25 = v24;
  v26 = 0;
  if ( v24 )
  {
    do
    {
      v27 = v26++;
      *(_DWORD *)(a3 + 12 * v27 + 148) = -1;
    }
    while ( v26 < v88 );
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v30 = *(unsigned int *)(a3 + 128);
    v29 = (_DWORD *)(a6 + 408);
    *(_DWORD *)(a6 + 408) = v30;
    v39 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v39 + 40) )
    {
      v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 24), 0xFFFFFFFF);
      v58 = *(_DWORD *)(v39 + 32);
      v59 = *(_QWORD *)(v39 + 40);
      v60 = 32LL * ((v57 - 1) & v58);
      *(_DWORD *)(v60 + v59) = 1181966945;
      *(_QWORD *)(v60 + v59 + 8) = v87;
      *(_QWORD *)(v60 + v59 + 16) = v30;
      *(_QWORD *)(v60 + v59 + 24) = (unsigned int)v86;
    }
    goto LABEL_27;
  }
  v28 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a6 + 32) & 4) != 0 )
  {
    if ( *(_QWORD *)(v28 + 40) )
    {
      v69 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
      v70 = *(_DWORD *)(v28 + 32);
      v71 = *(_QWORD *)(v28 + 40);
      v72 = 32LL * ((v69 - 1) & v70);
      *(_DWORD *)(v72 + v71) = 1450210145;
      *(_QWORD *)(v72 + v71 + 8) = v87;
      *(_QWORD *)(v72 + v71 + 16) = 0LL;
      *(_QWORD *)(v72 + v71 + 24) = (unsigned int)v86;
    }
    v29 = (_DWORD *)(a6 + 408);
  }
  else
  {
    v29 = (_DWORD *)(a6 + 408);
    v30 = *(unsigned int *)(a6 + 408);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
      v32 = *(_DWORD *)(v28 + 32);
      v33 = *(_QWORD *)(v28 + 40);
      v34 = 32LL * ((v31 - 1) & v32);
      *(_DWORD *)(v34 + v33) = 1315992417;
      *(_QWORD *)(v34 + v33 + 8) = v87;
      *(_QWORD *)(v34 + v33 + 16) = v30;
      *(_QWORD *)(v34 + v33 + 24) = (unsigned int)v86;
      v28 = *(_QWORD *)(a1 + 64);
    }
    if ( (unsigned int)v86 - v22 - (unsigned int)v30 - 1 >= 0x7FFFFFFF )
      goto LABEL_27;
    if ( *(_QWORD *)(v28 + 40) )
    {
      v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
      v36 = *(_DWORD *)(v28 + 32);
      v37 = *(_QWORD *)(v28 + 40);
      v38 = 32LL * ((v35 - 1) & v36);
      *(_DWORD *)(v38 + v37) = 1450403186;
      *(_QWORD *)(v38 + v37 + 8) = v87;
      *(_QWORD *)(v38 + v37 + 16) = 0LL;
      *(_QWORD *)(v38 + v37 + 24) = (unsigned int)v86;
    }
  }
  LODWORD(v30) = v86 + 5;
  *v29 = v86 + 5;
LABEL_27:
  v40 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 24), 0xFFFFFFFF);
    v42 = *(_DWORD *)(v40 + 32);
    v43 = *(_QWORD *)(v40 + 40);
    v44 = 32LL * ((v41 - 1) & v42);
    *(_DWORD *)(v44 + v43) = 1718833993;
    *(_QWORD *)(v44 + v43 + 8) = v87;
    *(_QWORD *)(v44 + v43 + 16) = (unsigned int)v30;
    *(_QWORD *)(v44 + v43 + 24) = (unsigned int)v86;
  }
  *(_DWORD *)(a3 + 128) = v30;
  v45 = v86;
  v46 = v30 - v86;
  *v29 += v25;
  if ( v46 <= 0 )
    v46 = v45 - v30;
  if ( v46 > 1024 )
  {
    v61 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v61 + 40) )
    {
      v73 = _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 24), 0xFFFFFFFF);
      v74 = *(_DWORD *)(v61 + 32);
      v75 = *(_QWORD *)(v61 + 40);
      v76 = 32LL * ((v73 - 1) & v74);
      *(_DWORD *)(v76 + v75) = 1413565545;
      *(_QWORD *)(v76 + v75 + 8) = v87;
      *(_QWORD *)(v76 + v75 + 16) = 0LL;
      *(_QWORD *)(v76 + v75 + 24) = 0LL;
    }
    v62 = v88;
    for ( i = 0; i < v88; v62 = v88 )
    {
      v77 = i++;
      *(_DWORD *)(a3 + 12 * v77 + 148) = -1073414144;
    }
    v64 = v87;
    if ( v87 )
    {
      *(_DWORD *)(v87 + 4) = -1073739264;
      v62 = v88;
      v64 = v87;
    }
    v53 = -1073741811;
    USBPORT_EtwWriteHcDeviceEndpointData6(
      a1,
      v92[0],
      a6,
      (int)v29,
      ActivityId,
      (__int64)&v90,
      v82,
      (__int64)&v87,
      v83,
      (__int64)&v88,
      v84,
      v64,
      v85,
      a3 + 140,
      12 * v62,
      (__int64)&v86);
  }
  else
  {
    v47 = 0;
    if ( v25 )
    {
      v48 = 0LL;
      do
      {
        if ( v45 - v47 - (unsigned int)v30 < 0x7FFFFFFF )
        {
          if ( v9 )
          {
            v78 = 0;
            if ( 8 / v11 )
            {
              do
              {
                v79 = v78 + v47 * (8 / v11);
                ++v78;
                *(_DWORD *)(a3 + 12 * v79 + 148) = -1073414144;
              }
              while ( v78 < 8 / v11 );
              v45 = v86;
            }
          }
          else
          {
            *(_DWORD *)(a3 + v48 + 148) = -1073414144;
            v45 = v86;
          }
        }
        ++v47;
        v48 += 12LL;
      }
      while ( v47 < v25 );
    }
    v49 = *(_DWORD *)(a3 + 32) | 1;
    if ( *(_DWORD *)(a6 + 448) )
      v49 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
    *(_DWORD *)(a3 + 32) = v49;
    if ( EtwLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER) )
    {
      UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
      v106 = v87;
      v94 = *(_QWORD *)v92 + 480LL;
      *(_QWORD *)&UserData.Size = 20LL;
      v96 = a6 + 604;
      v98 = a6 + 628;
      v100 = &v90;
      v95 = 48LL;
      v102 = &v87;
      v104 = &v88;
      v108 = a3 + 140;
      v97 = 24LL;
      v99 = 7LL;
      v101 = 8LL;
      v103 = 8LL;
      v105 = 2LL;
      v107 = 140LL;
      v109 = 12 * v88;
      v110 = 0;
      EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER, ActivityId, 9u, &UserData);
    }
    USBPORT_Core_QueueTransferUrb(a3);
    v50 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v50 + 40) )
    {
      v51 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32);
      v52 = *(_QWORD *)(v50 + 40);
      v51 *= 32LL;
      *(_DWORD *)(v51 + v52) = 1011831625;
      *(_QWORD *)(v51 + v52 + 8) = 0LL;
      *(_QWORD *)(v51 + v52 + 16) = 0LL;
      *(_QWORD *)(v51 + v52 + 24) = 0LL;
    }
    v53 = 259;
  }
LABEL_44:
  KeLowerIrql(v89);
  return v53;
}
