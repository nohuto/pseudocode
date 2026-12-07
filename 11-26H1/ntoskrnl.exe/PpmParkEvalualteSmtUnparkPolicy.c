/*
 * XREFs of PpmParkEvalualteSmtUnparkPolicy
 * Callers:
 *     PpmParkApplyPolicy
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

char __fastcall PpmParkEvalualteSmtUnparkPolicy(unsigned __int8 a1)
{
  int v1; // eax
  int v2; // ebx
  int v3; // edi
  int v4; // ecx
  unsigned int v5; // r9d
  unsigned int i; // r8d
  __int64 v7; // r11
  __int64 v8; // r10
  unsigned __int16 *v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+32h] [rbp-36h]
  __int16 v13; // [rsp+36h] [rbp-32h]
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF

  LOBYTE(v1) = 0;
  v2 = a1;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( PpmParkSmtUnparkingPolicy != a1 )
  {
    PpmParkUnparkCores = 0;
    LOBYTE(v1) = a1 < 2u;
    PpmParkGranularity = 1;
    PpmParkCoreMask = a1 < 2u;
    if ( a1 < 2u )
    {
      v3 = 0;
      v11 = 0;
      v10[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
      v10[0] = (unsigned __int16 *)&PpmCheckRegistered;
      while ( 1 )
      {
        v1 = KeEnumerateNextProcessor(&v14, v10);
        if ( v1 )
        {
          break;
        }
        v4 = __popcnt(*(_QWORD *)(KeGetPrcb(v14) + 36640));
        if ( v3 )
        {
          if ( v3 != v4 )
          {
            PpmParkCoreMask = 0;
          }
        }
        else
        {
          v3 = v4;
        }
      }
      if ( PpmParkCoreMask )
      {
        PpmParkGranularity = v3;
        PpmParkUnparkCores = (_BYTE)v2 == 1;
      }
    }
    v5 = PpmParkNumNodes;
    for ( i = 0; i < v5; ++i )
    {
      v7 = PpmParkNodes;
      v8 = 1264LL * i;
      LOWORD(v1) = (unsigned int)*(_WORD *)(v8 + PpmParkNodes + 8) / (PpmParkMultiparkGranularity != 0);
      *(_WORD *)(v8 + PpmParkNodes + 1150) = v1;
      if ( (unsigned __int16)v1 < (unsigned __int16)PpmParkGranularity )
      {
        *(_WORD *)(v8 + v7 + 1150) = PpmParkGranularity;
      }
    }
    PpmParkSmtUnparkingPolicy = v2;
    KeSoftParkSmtPolicy = v2;
  }
  return v1;
}
