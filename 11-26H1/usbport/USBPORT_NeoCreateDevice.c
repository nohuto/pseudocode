/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x18003DE84
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002F990 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002FA90 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18001FDF8 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x180027020 (USBPORT_AllocDeviceHandle.c)
 *     SetCdPathError @ 0x18003D340 (SetCdPathError.c)
 *     USBPORT_GetTt @ 0x18003DA98 (USBPORT_GetTt.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        __int64 *a1,
        _QWORD *a2,
        char *a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  __int64 v9; // rbx
  __int64 v10; // r13
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // r14d
  _DWORD *v17; // rax
  __int64 v18; // r9
  ULONG_PTR v19; // rsi
  const void **v20; // rdi
  __int64 v21; // rax
  void **v22; // r14
  __int64 Pool2; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  signed __int32 v29; // eax
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rdx
  _QWORD *Tt; // rax
  int v34; // eax
  signed int v35; // r8d
  int v36; // edx
  void *v37; // rax
  int v38; // eax
  _WORD *v39; // rcx
  int v40; // r13d
  int v41; // edx
  char v42; // cl
  ULONG_PTR v43; // rdi
  KIRQL v44; // bl
  __int64 *v45; // r9
  ULONG_PTR v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  signed __int32 v49; // eax
  unsigned int v50; // r8d
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  signed __int32 v54; // eax
  unsigned int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rdx
  _DWORD v59[2]; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h]
  ULONG_PTR v61; // [rsp+50h] [rbp-48h]
  bool v63; // [rsp+A8h] [rbp+10h]

  v9 = a6;
  v10 = a4;
  if ( a6 )
  {
    memset((void *)(a6 + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v61 = a2[8];
  USBPORT_AssertSig(v61, *(_DWORD *)v61, 0x4F444648u);
  if ( a1 )
  {
    *a1 = 0LL;
    v17 = USBPORT_AllocDeviceHandle((__int64)a2);
    v19 = (ULONG_PTR)v17;
    if ( !v17 )
    {
      v14 = 2;
      v15 = -1073741670;
      goto LABEL_5;
    }
    *((_QWORD *)v17 + 60) = v17;
    if ( a5 )
    {
      *(_OWORD *)(v17 + 123) = *(_OWORD *)a5;
      *(_QWORD *)(v17 + 127) = *(_QWORD *)(a5 + 16);
      v17[129] = *(_DWORD *)(a5 + 24);
    }
    v20 = a9;
    *((_QWORD *)v17 + 30) = a8;
    if ( v20 )
    {
      if ( v20[1] )
      {
        v21 = *(unsigned __int16 *)v20;
        if ( (_WORD)v21 )
        {
          v22 = (void **)(v19 + 472);
          if ( v19 != -472LL )
          {
            *v22 = 0LL;
            Pool2 = ExAllocatePool2(64LL, v21 + 2, 1885500277LL);
            if ( Pool2 )
              *v22 = (void *)Pool2;
          }
          if ( *v22 )
          {
            memmove(*v22, v20[1], *(unsigned __int16 *)v20);
            *(_WORD *)(v19 + 464) = *(_WORD *)v20;
            *(_WORD *)(v19 + 466) = *(_WORD *)v20 + 2;
          }
        }
      }
    }
    v24 = a2[8];
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
      v26 = *(_QWORD *)(v24 + 40);
      v25 *= 32LL;
      *(_DWORD *)(v25 + v26) = 1145393731;
      *(_QWORD *)(v25 + v26 + 8) = 0LL;
      *(_QWORD *)(v25 + v26 + 16) = 0LL;
      *(_QWORD *)(v25 + v26 + 24) = v19;
    }
    if ( a3 )
    {
      v27 = a2[8];
      v28 = a7;
      if ( *(_QWORD *)(v27 + 40) )
      {
        v29 = _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 24), 0xFFFFFFFF);
        v30 = *(_DWORD *)(v27 + 32);
        v31 = *(_QWORD *)(v27 + 40);
        v32 = 32LL * ((v29 - 1) & v30);
        *(_DWORD *)(v32 + v31) = 1044673123;
        *(_QWORD *)(v32 + v31 + 8) = a3;
        *(_QWORD *)(v32 + v31 + 16) = v28;
        *(_QWORD *)(v32 + v31 + 24) = v10;
      }
      if ( (USBPORT_NeoReferenceDeviceHandle((__int64)a2, (ULONG_PTR)a3, v19, v18, 0x62684853u, 0) & 0xC0000000) == 0xC0000000 )
      {
        v16 = SetCdPathError(v9, 1, 0xC000009D);
        USBPORT_DeleteDeviceHandle((__int64)a2, v19, 1);
        goto LABEL_58;
      }
      Tt = USBPORT_GetTt((__int64)a2, (__int64)a3, v28, v19);
      *(_QWORD *)(v19 + 56) = Tt;
      if ( !Tt )
      {
        v16 = SetCdPathError(v9, 1, 0xC000000D);
        USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v19, 0x62684853u, 0);
LABEL_57:
        USBPORT_DeleteDeviceHandle((__int64)a2, v19, 1);
        goto LABEL_58;
      }
      *(_WORD *)(v19 + 6) = v28;
    }
    *(_QWORD *)(v19 + 64) = a3;
    *(_QWORD *)(v19 + 72) = 0LL;
    *(_WORD *)(v19 + 4) = 0;
    if ( (v10 & 0x200) != 0 )
    {
      *(_DWORD *)(v19 + 128) = 0;
      v34 = 0;
    }
    else if ( (v10 & 0x400) != 0 )
    {
      *(_DWORD *)(v19 + 128) = 2;
      v34 = 2;
    }
    else
    {
      *(_DWORD *)(v19 + 128) = 1;
      v34 = 1;
    }
    *(_DWORD *)(v19 + 520) = v34;
    *(_DWORD *)v19 = 1215718724;
    *(_QWORD *)(v19 + 92) = 1LL;
    *(_DWORD *)(v19 + 84) = 1287;
    *(_WORD *)(v19 + 88) = v34 != 0 ? 64 : 8;
    *(_BYTE *)(v19 + 90) = 0;
    *(_DWORD *)(v19 + 80) = 1215326544;
    *(_QWORD *)(v19 + 184) = v19 + 176;
    *(_QWORD *)(v19 + 176) = v19 + 176;
    *(_QWORD *)(v19 + 208) = v19 + 200;
    *(_QWORD *)(v19 + 200) = v19 + 200;
    v35 = USBPORT_OpenEndpoint(v19, (__int64)a2, v19 + 80, 0LL, 1);
    LODWORD(a6) = 0;
    v63 = v35 >= 0;
    if ( (v35 & 0xC0000000) == 0xC0000000 )
    {
      v36 = 3;
LABEL_35:
      v16 = SetCdPathError(v9, v36, v35);
LABEL_53:
      if ( a3 )
        USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v19, 0x62684853u, 0);
      v46 = *(_QWORD *)(v19 + 56);
      if ( v46 )
        USBPORT_DereferenceTt((__int64)a2, v46, v19, 0x54547664u);
      goto LABEL_57;
    }
    v37 = (void *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
    P = v37;
    if ( !v37 )
    {
      v36 = 4;
      v35 = -1073741670;
      goto LABEL_35;
    }
    v59[0] = 16778880;
    v59[1] = 0x400000;
    v38 = USBPORT_SendCommand(v19, (__int64)a2, (unsigned __int8 *)v59, (__int64)v37, 0x40u, &a6, 0LL);
    v39 = P;
    v16 = v38;
    v40 = v38;
    *(_OWORD *)(v19 + 132) = *(_OWORD *)P;
    *(_WORD *)(v19 + 148) = v39[8];
    ExFreePoolWithTag(v39, 0x70627375u);
    v41 = a6;
    if ( (_DWORD)a6 == 8 )
    {
      if ( v40 >= 0 )
      {
LABEL_43:
        if ( *(_BYTE *)(v19 + 132) >= 0x12u && *(_BYTE *)(v19 + 133) == 1 )
        {
          v42 = *(_BYTE *)(v19 + 139);
          if ( v42 == 8 || ((v42 - 16) & 0xCF) == 0 && v42 != 48 )
          {
            v43 = v61;
            v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 4672));
            USBPORT_SetDeviceHandleState((__int64)a2, (int *)v19, 2, 2);
            KeReleaseSpinLock((PKSPIN_LOCK)(v43 + 4672), v44);
            v45 = a1;
            *a1 = v19;
            goto LABEL_59;
          }
        }
        goto LABEL_49;
      }
      v16 = 0;
    }
    else if ( v40 < 0 )
    {
      goto LABEL_49;
    }
    if ( (unsigned int)a6 >= 8 )
      goto LABEL_43;
