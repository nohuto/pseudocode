/*
 * XREFs of NtfsIoPerfPostFileObjectLatency @ 0x140015E00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsIoPerfPostFileObjectLatency(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // r14
  int v5; // ecx

  if ( a2 )
  {
    v4 = a1 - 10496;
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      if ( a4 == 29 )
      {
LABEL_4:
        v5 = _InterlockedIncrement(&dword_1400989E8);
        if ( v4 != -9472 )
        {
          if ( *(_QWORD *)(v4 + 9472) && *(_DWORD *)(v4 + 9512) < 0x40u && v5 <= 64 )
          {
            NtfsInitializeIrpContextInternal((PIRP)a2);
            return;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 9480));
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 9496));
        }
        _InterlockedDecrement(&dword_1400989E8);
      }
      else
      {
        switch ( **(_BYTE **)(a2 + 184) )
        {
          case 0:
          case 2:
          case 3:
          case 4:
          case 9:
          case 0x12:
            goto LABEL_4;
          default:
            __int2c();
            break;
        }
      }
    }
  }
}
