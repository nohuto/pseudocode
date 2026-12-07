/*
 * XREFs of SnapEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     DeactivateFixedFunctionCounters
 */

__int64 __fastcall SnapEnergyCounters(unsigned int a1, char a2, char a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  _DWORD *v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  __int64 i; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 j; // rdx
  __int64 v13; // rcx

  result = DevExts;
  v5 = *(_QWORD *)(DevExts + 8LL * a1);
  if ( !v5 )
  {
    return result;
  }
  v6 = *(_DWORD **)(v5 + 368);
  if ( !v6 || !*v6 )
  {
    return result;
  }
  if ( !a2 )
  {
    if ( __readmsr(0x38Du) == 819
      && (v7 = __readmsr(0x38Fu),
          ((((unsigned __int64)HIDWORD(v7) << 32) | (unsigned int)v7) & 0x700000000LL) == 0x700000000LL) )
    {
      if ( (EnergyModelContext & 0x40) != 0 )
      {
        v8 = unk_140021E10;
        for ( i = 0LL; i != 3; ++i )
        {
          v10 = __readmsr(CounterId[i]);
          v11 = (((unsigned __int64)HIDWORD(v10) << 32) | (unsigned int)v10) & v8;
          result = 3 * i;
          *(_QWORD *)&v6[2 * result + 8] = v11;
        }
        goto LABEL_10;
      }
    }
    else
    {
      EnergyModelContext &= ~0x40u;
    }
    return (__int64)DeactivateFixedFunctionCounters();
  }
LABEL_10:
  if ( a3 )
  {
    for ( j = 0LL; j != 3; ++j )
    {
      v13 = 3 * j;
      result = *(_QWORD *)&v6[2 * v13 + 8];
      *(_QWORD *)&v6[2 * v13 + 4] = result;
    }
  }
  return result;
}
