/*
 * XREFs of HidpWriteReport @ 0x180005040
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdd @ 0x18000C5E8 (WPP_RECORDER_AND_TRACE_SF_qdqqdd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdL @ 0x18000F960 (WPP_RECORDER_AND_TRACE_SF_qdqqdL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x180016DD8 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdHDd @ 0x180024744 (WPP_RECORDER_AND_TRACE_SF_qdqqdHDd.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        _BYTE *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  __int64 v7; // rsi
  ULONG_PTR v9; // rbx
  __int64 v10; // rbp
  __int64 v12; // r13
  __int64 v13; // r9
  unsigned int v14; // r12d
  unsigned int i; // edx
  __int64 v16; // r8
  char *v17; // r9
  _BYTE *v18; // rax
  unsigned int v19; // edi
  unsigned __int8 v20; // cl
  char v21; // dl
  int v22; // r12d
  unsigned int j; // ecx
  char *v24; // rdx
  unsigned int v25; // ecx
  int v26; // ebp
  unsigned int v27; // edi
  __int64 Pool2; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  _BYTE *v31; // rcx
  int v32; // ebp
  __int64 v33; // rax
  __int64 v34; // r10
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int8 *v37; // rax
  __int64 v38; // r15
  __int64 v39; // rbp
  int v40; // edx
  int v41; // r8d
  unsigned int v42; // r14d
  __int64 v44; // rcx
  signed __int64 v45; // rax
  int v46; // edx
  unsigned int v47; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int v48; // [rsp+84h] [rbp-B4h] BYREF
  __int64 v49; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE *v50; // [rsp+90h] [rbp-A8h]
  _BYTE *v51; // [rsp+98h] [rbp-A0h]
  char v52[32]; // [rsp+A0h] [rbp-98h] BYREF
  int *v53; // [rsp+C0h] [rbp-78h]
  __int64 v54; // [rsp+C8h] [rbp-70h]
  int *v55; // [rsp+D0h] [rbp-68h]
  __int64 v56; // [rsp+D8h] [rbp-60h]
  __int64 *v57; // [rsp+E0h] [rbp-58h]
  __int64 v58; // [rsp+E8h] [rbp-50h]

  v49 = a2;
  v7 = 0LL;
  v51 = a7;
  v9 = a3;
  v10 = a2;
  *a7 = 0;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  if ( v12 )
  {
    v7 = *(_QWORD *)(v12 + 24);
    if ( !v7 )
    {
      v42 = -1073741727;
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          a2,
          a3,
          a1[84],
          3,
          8,
          91,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          97);
      }
      return v42;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 168));
  }
  v13 = a1[20];
  v14 = *(_DWORD *)(a2 + 8);
  v47 = v14;
  if ( v13 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 42); ++i )
    {
      v16 = v13 + 40LL * i;
      if ( *(unsigned __int8 *)(v16 + 4) == v14 )
      {
        if ( !v16 )
          break;
        if ( *(_WORD *)(v16 + 22) )
        {
          v17 = (char *)a1[22];
          v18 = a4 + 1;
          v19 = a5 - 1;
          v20 = 0;
          v21 = *v17;
          if ( *v17 )
          {
            v18 = a4;
            v19 = a5;
          }
          v50 = v18;
          if ( v21 )
            v20 = *a4;
          v48 = v19;
          v22 = v20;
          if ( v17 )
          {
            LODWORD(v16) = *((_DWORD *)a1 + 46);
            for ( j = 0; j < (unsigned int)v16; ++j )
            {
              v24 = &v17[8 * j];
              if ( (unsigned __int8)*v24 == v22 )
              {
                if ( !v24 )
                  break;
                if ( v12 && (unsigned __int8)v24[1] != *(_DWORD *)v7 )
                {
                  v42 = -1073741808;
                  LOBYTE(v24) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                             && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                  if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    WPP_RECORDER_AND_TRACE_SF_qdqqdd(
                      WPP_GLOBAL_Control->AttachedDevice,
                      (_DWORD)v24,
                      v16,
                      a1[84],
                      3,
                      8,
                      94);
                  }
                }
                else
                {
                  v25 = *((unsigned __int16 *)v24 + 2);
                  if ( (_WORD)v25 && (v26 = *((unsigned __int16 *)v24 + 2), v19 >= v25) )
                  {
                    v27 = 24;
                    if ( !a6 )
                      v27 = 16;
                    Pool2 = ExAllocatePool2(64LL, v27, 1130654024LL);
                    if ( Pool2 )
                    {
                      v31 = v50;
                      *(_DWORD *)(Pool2 + 8) = v26;
                      v32 = 721507;
                      *(_QWORD *)Pool2 = v31;
                      *(_BYTE *)(Pool2 + 12) = v22;
                      if ( !a6 )
                        v32 = 720911;
                      *(_QWORD *)(v9 + 112) = Pool2;
                      if ( a6 )
                      {
                        *(_DWORD *)(Pool2 + 16) |= 1u;
                        *(_DWORD *)(Pool2 + 20) = 0;
                      }
                      v33 = *(_QWORD *)(v9 + 184);
                      v34 = v49;
                      *(_BYTE *)(v33 - 72) = 15;
                      *(_DWORD *)(v33 - 48) = v32;
                      *(_DWORD *)(v33 - 56) = v27;
                      v35 = *(_QWORD *)(v9 + 184);
                      *(_QWORD *)(v35 - 16) = HidpInterruptWriteComplete;
                      *(_QWORD *)(v35 - 8) = v34;
                      *(_BYTE *)(v35 - 69) = -32;
                      if ( v12 )
                      {
                        v29 = *(_QWORD *)(v7 + 136);
                        if ( v29 )
                        {
                          IoIncrementKeepAliveCount(*(_QWORD *)(v7 + 96));
                          _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
                        }
                      }
                      LOBYTE(v29) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
                      LOBYTE(v30) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( (_BYTE)v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        WPP_RECORDER_AND_TRACE_SF_qdqqdL(WPP_GLOBAL_Control->AttachedDevice, v29, v30, a1[84]);
                      v36 = *a1;
                      if ( (char)--*(_BYTE *)(v9 + 67) <= 0 )
                        KeBugCheckEx(0x35u, v9, 0LL, 0LL, 0LL);
                      *(_QWORD *)(v9 + 184) -= 72LL;
                      v37 = *(unsigned __int8 **)(v9 + 184);
                      v38 = *v37;
                      *((_QWORD *)v37 + 5) = v36;
                      v39 = *(_QWORD *)(v36 + 64);
                      v42 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR, __int64))(*(_QWORD *)(v39 + 40) + 8 * v38 + 32))(
                              v36,
                              v9,
                              v30);
                      if ( *(_BYTE *)(v39 + 24) )
                        v39 = *(_QWORD *)(v39 + 96);
                      LOBYTE(v40) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
                      LOBYTE(v41) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
                      if ( (_BYTE)v40 || (_BYTE)v41 )
                        WPP_RECORDER_AND_TRACE_SF_qqcd(
                          WPP_GLOBAL_Control->AttachedDevice,
                          v40,
                          v41,
                          *(_QWORD *)(v39 + 704),
                          5,
                          4,
                          10,
                          (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                          *(_QWORD *)(v39 + 32),
                          v9,
                          v38,
                          v42);
                      *v51 = 1;
                    }
                    else
                    {
                      v42 = -1073741670;
                      LOBYTE(v29) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                      if ( (_BYTE)v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        LOBYTE(v30) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                        WPP_RECORDER_AND_TRACE_SF_qdqqd(
                          WPP_GLOBAL_Control->AttachedDevice,
                          v29,
                          v30,
                          a1[84],
                          2,
                          8,
                          96,
                          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
                          *(_QWORD *)(*(_QWORD *)(v49 + 64) + 32LL),
                          *(_DWORD *)(v49 + 8),
                          *(_QWORD *)(v49 + 48),
                          v9,
                          154);
                      }
                    }
                  }
                  else
                  {
                    v42 = -1073741811;
                    LOBYTE(v24) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                    if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      WPP_RECORDER_AND_TRACE_SF_qdqqdHDd(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)v24, v16, a1[84]);
                    }
                  }
                }
                return v42;
              }
            }
          }
          v44 = MEMORY[0xFFFFF78000000014];
          v45 = _InterlockedCompareExchange64(a1 + 256, 0LL, 0LL);
          v46 = v45;
          if ( !v45 || (v46 = 711573504, v44 - v45 > 864000000000LL) )
          {
            _InterlockedExchange64(a1 + 256, v44);
            if ( (unsigned int)dword_1800320E8 > 5 )
            {
              v46 = 0;
              if ( (qword_1800320F8 & 0x400000000000LL) != 0 && (qword_180032100 & 0x400000000000LL) == qword_180032100 )
              {
                LOWORD(v48) = *((_WORD *)a1 + 54);
                v54 = 2LL;
                v53 = (int *)&v48;
                LOWORD(v47) = *((_WORD *)a1 + 55);
                v55 = (int *)&v47;
                v57 = &v49;
                v56 = 2LL;
                LODWORD(v49) = v22;
                v58 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CEBF, 0LL, 0LL, 5, v52);
              }
            }
          }
          v42 = -1073741811;
          LOBYTE(v46) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
          if ( (_BYTE)v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqdd(WPP_GLOBAL_Control->AttachedDevice, v46, v16, a1[84], 3, 8, 93);
          }
        }
        else
        {
          v42 = -1073741808;
          LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
          if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              WPP_GLOBAL_Control->AttachedDevice,
              i,
              v16,
              a1[84],
              3,
              8,
              92,
              (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              v14,
              *(_QWORD *)(v10 + 48),
              16);
          }
        }
        return v42;
      }
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, v14);
  return (unsigned int)-1073741667;
}
