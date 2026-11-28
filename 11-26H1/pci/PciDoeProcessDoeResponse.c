/*
 * XREFs of PciDoeProcessDoeResponse @ 0x14007ABA8
 * Callers:
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciDoeAllocateResponse @ 0x14007B568 (PciDoeAllocateResponse.c)
 */

__int64 __fastcall PciDoeProcessDoeResponse(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  int v8; // r8d
  __int64 v9; // r14
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rsi
  __int64 Response; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r8d
  int v20; // [rsp+20h] [rbp-58h] BYREF
  __int128 v21; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v20 = 0;
  v8 = *(unsigned __int16 *)(a1 + 24);
  v21 = 0LL;
  v9 = *(_QWORD *)(v6 + 216);
  PciReadDeviceConfig(v6, (unsigned __int8 *)&v21, v8 + 20, 4u);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v20, *(unsigned __int16 *)(a1 + 24) + 20, 4u);
  if ( (_DWORD)v21 == -1 )
    return (unsigned int)-1073741823;
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *(unsigned __int16 *)(a1 + 24) + 20;
  v20 = 0;
  PciReadDeviceConfig(v10, (unsigned __int8 *)&v21 + 8, v11, 4u);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v20, *(unsigned __int16 *)(a1 + 24) + 20, 4u);
  if ( DWORD2(v21) == -1 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v12 = DWORD2(v21) & 0x3FFFF;
    if ( (DWORD2(v21) & 0x3FFFF) != 0 )
    {
      if ( v12 < 2 )
        return (unsigned int)-1073741668;
    }
    else
    {
      v12 = 0x40000;
    }
    v13 = v12 - 2;
    Response = PciDoeAllocateResponse(v9, a2, v13);
    *a3 = Response;
    if ( Response )
    {
      if ( *(_DWORD *)(Response + 36) < (unsigned int)v13 )
        __fastfail(0x1Cu);
      if ( (_DWORD)v13 )
      {
        v15 = 0LL;
        do
        {
          v16 = *a3;
          v17 = *(_QWORD *)(a1 + 16);
          v18 = *(unsigned __int16 *)(a1 + 24) + 20;
          v20 = 0;
          PciReadDeviceConfig(v17, (unsigned __int8 *)(v15 + *(_QWORD *)(v16 + 40)), v18, 4u);
          PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v20, *(unsigned __int16 *)(a1 + 24) + 20, 4u);
          v15 += 4LL;
          --v13;
        }
        while ( v13 );
      }
    }
  }
  return v4;
}
