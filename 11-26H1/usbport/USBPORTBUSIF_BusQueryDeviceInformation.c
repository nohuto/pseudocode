/*
 * XREFs of USBPORTBUSIF_BusQueryDeviceInformation @ 0x18000B420
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_BusQueryDeviceInformation(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v9; // r15d
  ULONG_PTR v10; // rbx
  __int64 v11; // rbp
  unsigned int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // r14
  unsigned int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 *v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // r14
  __int64 *v33; // rbp
  __int64 v34; // rcx
  unsigned int v35; // r8d
  __int64 v36; // r12
  ULONG_PTR v37; // rcx
  __int64 v38; // rax
  int v39; // r9d
  __int64 v40; // rax
  __int64 v41; // rcx
  int Timeout; // [rsp+20h] [rbp-68h]
  int v43; // [rsp+90h] [rbp+8h]
  unsigned int v44; // [rsp+98h] [rbp+10h]
  __int64 v45; // [rsp+A0h] [rbp+18h]
  unsigned int v47; // [rsp+A8h] [rbp+20h]

  USBPORT_AssertSig(a1);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v10);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = a5;
  v45 = v11;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
    v15 = *(_QWORD *)(v13 + 40);
    v14 *= 32LL;
    *(_DWORD *)(v14 + v15) = 1986284364;
    *(_QWORD *)(v14 + v15 + 8) = a2;
    *(_QWORD *)(v14 + v15 + 16) = 0LL;
    *(_QWORD *)(v14 + v15 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle(v11, a2, v16, a1) )
  {
    v17 = *(_QWORD *)(a2 + 72);
    if ( v17 )
    {
      v25 = *(__int64 **)(v17 + 16);
      if ( v25 != (__int64 *)(v17 + 16) )
      {
        while ( v25 && v25 != (__int64 *)(v17 + 16) )
        {
          USBPORT_AssertSig((ULONG_PTR)(v25 - 1));
          v26 = *((unsigned __int8 *)v25 + 24);
          v25 = (__int64 *)*v25;
          v9 += v26;
        }
      }
      v12 = a5;
    }
    v18 = 12 * v9 + 52;
    v44 = v18;
    if ( a4 >= v18 )
    {
      memset(a3, 0, v18);
      *a3 = 0;
      a3[1] = v18;
      *((_WORD *)a3 + 17) = *(_WORD *)(a2 + 4);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[10] = *(_DWORD *)(a2 + 128);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[11] = 0;
      if ( *(_WORD *)(a2 + 134) >= 0x200u )
        a3[11] = 1;
      a3[12] = v9;
      *((_BYTE *)a3 + 32) = 0;
      if ( v17 )
      {
        v31 = (__int64 *)(v17 + 16);
        *((_BYTE *)a3 + 32) = *(_BYTE *)(*(_QWORD *)(v17 + 8) + 5LL);
        v32 = *(__int64 **)(v17 + 16);
        if ( v32 != v31 )
        {
          v47 = 0;
          if ( v32 )
          {
            v33 = v31;
            do
            {
              if ( v32 == v33 )
                break;
              USBPORT_AssertSig((ULONG_PTR)(v32 - 1));
              v34 = 0LL;
              v43 = 0;
              if ( *((_BYTE *)v32 + 24) )
              {
                v35 = v47;
                do
                {
                  v36 = 6 * v34;
                  if ( (v32[6 * v34 + 5] & 0x200000000LL) != 0 || (v37 = v32[6 * v34 + 7], v37 == 235802126) )
                  {
                    v39 = 1;
                    v40 = v35;
                  }
                  else
                  {
                    v38 = USBPORT_EndpointFromHandle(v37);
                    v35 = v47;
                    v39 = *(_DWORD *)(v38 + 440);
                    v40 = v47;
                  }
                  v41 = 3 * v40;
                  ++v35;
                  a3[v41 + 15] = v39;
                  a3[v41 + 13] = HIDWORD(v32[v36 + 4]);
                  LOWORD(a3[v41 + 14]) = v32[v36 + 5];
                  BYTE2(a3[v41 + 14]) = BYTE2(v32[v36 + 5]);
                  v34 = (unsigned int)(v43 + 1);
                  v47 = v35;
                  v43 = v34;
                }
                while ( (unsigned int)v34 < *((unsigned __int8 *)v32 + 24) );
              }
              v32 = (__int64 *)*v32;
            }
            while ( v32 );
            v11 = v45;
            v18 = v44;
          }
        }
      }
      LOBYTE(Timeout) = 0;
      *a5 = v18;
      USBPORT_DereferenceDeviceHandle(v11, a2, a1, 1229214018LL, Timeout);
      v19 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v21 = *(_QWORD *)(v19 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 1986284373;
        *(_QWORD *)(v20 + v21 + 8) = a2;
        *(_QWORD *)(v20 + v21 + 16) = 0LL;
        *(_QWORD *)(v20 + v21 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
      return 0LL;
    }
    a3[1] = v18;
    *v12 = 8;
    LOBYTE(Timeout) = 0;
    USBPORT_DereferenceDeviceHandle(v11, a2, a1, 1229214018LL, Timeout);
    v23 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
      v30 = *(_QWORD *)(v23 + 40);
      v29 *= 32LL;
      *(_DWORD *)(v29 + v30) = 1986284373;
      *(_QWORD *)(v29 + v30 + 8) = a2;
      *(_QWORD *)(v29 + v30 + 16) = 0LL;
      *(_QWORD *)(v29 + v30 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v23 + 1576), 16, 1, 0);
    return 3221225507LL;
  }
  v24 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v27 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
    v28 = *(_QWORD *)(v24 + 40);
    v27 *= 32LL;
    *(_DWORD *)(v27 + v28) = 1986284373;
    *(_QWORD *)(v27 + v28 + 8) = a2;
    *(_QWORD *)(v27 + v28 + 16) = 0LL;
    *(_QWORD *)(v27 + v28 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v24 + 1576), 16, 1, 0);
  return 3221225629LL;
}
