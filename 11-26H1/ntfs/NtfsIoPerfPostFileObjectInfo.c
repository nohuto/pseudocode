/*
 * XREFs of NtfsIoPerfPostFileObjectInfo @ 0x140016010
 * Callers:
 *     NtfsIoPerfCollectTrimData @ 0x14000BE9C (NtfsIoPerfCollectTrimData.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003AEF8 (NtfsIoFailurePostFileObjectError.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     FsLibIoFailureIncrementGlobalCounters @ 0x140037190 (FsLibIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsIoPerfPostFileObjectInfo(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  int v5; // edi
  __int16 v7; // bp
  _BYTE *v8; // rsi
  int v9; // eax
  _QWORD *v10; // rcx

  if ( a2 )
  {
    v5 = 0;
    if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      v7 = a5;
      v8 = *(_BYTE **)(a2 + 184);
      if ( a5 == 29 )
      {
LABEL_4:
        if ( !a4 )
          v7 = (unsigned __int8)*v8;
        v9 = _InterlockedIncrement(&dword_1400989E8);
        v10 = (_QWORD *)(a1 + 9472);
        if ( a1 == -9472 || !*v10 || *(_DWORD *)(a1 + 9512) >= 0x40u || v9 > 64 )
        {
          if ( a4 == 1 )
          {
            if ( a1 != -9472 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
            }
          }
          else
          {
            LOBYTE(v5) = v7 != 3;
            FsLibIoFailureIncrementGlobalCounters(v10, (unsigned int)(v5 + 1));
          }
          _InterlockedDecrement(&dword_1400989E8);
        }
        else
        {
          NtfsInitializeIrpContextInternal((PIRP)a2);
        }
      }
      else
      {
        switch ( *v8 )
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
