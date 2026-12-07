/*
 * XREFs of CarGetDriverInfoFromViolationStack
 * Callers:
 *     CarInitializeTelemetryData
 * Callees:
 *     CarCopyDriverName
 *     VfTargetDriversGetVerifierData
 */

void __fastcall CarGetDriverInfoFromViolationStack(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  _QWORD *v8; // rdx
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  _QWORD *VerifierData; // rax

  if ( a3 && a4 && a5 && a6 )
  {
    *a4 = 0LL;
    *a5 = 0;
    *a6 = 0;
    if ( a1 )
    {
      v8 = 0LL;
      v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(a1 + 8 * v9);
        if ( v10 )
        {
          VerifierData = (_QWORD *)VfTargetDriversGetVerifierData(v10);
          v8 = VerifierData;
          if ( VerifierData )
          {
            if ( *VerifierData )
            {
              goto LABEL_14;
            }
          }
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < 0x14 );
      if ( (_DWORD)v9 != 20 && v8 )
      {
LABEL_14:
        CarCopyDriverName((_WORD *)a3, (unsigned __int16 *)(*v8 + 40LL));
        return;
      }
      *(_QWORD *)a3 = *(_QWORD *)L"Unknown";
      *(_DWORD *)(a3 + 8) = *(_DWORD *)L"own";
      *(_WORD *)(a3 + 12) = aUnknown[6];
      *(_WORD *)(a3 + 14) = 0;
    }
    else
    {
      *(_DWORD *)a3 = 4259918;
      *(_WORD *)(a3 + 4) = 0;
    }
  }
}
