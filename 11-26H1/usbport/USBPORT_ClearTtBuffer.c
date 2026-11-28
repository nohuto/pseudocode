/*
 * XREFs of USBPORT_ClearTtBuffer @ 0x180027620
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_ClearTtBufferAndWait @ 0x18001EFC0 (USBPORT_ClearTtBufferAndWait.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1800288AC (USBPORT_RefValidDeviceHandle.c)
 *     USBPORT_ReferenceTt @ 0x18003E660 (USBPORT_ReferenceTt.c)
 *     USBPORT_SendCommandEx @ 0x18003E89C (USBPORT_SendCommandEx.c)
 */

__int64 __fastcall USBPORT_ClearTtBuffer(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  char *v7; // r12
  ULONG_PTR v8; // r15
  char v9; // r13
  __int64 v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r9d
  _BYTE *Pool2; // r14
  __int64 valid; // rdi
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  __int16 v31; // dx
  unsigned __int16 v32; // cx
  int v33; // r9d
  signed __int32 v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v38; // [rsp+20h] [rbp-58h]
  char v39; // [rsp+80h] [rbp+8h]
  char v40; // [rsp+90h] [rbp+18h]

  v40 = 0;
  v39 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  USBPORT_AssertSig(a3, *(_DWORD *)(a3 + 16), 0x50456368u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 828601460;
    *(_QWORD *)(v14 + v13 + 8) = a2;
    *(_QWORD *)(v14 + v13 + 16) = a3;
    *(_QWORD *)(v14 + v13 + 24) = *(int *)(a3 + 444);
  }
  Pool2 = (_BYTE *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( Pool2 )
  {
    valid = (int)USBPORT_RefValidDeviceHandle(a1, a2, a3, v15, 1111716980);
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
      v21 = *(_QWORD *)(v19 + 40);
      v20 *= 32LL;
      *(_DWORD *)(v20 + v21) = 845378676;
      *(_QWORD *)(v20 + v21 + 8) = a2;
      *(_QWORD *)(v20 + v21 + 16) = a3;
      *(_QWORD *)(v20 + v21 + 24) = valid;
    }
    if ( (valid & 0xC0000000) != 0xC0000000 )
    {
      v22 = *(_QWORD *)(a1 + 64);
      v9 = 1;
      v7 = *(char **)(a2 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
        v24 = *(_QWORD *)(v22 + 40);
        v23 *= 32LL;
        *(_DWORD *)(v23 + v24) = 862155892;
        *(_QWORD *)(v23 + v24 + 8) = a2;
        *(_QWORD *)(v23 + v24 + 16) = a3;
        *(_QWORD *)(v23 + v24 + 24) = v7;
      }
      if ( v7 )
      {
        LODWORD(valid) = USBPORT_RefValidDeviceHandle(a1, (_DWORD)v7, a3, v18, 843281524);
        if ( (valid & 0xC0000000) != 0xC0000000 )
        {
          v8 = *(_QWORD *)(a3 + 64);
          v40 = 1;
          USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x54546368u);
          v25 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v25 + 40) )
          {
            v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
            v27 = *(_QWORD *)(v25 + 40);
            v26 *= 32LL;
            *(_DWORD *)(v26 + v27) = 878933108;
            *(_QWORD *)(v26 + v27 + 8) = a2;
            *(_QWORD *)(v26 + v27 + 16) = a3;
            *(_QWORD *)(v26 + v27 + 24) = v8;
          }
          LODWORD(valid) = USBPORT_ReferenceTt(a1, v8, a2, 1414818915LL);
          if ( (valid & 0xC0000000) != 0xC0000000 )
          {
            v28 = *(_QWORD *)(a1 + 64);
            v39 = 1;
            if ( *(_QWORD *)(v28 + 40) )
            {
              v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32);
              v30 = *(_QWORD *)(v28 + 40);
              v29 *= 32LL;
              *(_DWORD *)(v29 + v30) = 895710324;
              *(_QWORD *)(v29 + v30 + 8) = a2;
              *(_QWORD *)(v29 + v30 + 16) = a3;
              *(_QWORD *)(v29 + v30 + 24) = v8;
              v28 = *(_QWORD *)(a1 + 64);
            }
            v31 = 0;
            if ( *(_DWORD *)(a3 + 444) == 2 )
              v31 = 4096;
            v32 = v31 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            v33 = v32;
            LOWORD(v33) = v32 | 0x8000;
            if ( *(_DWORD *)(a3 + 448) )
              LOWORD(v33) = v31 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            if ( *(_QWORD *)(v28 + 40) )
            {
              v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
              v35 = *(_QWORD *)(v28 + 40);
              v36 = 32LL * ((unsigned int)(v34 - 1) & *(_DWORD *)(v28 + 32));
              *(_DWORD *)(v36 + v35) = 912487540;
              *(_QWORD *)(v36 + v35 + 8) = a3;
              *(_QWORD *)(v36 + v35 + 16) = (unsigned __int16)v33;
              *(_QWORD *)(v36 + v35 + 24) = *(unsigned __int16 *)(v8 + 10);
            }
            Pool2[5] = 8;
            Pool2[4] = 35;
            *((_WORD *)Pool2 + 3) = v33;
            *((_WORD *)Pool2 + 4) = *(_WORD *)(v8 + 10);
            *((_WORD *)Pool2 + 5) = 0;
            *(_DWORD *)Pool2 = 1650684533;
            *((_QWORD *)Pool2 + 4) = v7;
            *((_QWORD *)Pool2 + 2) = a2;
            *((_QWORD *)Pool2 + 5) = v8;
            *((_QWORD *)Pool2 + 3) = a3;
            *((_QWORD *)Pool2 + 6) = a4;
            LODWORD(valid) = USBPORT_SendCommandEx((_DWORD)v7, a1, (int)Pool2 + 4, v33, v38);
          }
        }
      }
    }
    if ( (_DWORD)valid != 259 )
    {
      if ( v8 && v39 )
        USBPORT_DereferenceTt(a1, v8, a2, 0x54546C63u);
      if ( v7 && v40 )
        USBPORT_DereferenceDeviceHandle(a1, v7, a3, 0x32437474u, 0);
      if ( v9 )
        USBPORT_DereferenceDeviceHandle(a1, (char *)a2, a3, 0x42437474u, 0);
      ExFreePoolWithTag(Pool2, 0x70627375u);
    }
  }
  else
  {
    LODWORD(valid) = -1073741670;
  }
  return (unsigned int)valid;
}
