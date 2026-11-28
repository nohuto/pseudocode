/*
 * XREFs of InetCreatePortPool @ 0x14015D07C
 * Callers:
 *     TcpCreateCompartment @ 0x140163520 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x14016BCA0 (UdpCreateCompartment.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetPortPoolInitializeInformationObjects @ 0x14015DA80 (InetPortPoolInitializeInformationObjects.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16)
{
  __int64 Pool2; // rdi
  KSPIN_LOCK *v21; // rax
  KSPIN_LOCK *v22; // rsi
  __int16 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v25; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v26; // [rsp+68h] [rbp-98h] BYREF
  __int16 v27; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int16 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int16 *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int16 *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int16 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]

  v30 = a9;
  v28 = a10;
  v29 = a12;
  Pool2 = ExAllocatePool2(64LL, 10472LL, 1347448393LL);
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 200) = a14;
    *(_QWORD *)(Pool2 + 192) = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)Pool2) >= 0 )
    {
      *(_QWORD *)(Pool2 + 112) = a2;
      *(_QWORD *)(Pool2 + 128) = a4;
      *(_DWORD *)(Pool2 + 204) = 0;
      *(_DWORD *)(Pool2 + 208) = 0x10000;
      *(_QWORD *)(Pool2 + 136) = 0LL;
      *(_QWORD *)(Pool2 + 120) = a3;
      *(_QWORD *)(Pool2 + 216) = Pool2 + 2272;
      *(_DWORD *)(Pool2 + 104) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)(Pool2 + 208));
      RtlSetBit((PRTL_BITMAP)(Pool2 + 208), 0);
      *(_QWORD *)(Pool2 + 144) = 1073742016LL;
      LODWORD(a4) = 0;
      while ( 1 )
      {
        v21 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 32LL, 1095790153LL);
        v22 = v21;
        *(_QWORD *)(Pool2 + 8LL * (unsigned int)a4 + 224) = v21;
        if ( !v21 )
          break;
        KeInitializeSpinLock(v21);
        LODWORD(a4) = a4 + 1;
        *((_DWORD *)v22 + 2) = 0;
        if ( (unsigned int)a4 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a7, a8, v30, v28, a11, v29, a13, a15);
          *(_DWORD *)(Pool2 + 10468) = a16;
          if ( (unsigned int)dword_14022C448 > 5 )
          {
            LODWORD(v28) = a16;
            v33 = 4LL;
            v32 = &v28;
            LODWORD(v29) = *(_DWORD *)(Pool2 + 104);
            v35 = 4LL;
            v34 = &v29;
            v24 = __ROR2__(*(_WORD *)(Pool2 + 144), 8);
            v36 = &v24;
            v25 = *(_WORD *)(Pool2 + 146);
            v38 = &v25;
            v26 = __ROR2__(*(_WORD *)(Pool2 + 148), 8);
            v40 = &v26;
            v27 = *(_WORD *)(Pool2 + 150);
            v42 = &v27;
            v37 = 2LL;
            v39 = 2LL;
            v41 = 2LL;
            v43 = 2LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_14022C448,
              byte_1401FB89E,
              0LL,
              0LL,
              8u,
              (PEVENT_DATA_DESCRIPTOR)v31);
          }
          return Pool2;
        }
      }
      while ( (_DWORD)a4 )
      {
        a4 = (unsigned int)(a4 - 1);
        ExFreePoolWithTag(*(PVOID *)(Pool2 + 8 * a4 + 224), 0);
      }
      ExDeleteResourceLite((PERESOURCE)Pool2);
    }
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  return 0LL;
}