LABEL_49:
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 5;
      *(_DWORD *)(v9 + 16) = v16;
      *(_DWORD *)(v9 + 8) = v41;
      *(_OWORD *)(v9 + 20) = *(_OWORD *)(v19 + 132);
      *(_WORD *)(v9 + 36) = *(_WORD *)(v19 + 148);
    }
    v16 = -1073741668;
    if ( v63 )
      USBPORT_ClosePipe(v19, a2, v19 + 80);
    goto LABEL_53;
  }
  v14 = 7;
  v15 = -1073741811;
LABEL_5:
  v16 = SetCdPathError(v9, v14, v15);
LABEL_58:
  v45 = a1;
LABEL_59:
  v47 = *v45;
  if ( *v45 )
  {
    v48 = a2[8];
    if ( *(_QWORD *)(v48 + 40) )
    {
      v49 = _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 24), 0xFFFFFFFF);
      v50 = *(_DWORD *)(v48 + 32);
      v51 = *(_QWORD *)(v48 + 40);
      v47 = *v45;
      v52 = 32LL * ((v49 - 1) & v50);
      *(_DWORD *)(v52 + v51) = 828732003;
      *(_QWORD *)(v52 + v51 + 8) = v47;
      *(_QWORD *)(v52 + v51 + 16) = 0LL;
      *(_QWORD *)(v52 + v51 + 24) = v16;
    }
    USBPORT_EtwWriteHcDeviceData1((__int64)a2, v47, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v45, v47 + 132);
  }
  v53 = a2[8];
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 24), 0xFFFFFFFF);
    v55 = *(_DWORD *)(v53 + 32);
    v56 = *(_QWORD *)(v53 + 40);
    v57 = 32LL * ((v54 - 1) & v55);
    *(_DWORD *)(v57 + v56) = 1147499107;
    *(_QWORD *)(v57 + v56 + 8) = 0LL;
    *(_QWORD *)(v57 + v56 + 16) = 0LL;
    *(_QWORD *)(v57 + v56 + 24) = v16;
  }
  return (unsigned int)v16;
}
