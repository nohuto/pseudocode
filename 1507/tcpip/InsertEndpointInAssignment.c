/*
 * XREFs of InsertEndpointInAssignment @ 0x1C007D510
 * Callers:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C007D608 (QueryPortEndpointLocalAddress.c)
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v8; // rbx
  unsigned __int16 v12; // si
  __int64 v13; // r8
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  v8 = (_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(a3 + 8) )
  {
    v12 = a6;
    do
    {
      v13 = QueryPortEndpointLocalAddress(a1, *v8, &v15, &v16);
      if ( v13 != -1
        && (a7 != 0) >= (v16 != 0)
        && ((a7 != 0) > (v16 != 0)
         || v12 >= (unsigned __int16)v15
         && (v12 > (unsigned __int16)v15 || (a8 != 0) >= (v13 != 0) && (a8 != 0) > (v13 != 0))) )
      {
        break;
      }
      v8 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v8 );
  }
  *(_QWORD *)a4 = *v8;
  *v8 = a4 | a5;
  return InsertEndpointToPerProcEndpointTable(a3, a4);
}
