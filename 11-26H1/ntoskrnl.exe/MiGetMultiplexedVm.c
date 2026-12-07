/*
 * XREFs of MiGetMultiplexedVm
 * Callers:
 *     MiInitializeProbePacketVm
 *     MiSynchronizeSystemVa
 *     MiTrimViewVaIsCandidate
 *     MmSetAddressRangeModifiedEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetMultiplexedVm(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)(48 * ((*(_QWORD *)(((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                 - 0x220000000000LL) >> 1;
  LODWORD(v2) = v2 & 0x7FFFFFFF;
  v3 = v2 | ((unsigned __int64)(*(_DWORD *)(48
                                          * ((*(_QWORD *)(((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                                          - 0x220000000000LL
                                          + 36) & 0x3FF0000) << 15);
  if ( v3 )
  {
    if ( (unsigned __int64)(v3 - 0x10000000000LL) <= 1 )
    {
      if ( v3 != 0x10000000001LL || !PsInitialSystemProcess )
      {
        goto LABEL_5;
      }
      v3 = (__int64)PsInitialSystemProcess;
    }
    else
    {
      v3 = qword_140E37F50 + 16 * (v3 - 1);
    }
    if ( v3 )
    {
LABEL_5:
      v4 = v3 + 40 * ((a2 >> 18) & 7);
      goto LABEL_6;
    }
  }
  v4 = 0LL;
LABEL_6:
  v5 = *(_QWORD *)(v4 + 24);
  v6 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v5 & 1) == 0 )
  {
    v6 = v5;
  }
  return *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v6 + 60LL) & 0x3FF)) + 22592LL;
}
