/*
 * XREFs of InetCreatePortPool
 * Callers:
 *     TcpCreateCompartment
 *     UdpCreateCompartment
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     InetPortPoolInitializeInformationObjects
 */

RTL_BITMAP *__fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        ULONG *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        ULONG a16)
{
  RTL_BITMAP *Pool2; // rdi
  KSPIN_LOCK *v21; // rax
  KSPIN_LOCK *v22; // rsi
  __int16 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int16 SizeOfBitMap_high; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v26; // [rsp+68h] [rbp-98h] BYREF
  __int16 v27; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int16 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int16 *p_SizeOfBitMap_high; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int16 *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int16 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]

  v30 = a9;
  v28 = a10;
  v29 = a12;
  Pool2 = (RTL_BITMAP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28E8uLL, 'PPnI');
  if ( Pool2 )
  {
    LODWORD(Pool2[12].Buffer) = a14;
    *(_QWORD *)&Pool2[12].SizeOfBitMap = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)Pool2) >= 0 )
    {
      *(_QWORD *)&Pool2[7].SizeOfBitMap = a2;
      *(_QWORD *)&Pool2[8].SizeOfBitMap = a4;
      HIDWORD(Pool2[12].Buffer) = 0;
      Pool2[13].SizeOfBitMap = 0x10000;
      Pool2[8].Buffer = 0LL;
      Pool2[7].Buffer = a3;
      Pool2[13].Buffer = &Pool2[142].SizeOfBitMap;
      LODWORD(Pool2[6].Buffer) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits(Pool2 + 13);
      RtlSetBit(Pool2 + 13, 0);
      *(_QWORD *)&Pool2[9].SizeOfBitMap = 1073742016LL;
      LODWORD(a4) = 0;
      while ( 1 )
      {
        v21 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'APnI');
        v22 = v21;
        *((_QWORD *)&Pool2[14].SizeOfBitMap + (unsigned int)a4) = v21;
        if ( !v21 )
        {
          break;
        }
        KeInitializeSpinLock(v21);
        LODWORD(a4) = a4 + 1;
        *((_DWORD *)v22 + 2) = 0;
        if ( (unsigned int)a4 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a1, a5, a6, a7, a8, v30, v28, a11, v29, a13, a15);
          *(&Pool2[654].SizeOfBitMap + 1) = a16;
          if ( (unsigned int)dword_14022C448 > 5 )
          {
            LODWORD(v28) = a16;
            v33 = 4LL;
            v32 = &v28;
            LODWORD(v29) = Pool2[6].Buffer;
            v35 = 4LL;
            v34 = &v29;
            v24 = __ROR2__(Pool2[9].SizeOfBitMap, 8);
            v36 = &v24;
            SizeOfBitMap_high = HIWORD(Pool2[9].SizeOfBitMap);
            p_SizeOfBitMap_high = &SizeOfBitMap_high;
            v26 = __ROR2__(*((_WORD *)&Pool2[9].SizeOfBitMap + 2), 8);
            v40 = &v26;
            v27 = *((_WORD *)&Pool2[9].SizeOfBitMap + 3);
            v42 = &v27;
            v37 = 2LL;
            v39 = 2LL;
            v41 = 2LL;
            v43 = 2LL;
            tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FB89E, 0LL, 0LL, 8u, &v31);
          }
          return Pool2;
        }
      }
      while ( (_DWORD)a4 )
      {
        a4 = (unsigned int)(a4 - 1);
        ExFreePoolWithTag(*((PVOID *)&Pool2[14].SizeOfBitMap + a4), 0);
      }
      ExDeleteResourceLite((PERESOURCE)Pool2);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
