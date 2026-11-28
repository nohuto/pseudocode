/*
 * XREFs of USBPORT_CloneDevice @ 0x180025938
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x180030340 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     MPf_SetEndpointDataToggle @ 0x18001C2CC (MPf_SetEndpointDataToggle.c)
 *     MPf_SetEndpointStatus @ 0x18001C908 (MPf_SetEndpointStatus.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     MPx_OpenEndpoint @ 0x18001F1C4 (MPx_OpenEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x180020338 (USBPORT_AddPipeHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1800209F0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x180026B88 (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     MPf_PokeEndpoint @ 0x180028194 (MPf_PokeEndpoint.c)
 *     MPf_UsbxPokeEndpoint @ 0x180028240 (MPf_UsbxPokeEndpoint.c)
 *     MPx_QueryEndpointRequirements @ 0x18002856C (MPx_QueryEndpointRequirements.c)
 *     USBPORT_FreeUsbAddress @ 0x18003D9C4 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_iShiftReferenceTt @ 0x18003EBBC (USBPORT_iShiftReferenceTt.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_CloneDevice(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v3; // r12
  __int64 v4; // r13
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  const void *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // r15
  _QWORD *v19; // rsi
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rsi
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // r12
  _QWORD *v29; // r15
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rsi
  int *v33; // rcx
  __int64 v34; // rdx
  _QWORD *v35; // r15
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rax
  _QWORD **v40; // rax
  ULONG_PTR v41; // rcx
  ULONG_PTR v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  _BYTE *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  bool v54; // zf
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  char *v58; // rdx
  ULONG_PTR v59; // rdx
  __int64 v60; // [rsp+20h] [rbp-30h]
  __int64 v61; // [rsp+20h] [rbp-30h]
  __int64 v62; // [rsp+40h] [rbp-10h]
  __int64 v63; // [rsp+90h] [rbp+40h] BYREF
  __int64 v64; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a1[8];
  v4 = 0LL;
  LODWORD(v63) = 0;
  v64 = 0LL;
  v62 = v3;
  v8 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v10 = *(_QWORD *)(v3 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 1047424067;
    *(_QWORD *)(v9 + v10 + 8) = a2;
    *(_QWORD *)(v9 + v10 + 16) = a3;
    *(_QWORD *)(v9 + v10 + 24) = 0LL;
  }
  if ( !USBPORT_NeoValidDeviceHandle((__int64)a1, a2, a3, 0LL, v60, 0, 0)
    || !USBPORT_NeoValidDeviceHandle((__int64)a1, a3, v11, 0LL, v61, 0, 0) )
  {
    return 3221225629LL;
  }
  v12 = a1[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
    v14 = *(_QWORD *)(v12 + 40);
    v13 *= 32LL;
    *(_DWORD *)(v13 + v14) = 728656963;
    *(_QWORD *)(v13 + v14 + 8) = a2;
    *(_QWORD *)(v13 + v14 + 16) = a3;
    *(_QWORD *)(v13 + v14 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) == 0 )
    v15 = (const void *)(a2 + 132);
  else
    v15 = (const void *)(a2 + 529);
  if ( RtlCompareMemory((const void *)(a3 + 132), v15, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, (struct _KEVENT *)a2, 6, 0, 0);
  v16 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v16;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v17 = *(_QWORD *)(v16 + 8);
    LOWORD(v64) = 2304;
    HIDWORD(v64) = 0;
    WORD1(v64) = *(unsigned __int8 *)(v17 + 5);
    USBPORT_SendCommand(a3, (__int64)a1, (unsigned __int8 *)&v64, 0LL, 0, 0LL, &v63);
    if ( (int)v63 < 0 )
      v8 = USBPORT_SetUSBDError(0LL, v63);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v8 >= 0 )
      {
        v18 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v19 = (_QWORD *)*v18;
        if ( (_QWORD *)*v18 != v18 )
        {
          while ( v19 && v19 != v18 )
          {
            USBPORT_AssertSig((ULONG_PTR)(v19 - 1), *((_DWORD *)v19 - 2), 0x48786649u);
            if ( *((_BYTE *)v19 + 16) )
            {
              WORD1(v64) = *((unsigned __int8 *)v19 + 23);
              HIDWORD(v64) = *((unsigned __int8 *)v19 + 22);
              LOWORD(v64) = 2817;
              v21 = USBPORT_SendCommand(a3, (__int64)a1, (unsigned __int8 *)&v64, 0LL, 0, 0LL, &v63);
              v22 = a1[8];
              if ( *(_QWORD *)(v22 + 40) )
              {
                v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
                v24 = *(_QWORD *)(v22 + 40);
                v23 *= 32LL;
                *(_DWORD *)(v23 + v24) = 843467123;
                *(_QWORD *)(v23 + v24 + 8) = v21;
                *(_QWORD *)(v23 + v24 + 16) = *((unsigned __int8 *)v19 + 23);
                *(_QWORD *)(v23 + v24 + 24) = *((unsigned __int8 *)v19 + 22);
              }
            }
            v19 = (_QWORD *)*v19;
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v25 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v25 != v25 )
    {
      v26 = *(_QWORD **)(a2 + 208);
      if ( (_QWORD *)*v26 != v25 || (v27 = (_QWORD *)v26[1], (_QWORD *)*v27 != v26) )
        __fastfail(3u);
      *(_QWORD *)(a2 + 208) = v27;
      v28 = v26 - 2;
      *v27 = v25;
      v29 = v26;
      USBPORT_AssertSig((ULONG_PTR)(v26 - 2), *((_DWORD *)v26 - 4), 0x54546368u);
      *((_WORD *)v29 - 4) = *(_WORD *)(a3 + 4);
      v30 = (_QWORD *)(a3 + 200);
      v31 = *(_QWORD *)(a3 + 200);
      if ( *(_QWORD *)(v31 + 8) != a3 + 200 )
        __fastfail(3u);
      *v29 = v31;
      v29[1] = v30;
      *(_QWORD *)(v31 + 8) = v29;
      *v30 = v29;
      USBPORT_iShiftReferenceTt(a1, v28, a2, a3);
    }
    v3 = v62;
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_64:
  v40 = (_QWORD **)(a2 + 176);
  while ( 1 )
  {
    v32 = *v40;
    if ( *v40 == v40 )
      break;
    v33 = *(int **)(a3 + 56);
    if ( v33 )
    {
      v4 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig((ULONG_PTR)v33, *v33, 0x54546368u);
    }
    v34 = a1[8];
    v35 = v32 - 4;
    if ( *(_QWORD *)(v34 + 40) )
    {
      v36 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
      v37 = *(_QWORD *)(v34 + 40);
      v36 *= 32LL;
      *(_DWORD *)(v36 + v37) = 1162759235;
      *(_QWORD *)(v36 + v37 + 8) = v35;
      *(_QWORD *)(v36 + v37 + 16) = 0LL;
      *(_QWORD *)(v36 + v37 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v32 - 4), *(_DWORD *)v35, 0x48706950u);
    v38 = *v32;
    if ( *(_QWORD **)(*v32 + 8LL) != v32 || (v39 = (_QWORD *)v32[1], (_QWORD *)*v39 != v32) )
      __fastfail(3u);
    *v39 = v38;
    *(_QWORD *)(v38 + 8) = v39;
    *v32 = 0LL;
    v40 = (_QWORD **)(a2 + 176);
    v35[5] = 0LL;
    if ( v35 == (_QWORD *)(a2 + 80)
      || (USBPORT_AddPipeHandle(a3, (__int64)(v32 - 4)), v40 = (_QWORD **)(a2 + 176), (*((_DWORD *)v35 + 3) & 2) != 0)
      || (v41 = v35[3], v40 = (_QWORD **)(a2 + 176), v41 == 235802126) )
    {
LABEL_35:
      v4 = 0LL;
    }
    else
    {
      v42 = USBPORT_EndpointFromHandle(v41);
      USBPORT_AssertSig(v42, *(_DWORD *)(v42 + 16), 0x50456368u);
      v43 = v3 + 992;
      *(_WORD *)(v42 + 424) = *(_WORD *)(a3 + 4);
      v44 = 2LL;
      do
      {
        v45 = *(_QWORD *)v43;
        if ( *(_QWORD *)v43 )
        {
          if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v45 + 8) )
            *(_DWORD *)(v45 + 8) = *(unsigned __int16 *)(a3 + 4);
          if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*(_QWORD *)v43 + 12LL) )
            *(_DWORD *)(*(_QWORD *)v43 + 12LL) = *(unsigned __int16 *)(a3 + 4);
        }
        v43 += 8LL;
        --v44;
      }
      while ( v44 );
      v46 = a1[8];
      if ( *(_QWORD *)(v46 + 40) )
      {
        v47 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32);
        v48 = *(_QWORD *)(v46 + 40);
        v47 *= 32LL;
        *(_DWORD *)(v47 + v48) = 827214915;
        *(_QWORD *)(v47 + v48 + 8) = v42;
        *(_QWORD *)(v47 + v48 + 16) = 0LL;
        *(_QWORD *)(v47 + v48 + 24) = 0LL;
      }
      if ( (unsigned int)USBPORT_SetGlobalEndpointState((__int64)a1, v42, 17) != 11 )
      {
        v55 = a1[8];
        if ( *(_QWORD *)(v55 + 40) )
        {
          v56 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32);
          v57 = *(_QWORD *)(v55 + 40);
          v56 *= 32LL;
          *(_DWORD *)(v56 + v57) = 844262499;
          *(_QWORD *)(v56 + v57 + 8) = v35;
          *(_QWORD *)(v56 + v57 + 16) = v42;
          *(_QWORD *)(v56 + v57 + 24) = 0LL;
        }
        if ( v4 )
          *(_WORD *)(v42 + 480) = *(_WORD *)(v4 + 8);
        if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
          MPf_UsbxPokeEndpoint(v3, v42, *(_QWORD *)(v42 + 64));
        else
          MPf_PokeEndpoint(v3, v42);
        MPf_SetEndpointDataToggle(v3, v42);
        MPf_SetEndpointStatus(v3, v42);
        v40 = (_QWORD **)(a2 + 176);
        goto LABEL_35;
      }
      v63 = 0LL;
      if ( v4 )
        *(_WORD *)(v42 + 480) = *(_WORD *)(v4 + 8);
      memset((void *)(v42 + 712), 0, *(unsigned int *)(v42 + 704));
      v49 = *(unsigned int *)(v42 + 468);
      v4 = 0LL;
      v50 = *(_BYTE **)(v42 + 456);
      if ( *(_DWORD *)(v42 + 468) )
      {
        do
        {
          *v50++ = 0;
          --v49;
        }
        while ( v49 );
      }
      v51 = a1[8];
      if ( *(_QWORD *)(v51 + 40) )
      {
        v52 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32);
        v53 = *(_QWORD *)(v51 + 40);
        v52 *= 32LL;
        *(_DWORD *)(v52 + v53) = 1330801763;
        *(_QWORD *)(v52 + v53 + 8) = v35;
        *(_QWORD *)(v52 + v53 + 16) = v42;
        *(_QWORD *)(v52 + v53 + 24) = 0LL;
      }
      MPx_QueryEndpointRequirements(v3, v42, &v63);
      v54 = (unsigned int)MPx_OpenEndpoint(v3, v42) == 0;
      v40 = (_QWORD **)(a2 + 176);
      if ( v54 )
      {
        USBPORT_SetGlobalEndpointState((__int64)a1, v42, 7);
        USBPORT_SetGlobalEndpointState((__int64)a1, v42, 4);
        goto LABEL_64;
      }
    }
  }
  USBPORT_AddPipeHandle(a2, a2 + 80);
  USBPORT_ClosePipe(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference(a1, a2, a3);
  v58 = *(char **)(a2 + 64);
  if ( v58 )
    USBPORT_DereferenceDeviceHandle((__int64)a1, v58, a2, 0x62684853u, 0);
  v59 = *(_QWORD *)(a2 + 56);
  if ( v59 )
    USBPORT_DereferenceTt((__int64)a1, v59, a2, 0x54547664u);
  USBPORT_DeleteDeviceHandle((__int64)a1, a2, 7);
  return 0LL;
}
