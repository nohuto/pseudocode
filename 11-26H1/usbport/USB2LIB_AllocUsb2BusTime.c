/*
 * XREFs of USB2LIB_AllocUsb2BusTime @ 0x18002E9E4
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     Allocate_time_for_endpoint @ 0x18002D414 (Allocate_time_for_endpoint.c)
 *     Promote_endpoint_periods @ 0x18002E800 (Promote_endpoint_periods.c)
 */

bool __fastcall USB2LIB_AllocUsb2BusTime(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        int *a7)
{
  __int64 v7; // rdi
  int v8; // esi
  unsigned int v9; // eax
  char v10; // r14
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // r11d
  __int16 v16; // bx
  unsigned int v17; // ecx
  __int16 v18; // bp
  unsigned int v19; // edx
  unsigned int v20; // ecx
  int time_for_endpoint; // eax
  bool v22; // zf
  __int64 v23; // rcx
  bool result; // al
  __int64 v25; // rdx
  __int64 *v26; // r8

  v7 = a3 + 16;
  *(_QWORD *)(a3 + 8) = a5;
  *(_DWORD *)a3 = 1885692524;
  v8 = 1;
  if ( *(_BYTE *)a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
      v8 = 2;
  }
  else
  {
    v8 = 3;
  }
  v9 = 32;
  v10 = *(_BYTE *)(a4 + 2);
  if ( *(_BYTE *)(a4 + 1) )
  {
    if ( *(_BYTE *)(a4 + 1) == 1 )
    {
      v11 = a2 + 8;
    }
    else
    {
      if ( *(_BYTE *)(a4 + 1) == 2 )
      {
        v11 = a1 + 1056;
        v12 = 64;
        goto LABEL_13;
      }
      v11 = 0LL;
    }
    v12 = 32;
  }
  else
  {
    v11 = a2 + 8;
    v12 = 0;
  }
LABEL_13:
  if ( *(_BYTE *)(a4 + 1) == 2 )
  {
    v13 = *(_DWORD *)(a4 + 8);
    v14 = 256;
    if ( v13 <= 0x100 )
      goto LABEL_24;
    LOWORD(v13) = 256;
  }
  else
  {
    v15 = *(_DWORD *)(a4 + 8);
    v16 = 32;
    do
    {
      v17 = v9;
      v18 = v16;
      v19 = v9;
      if ( v15 >= v9 )
        break;
      v9 >>= 1;
      v16 = v9;
    }
    while ( v9 );
    v14 = v17 >> 1;
    if ( v15 >= v17 )
      v14 = v17;
    v13 = v19 >> 1;
    if ( v15 >= v17 )
      LOWORD(v13) = v18;
  }
  *(_DWORD *)(a4 + 8) = v14;
LABEL_24:
  v20 = v8 | *(_DWORD *)(v7 + 8) & 0xFFFFFFF0;
  *(_WORD *)(v7 + 6) = v13;
  *(_QWORD *)(v7 + 16) = v11;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_DWORD *)(v7 + 32) &= 0xFFFFFF00;
  *(_DWORD *)(v7 + 52) &= ~1u;
  *(_WORD *)(v7 + 4) = *(_WORD *)(a4 + 4);
  *(_DWORD *)(v7 + 8) = v12 | (v10 != 0 ? 0x10 : 0) | v20 & 0xFFFFFF8F;
  *(_DWORD *)(v7 + 48) = 0;
  time_for_endpoint = Allocate_time_for_endpoint(v7, a6, a7, a4);
  v22 = time_for_endpoint == 0;
  if ( time_for_endpoint )
    v22 = Promote_endpoint_periods(v7, a6, a7) == 0;
  v23 = *a6;
  result = !v22;
  LODWORD(v25) = 0;
  if ( *a6 )
  {
    v26 = a6;
    do
    {
      v25 = (unsigned int)(v25 + 1);
      *v26 = *(_QWORD *)(v23 - 8);
      v26 = &a6[v25];
      v23 = *v26;
    }
    while ( *v26 );
  }
  *a7 = v25;
  return result;
}
