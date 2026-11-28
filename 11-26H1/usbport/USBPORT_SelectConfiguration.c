/*
 * XREFs of USBPORT_SelectConfiguration @ 0x180042E70
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1800245E4 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InternalCloseConfiguration @ 0x180026CE8 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x18003FDB8 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x180042DC0 (USBPORT_InitializeConfigurationHandle.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  unsigned __int8 *v16; // rbx
  int v17; // edx
  unsigned __int16 *v18; // rcx
  __int64 v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  signed __int32 v28; // eax
  unsigned int v29; // edx
  __int64 v30; // rdx
  unsigned int v31; // r15d
  unsigned __int16 *v32; // r9
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // ebx
  unsigned __int16 *v36; // rbx
  unsigned int i; // r12d
  int v38; // eax
  ULONG_PTR v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rcx
  signed __int32 v43; // eax
  unsigned int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  _QWORD *v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v53; // [rsp+28h] [rbp-69h]
  __int64 v54; // [rsp+38h] [rbp-59h]
  __int64 v55; // [rsp+48h] [rbp-49h]
  __int64 v56; // [rsp+68h] [rbp-29h]
  _QWORD v57[10]; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int16 v58; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v59; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 *v60; // [rsp+F0h] [rbp+5Fh] BYREF
  ULONG_PTR v61; // [rsp+F8h] [rbp+67h] BYREF

  v60 = a3;
  v59 = a2;
  v8 = (int *)a1[8];
  LODWORD(v61) = 0;
  v10 = 0LL;
  v57[0] = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = a1[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 1986284364;
    *(_QWORD *)(v12 + v13 + 8) = a4;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v15 = 0;
  v16 = (unsigned __int8 *)*((_QWORD *)v60 + 3);
  if ( v16 )
    v15 = *((_WORD *)v16 + 1);
  v58 = v15;
  USBPORT_EtwWriteHcDeviceData6(
    (__int64)a1,
    a4,
    v14,
    a7,
    (__int64)&v59,
    v53,
    (__int64)&v60,
    v54,
    (__int64)v60,
    v55,
    (__int64)v60,
    *v60,
    (__int64)&v58,
    v56,
    (__int64)v16,
    v15);
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v16 )
  {
    v57[0] = 2304LL;
    USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)v57, 0LL, 0, 0LL, 0LL);
    v17 = 0;
LABEL_9:
    v18 = v60;
    goto LABEL_45;
  }
  v19 = a1[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
    v21 = *(_DWORD *)(v19 + 32);
    v22 = *(_QWORD *)(v19 + 40);
    v23 = 32LL * ((v20 - 1) & v21);
    *(_DWORD *)(v23 + v22) = 1179534198;
    *(_QWORD *)(v23 + v22 + 8) = v16;
    *(_QWORD *)(v23 + v22 + 16) = *((unsigned __int16 *)v16 + 1);
    *(_QWORD *)(v23 + v22 + 24) = 0LL;
  }
  v24 = *((unsigned __int16 *)v16 + 1);
  if ( (_WORD)v24 )
  {
    v25 = a1[8];
    v26 = *v16;
    v27 = v16[v24 - 1];
    if ( *(_QWORD *)(v25 + 40) )
    {
      v28 = _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 24), 0xFFFFFFFF);
      v29 = *(_DWORD *)(v25 + 32);
      v25 = *(_QWORD *)(v25 + 40);
      v30 = 32LL * ((v28 - 1) & v29);
      *(_DWORD *)(v30 + v25) = 1802454595;
      *(_QWORD *)(v30 + v25 + 8) = v16;
      *(_QWORD *)(v30 + v25 + 16) = v26;
      *(_QWORD *)(v30 + v25 + 24) = v27;
    }
    v31 = 0;
    v32 = v60 + 20;
    v33 = (unsigned __int64)v60 + *v60;
    while ( (unsigned __int64)(v32 + 1) < v33 && v31 < v16[4] )
    {
      v34 = *v32;
      if ( (unsigned int)v34 < 0x18 || (v25 = (unsigned __int64)v32 + v34, v32 = (unsigned __int16 *)v25, v25 > v33) )
      {
        v35 = -1073741823;
        *((_DWORD *)v60 + 1) = -1073737984;
        goto LABEL_49;
      }
      ++v31;
    }
    if ( v31 == v16[4] && v31 )
    {
      v10 = USBPORT_InitializeConfigurationHandle(v25, v33, (unsigned __int16 *)v16);
      if ( v10 )
      {
        WORD1(v57[0]) = v16[5];
        LOWORD(v57[0]) = 2304;
        HIDWORD(v57[0]) = 0;
        USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)v57, 0LL, 0, 0LL, &v61);
        v18 = v60;
        if ( (v61 & 0x80000000) == 0LL )
        {
          v36 = v60 + 20;
          for ( i = 0; i < v31; ++i )
          {
            v61 = 0LL;
            v38 = USBPORT_InitializeInterfaceInformation((__int64)v18, v36, (__int64)v10);
            v39 = 0LL;
            LODWORD(v40) = v38;
            v61 = 0LL;
            if ( !v38 )
            {
              v41 = USBPORT_InternalOpenInterface((__int64)v60, a4, a1, (ULONG_PTR)v10, (__int64)v36, &v61, 1);
              v42 = a1[8];
              v40 = v41;
              if ( *(_QWORD *)(v42 + 40) )
              {
                v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 24), 0xFFFFFFFF);
                v44 = *(_DWORD *)(v42 + 32);
                v45 = *(_QWORD *)(v42 + 40);
                v46 = 32LL * ((v43 - 1) & v44);
                *(_DWORD *)(v46 + v45) = 1195787119;
                *(_QWORD *)(v46 + v45 + 8) = v40;
                *(_QWORD *)(v46 + v45 + 16) = 0LL;
                *(_QWORD *)(v46 + v45 + 24) = a4;
              }
              v39 = v61;
            }
            v36 = (unsigned __int16 *)((char *)v36 + *v36);
            if ( v39 )
            {
              v47 = (_QWORD *)(v39 + 8);
              v48 = (_QWORD *)v10[3];
              if ( (_QWORD *)*v48 != v10 + 2 )
                __fastfail(3u);
              *v47 = v10 + 2;
              v47[1] = v48;
              *v48 = v47;
              v10[3] = v47;
            }
            v18 = v60;
            if ( (int)v40 < 0 )
            {
              v17 = v40;
              goto LABEL_45;
            }
          }
          v17 = 0;
        }
        else
        {
          v17 = -1073733632;
        }
        goto LABEL_45;
      }
      v17 = -1073737728;
      goto LABEL_9;
    }
    v18 = v60;
  }
  else
  {
    v18 = v60;
  }
  v17 = -1073737984;
LABEL_45:
  v35 = USBPORT_SetUSBDError((__int64)v18, v17);
  if ( v35 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v60 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_49:
  v49 = a1[8];
  if ( *(_QWORD *)(v49 + 40) )
  {
    v50 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32);
    v51 = *(_QWORD *)(v49 + 40);
    v50 *= 32LL;
    *(_DWORD *)(v50 + v51) = 1986284373;
    *(_QWORD *)(v50 + v51 + 8) = a4;
    *(_QWORD *)(v50 + v51 + 16) = 0LL;
    *(_QWORD *)(v50 + v51 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v49 + 1576), 16, 1, 0);
  return (unsigned int)v35;
}
