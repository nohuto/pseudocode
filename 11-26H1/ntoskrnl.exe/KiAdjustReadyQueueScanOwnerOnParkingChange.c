/*
 * XREFs of KiAdjustReadyQueueScanOwnerOnParkingChange
 * Callers:
 *     KiParkCurrentProcessor
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 * Callees:
 *     KeIsForceParkingEnabled
 */

char __fastcall KiAdjustReadyQueueScanOwnerOnParkingChange(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned __int64 v3; // rax
  char v4; // r11
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  v3 = *(_QWORD *)(a1 + 36608);
  v4 = 0;
  v5 = a1;
  if ( v3 )
  {
    v6 = *(_QWORD *)(a2 + 80);
    v7 = *(_QWORD *)(a1 + 200);
    v8 = *(_QWORD *)(v5 + 36616);
    v3 &= v6;
    if ( v3 )
    {
      if ( v3 == v7 )
      {
        *(_DWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                     + 64 * (unsigned __int64)*(unsigned __int8 *)(v5 + 208)
                                     + *(unsigned __int8 *)(v8 + 709))]
                  + 36624) = 0;
        LOBYTE(v3) = *(_BYTE *)(v5 + 209);
        *(_DWORD *)(v5 + 36624) = 1;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(v5 + 36624) && (v6 & v7) == 0 )
      {
LABEL_14:
        _BitScanReverse64(&v11, v3);
        *(_DWORD *)(v5 + 36624) = 0;
        v3 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int8 *)(v5 + 208) + (int)v11)];
        *(_DWORD *)(v3 + 36624) = 1;
        LOBYTE(v3) = *(_BYTE *)(v3 + 209);
LABEL_15:
        *(_BYTE *)(v8 + 709) = v3;
      }
    }
    else
    {
      LOBYTE(v3) = KeIsForceParkingEnabled(v7, a2);
      if ( (_BYTE)v3 )
      {
        v3 = *(_QWORD *)(v9 + 104);
        if ( (v3 & v10) != 0 )
        {
          if ( *(_DWORD *)(v5 + 36624) )
          {
            v3 = *(_QWORD *)(v5 + 36608) & ~v3;
            if ( v3 )
            {
              goto LABEL_14;
            }
          }
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = v4;
  }
  return v3;
}
