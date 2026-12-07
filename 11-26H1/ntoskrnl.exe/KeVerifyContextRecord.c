/*
 * XREFs of KeVerifyContextRecord
 * Callers:
 *     KyRaiseException
 *     PspGetSetContextInternal
 * Callees:
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextIpForUserCet
 *     PsWow64GetProcessMachine
 *     RtlGuardIsValidStackPointer
 *     RtlGuardIsValidWow64StackPointer
 */

__int64 __fastcall KeVerifyContextRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 *a4)
{
  __int64 v4; // r15
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rbp
  __int64 v11; // rsi
  __int64 v13; // rbp
  unsigned int v14; // esi
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // edi
  void (__fastcall *v18)(void *); // r8
  unsigned __int8 v19; // r9
  int v20; // edx
  __int16 v21; // ax

  v4 = *(_QWORD *)(a1 + 544);
  if ( (*(_DWORD *)(v4 + 136) & 0x20) == 0
    || (*(_DWORD *)(a2 + 48) & 0x100001) != 0x100001
    || (v9 = *(_QWORD *)(a2 + 152), v10 = *(_QWORD **)(a1 + 240), RtlGuardIsValidStackPointer(v9, v10))
    || *(_QWORD *)(v4 + 784)
    && ((v21 = *(_WORD *)(v4 + 1772), v21 == 332) || v21 == 452)
    && v9 < 0xFFFFFFFF
    && RtlGuardIsValidWow64StackPointer(v9, v10) )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x100001) == 0x100001 )
    {
      v11 = *(_QWORD *)(a1 + 544);
      if ( PsWow64GetProcessMachine(v11) != 332 && (!*(_QWORD *)(v11 + 1600) || *(_WORD *)(a2 + 56) != 35) )
      {
        *(_WORD *)(a2 + 56) = 51;
      }
      if ( a3 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x100000) != 0 )
        {
          v13 = *(_QWORD *)(a1 + 184);
          v14 = *(_DWORD *)(v13 + 1876);
          if ( (v14 & 0x20000) != 0 )
          {
            v15 = v14 >> 31;
            v16 = KiVerifyContextIpForUserCet(a1, a2, a3, v15, a4);
            v17 = v16;
            if ( v16 == -1073740278 )
            {
              v18 = *(void (__fastcall **)(void *))(a2 + 248);
              v19 = v15 ^ 1;
              v20 = *a3;
              if ( (*(_DWORD *)(v13 + 1876) & 0x40000) != 0 )
              {
                KiLogUserCetSetContextIpValidationFailure(1, v20, v18, v19);
                return 0LL;
              }
              KiLogUserCetSetContextIpValidationFailure(2, v20, v18, v19);
              return v17;
            }
            if ( v16 < 0 )
            {
              return v17;
            }
          }
        }
      }
    }
    return 0LL;
  }
  return 3221225485LL;
}
