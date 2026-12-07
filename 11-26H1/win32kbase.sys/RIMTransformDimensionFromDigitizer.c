/*
 * XREFs of RIMTransformDimensionFromDigitizer
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMConvertPointCoordinates
 *     RIMTransformPointerDevicePointToPhysical
 */

void __fastcall RIMTransformDimensionFromDigitizer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+24h] [rbp-44h]
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 *v19; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2296);
  }
  if ( (*(_DWORD *)(a1 + 256) & 0x80u) != 0 && *(_QWORD *)(a1 + 552) )
  {
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)&v19,
      (struct RIMLOCK *)(*(_QWORD *)(a1 + 392) + 104LL));
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 552) + 224LL);
    if ( v9 == 4 || v9 == 2 )
    {
      if ( !a2 )
      {
        v11 = *(_DWORD *)(a3 + 4);
        *(_DWORD *)(a3 + 4) = *(_DWORD *)a3;
        *(_DWORD *)a3 = v11;
        goto LABEL_13;
      }
      v10 = *(_DWORD *)(a2 + 4);
      *(_DWORD *)(a2 + 4) = *(_DWORD *)a2;
      *(_DWORD *)a2 = v10;
    }
    else if ( !a2 )
    {
LABEL_13:
      v12 = *(_QWORD *)(a1 + 552);
      v13 = *(_QWORD *)a3;
      v17 = *(_OWORD *)(v12 + 160);
      v18 = *(_OWORD *)(v12 + 176);
      if ( (unsigned int)RIMConvertPointCoordinates(v13, (int *)&v18, (int *)&v17, (_QWORD *)a4, v17) )
      {
        v4 = *(_DWORD *)(a4 + 4) - v16;
        if ( v4 < 0 )
        {
          v4 = v16 - *(_DWORD *)(a4 + 4);
        }
        v14 = *(_DWORD *)a4 - v15;
        if ( v14 < 0 )
        {
          v14 = v15 - *(_DWORD *)a4;
        }
      }
      else
      {
        v14 = 0;
      }
      *(_DWORD *)a4 = v14;
      *(_DWORD *)(a4 + 4) = v4;
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
      return;
    }
    RIMTransformPointerDevicePointToPhysical(*(_QWORD *)(a1 + 552), *(_QWORD *)a2, (_QWORD *)a3);
    goto LABEL_13;
  }
}
