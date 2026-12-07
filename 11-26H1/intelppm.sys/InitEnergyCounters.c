/*
 * XREFs of InitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitEnergyCountersMsrEx
 *     memset
 *     PctGetIntelEsuType
 *     ProbeFixedFunctionCounters
 *     ProbeMsr
 *     RetrieveModelParameters
 */

__int64 InitEnergyCounters()
{
  unsigned int Number; // edi
  unsigned int v1; // esi
  int IntelEsuType; // ebx
  unsigned __int64 v3; // rax
  char v4; // r8
  double v5; // xmm1_8
  unsigned __int64 v6; // rax
  unsigned int v7; // r9d
  __int64 i; // r10
  unsigned __int64 v9; // rax

  Number = KeGetPcr()->Prcb.Number;
  v1 = -1073741637;
  IntelEsuType = PctGetIntelEsuType();
  if ( IntelEsuType == 2 )
  {
    return v1;
  }
  if ( Number )
  {
    goto LABEL_16;
  }
  memset(&unk_140021E04, 0, 0xDCuLL);
  EnergyModelContext[0] = IntelEsuType & 1;
  RetrieveModelParameters(&dword_140021E48);
  if ( (dword_140021E48 & 1) != 0 && !ProbeFixedFunctionCounters() )
  {
    memset(&dword_140021E48, 0, 0x98uLL);
    dword_140021E48 = 0;
    dword_140021E50 = 1;
    dword_140021E54[0] = 1593;
  }
  if ( ProbeMsr((__int64)&dword_140021E48) )
  {
    v3 = __readmsr(0x606u);
    EnergyModelContext[0] = EnergyModelContext[0] & 0xFFFFFFC1 | ((unsigned int)v3 >> 7) & 0x3E;
    LOBYTE(word_140019C08) = BYTE1(v3) & 0x1F;
    if ( IntelEsuType )
    {
      HIBYTE(word_140019C08) = 1;
      if ( IntelEsuType == 1 )
      {
        v4 = BYTE1(v3) & 0x1F;
        if ( 1LL << (BYTE1(v3) & 0x1F) < 0 )
        {
          v6 = (1LL << v4) & 1 | ((unsigned __int64)(1LL << v4) >> 1);
          v5 = (double)(int)v6 + (double)(int)v6;
        }
        else
        {
          v5 = (double)(int)(1LL << v4);
        }
        unk_140021E08 = 1.0 / v5;
      }
    }
    else
    {
      HIBYTE(word_140019C08) = 2;
    }
    v7 = dword_140021E50;
    for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
    {
      v9 = __readmsr(EnergyModelContext[i + 21]);
      EnergyModelContext[i + 6] = v9;
    }
LABEL_16:
    if ( (dword_140021E48 & 1) != 0 )
    {
      if ( (dword_140021E48 & 1) == 1 )
      {
        InitEnergyCountersMsrEx(Number);
      }
    }
    else if ( !Number )
    {
      EnergyModelContext[0] &= ~0x40u;
      qword_140019AF8[0] = (__int64)ComputeProcessorEnergyMsr;
      qword_140019B00[0] = 0LL;
    }
    return 0;
  }
  return v1;
}
