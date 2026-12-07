/*
 * XREFs of HalpInterruptSetDestination
 * Callers:
 *     ExtEnvSetVpptTarget
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptModel
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedDestination
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptSetDestination(int *a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // r9
  __int64 v5; // r8
  unsigned int v8; // edi
  int v10; // r8d
  unsigned int v11; // edi
  ULONG_PTR *LinesForGsiRange; // rax
  int v13; // eax
  unsigned __int8 v14; // bl
  _DWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  int *v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+70h] [rbp+20h] BYREF
  int v19; // [rsp+74h] [rbp+24h]
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v3 = a3;
  v5 = (unsigned int)*a1;
  v15[1] = 0;
  if ( qword_140FBC2C8 && (_DWORD)v5 == 3 || !(_DWORD)v5 && qword_140FBC2C8 )
  {
    return (unsigned int)HalpInterruptSetRemappedDestinationHv(v3, a1, a2);
  }
  else
  {
    if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0
      || (unsigned int)HalpInterruptModel(a1, a2, v5, v3) != 1 && !v10 )
    {
      if ( v3 )
      {
        v11 = *v3;
        LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v11, v11 + 1);
        if ( LinesForGsiRange )
        {
          LODWORD(v20) = *((_DWORD *)LinesForGsiRange + 4);
          v13 = *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
          v15[0] = 1;
          v16 = a2;
          HIDWORD(v20) = v11 + v13;
          v18 = -1;
          v17 = a1 + 10;
          v19 = 1;
          v14 = HalpAcquireHighLevelLock(&HalpInterruptLock);
          v8 = HalpInterruptSetDestinationInternal(&v20, (__int64)v15, (__int64)&v18);
          HalpReleaseHighLevelLock(&HalpInterruptLock, v14);
          return v8;
        }
        HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x22Fu);
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)HalpInterruptSetRemappedDestination(v3, a1, a2);
  }
}
