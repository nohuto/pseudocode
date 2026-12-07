/*
 * XREFs of StorQueryDARTNVMeRegisters
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaGetBusData
 *     StorPortGetDeviceBase
 */

__int64 __fastcall StorQueryDARTNVMeRegisters(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rbp
  PHYSICAL_ADDRESS DeviceBase; // r14
  __int64 v12; // r9
  unsigned int i; // edx
  __int64 v14; // r8
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  _DWORD *v19; // rcx
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-B8h]
  unsigned int v22; // [rsp+30h] [rbp-A8h]
  unsigned int v23; // [rsp+34h] [rbp-A4h]
  __int64 v24; // [rsp+38h] [rbp-A0h]
  __int64 v25; // [rsp+40h] [rbp-98h]
  _BYTE v27[16]; // [rsp+50h] [rbp-88h] BYREF
  int v28; // [rsp+60h] [rbp-78h]
  unsigned int v29; // [rsp+64h] [rbp-74h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD **)(a2 + 24);
  v6 = 0;
  v22 = *(_DWORD *)(v3 + 16);
  v23 = *(_DWORD *)(v3 + 8);
  v25 = *(_QWORD *)(a1 + 616) + 16LL;
  if ( *(_DWORD *)a1 == 1314275652 )
  {
    v24 = a1 + 184;
    v7 = a1 + 180;
    v8 = a1 + 232;
    v9 = a1 + 228;
  }
  else if ( *(_DWORD *)a1 == 1094997074 )
  {
    v24 = a1 + 392;
    v7 = a1 + 388;
    v8 = a1 + 440;
    v9 = a1 + 436;
  }
  else
  {
    v8 = 56LL;
    v24 = 8LL;
    v7 = 4LL;
    v9 = 52LL;
  }
  *a3 = 0LL;
  v10 = 64LL;
  DeviceBase.QuadPart = 0LL;
  memset_0(v27, 0, 0x40uLL);
  if ( g_InWinPE )
  {
    if ( v22 >= 0xC )
    {
      if ( *((_WORD *)v5 + 4) == 1 && *((_WORD *)v5 + 5) >= 4u )
      {
        if ( v5 && v23 >= 0x1000 )
        {
          RaGetBusData(a1 + 792, 4LL, (__int64)v27, v12, 64);
          if ( *(_DWORD *)v9 )
          {
            for ( i = 0; i < *(_DWORD *)v9; ++i )
            {
              if ( *(_QWORD *)(*(_QWORD *)v8 + 16LL * i) == (((unsigned __int64)v29 << 32) | v28 & 0xFFFFC000) )
              {
                _mm_lfence();
                LODWORD(NumberOfBytes) = *(_DWORD *)(*(_QWORD *)v8 + 16LL * i + 8);
                DeviceBase = StorPortGetDeviceBase(
                               v25,
                               *(unsigned int *)v24,
                               *(_DWORD *)v7,
                               *(_QWORD *)(*(_QWORD *)v8 + 16LL * i),
                               NumberOfBytes,
                               *(_BYTE *)(*(_QWORD *)v8 + 16LL * i + 12) == 0);
                break;
              }
            }
          }
          memset_0(v5, 0, 0x1000uLL);
          v14 = 8LL;
          *v5 = *(_QWORD *)DeviceBase.QuadPart;
          *((_DWORD *)v5 + 2) = *(_DWORD *)(DeviceBase.QuadPart + 8);
          *((_DWORD *)v5 + 3) = *(_DWORD *)(DeviceBase.QuadPart + 12);
          *((_DWORD *)v5 + 4) = *(_DWORD *)(DeviceBase.QuadPart + 16);
          *((_DWORD *)v5 + 5) = *(_DWORD *)(DeviceBase.QuadPart + 20);
          *((_DWORD *)v5 + 6) = *(_DWORD *)(DeviceBase.QuadPart + 24);
          *((_DWORD *)v5 + 7) = *(_DWORD *)(DeviceBase.QuadPart + 28);
          *((_DWORD *)v5 + 8) = *(_DWORD *)(DeviceBase.QuadPart + 32);
          *((_DWORD *)v5 + 9) = *(_DWORD *)(DeviceBase.QuadPart + 36);
          v5[5] = *(_QWORD *)(DeviceBase.QuadPart + 40);
          v15 = (_DWORD *)v5 + 17;
          v5[6] = *(_QWORD *)(DeviceBase.QuadPart + 48);
          *((_DWORD *)v5 + 14) = *(_DWORD *)(DeviceBase.QuadPart + 56);
          v16 = DeviceBase.QuadPart - (_QWORD)v5;
          *((_DWORD *)v5 + 15) = *(_DWORD *)(DeviceBase.QuadPart + 60);
          *((_DWORD *)v5 + 16) = *(_DWORD *)(DeviceBase.QuadPart + 64);
          do
          {
            *v15 = *(_DWORD *)((char *)v15 + v16);
            ++v15;
            --v14;
          }
          while ( v14 );
          v17 = (_DWORD *)v5 + 27;
          v18 = 933LL;
          *((_DWORD *)v5 + 25) = *(_DWORD *)(DeviceBase.QuadPart + 100);
          *((_DWORD *)v5 + 26) = *(_DWORD *)(DeviceBase.QuadPart + 104);
          do
          {
            *v17 = *(_DWORD *)((char *)v17 + v16);
            ++v17;
            --v18;
          }
          while ( v18 );
          v19 = v5 + 480;
          do
          {
            *v19 = *(_DWORD *)((char *)v19 + v16);
            ++v19;
            --v10;
          }
          while ( v10 );
          *((_DWORD *)v5 + 1024) = *(_DWORD *)(DeviceBase.QuadPart + 4096);
          *a3 = 4096LL;
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      return (unsigned int)-1073741585;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return v6;
}
