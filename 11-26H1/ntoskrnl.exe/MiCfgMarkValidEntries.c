/*
 * XREFs of MiCfgMarkValidEntries
 * Callers:
 *     NtSetInformationVirtualMemory
 * Callees:
 *     CfgAddressToBitState
 *     MiGetProtoPteAddress
 *     MiIsProcessCfgExportSuppressionEnabled
 *     MiObtainReferencedVadEx
 *     MiPopulateCfgBitMap
 *     MiReadVadFlags
 *     MiSectionControlArea
 *     MiSelectCfgBitMap
 *     MiStartingOffset
 *     MiUnlockAndDereferenceVad
 *     MiValidateUserCallTarget
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiCfgMarkValidEntries(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v11; // r14d
  unsigned int i; // edx
  __int64 v13; // rax
  __int64 v14; // r10
  unsigned int v15; // edi
  int v16; // r12d
  __int64 v17; // r13
  __int64 v19; // rax
  _DWORD *v20; // r12
  ULONG_PTR v21; // rax
  __int64 v22; // r8
  ULONG_PTR v23; // rdi
  unsigned __int64 v24; // r15
  int v25; // ebx
  __int64 v26; // rdx
  unsigned __int64 v27; // r15
  __int64 v28; // rdx
  unsigned int SessionId; // eax
  unsigned __int64 v30; // rax
  _KPROCESS *Process; // [rsp+40h] [rbp-20h]
  __int128 v32; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v33; // [rsp+58h] [rbp-8h]
  unsigned int v35; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v36; // [rsp+B0h] [rbp+50h]

  v36 = a3;
  LODWORD(v33) = 0;
  v35 = 0;
  *a6 = 0;
  v32 = 0LL;
  if ( (((unsigned __int16)a2 | (unsigned __int16)a3) & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  v11 = a5;
  for ( i = 1; i < a5; ++i )
  {
    if ( *(_QWORD *)(a4 + 16LL * (i - 1)) > *(_QWORD *)(a4 + 16LL * i) )
    {
      return 3221225485LL;
    }
  }
  if ( *(_QWORD *)(a4 + 16LL * (a5 - 1)) >= a3 )
  {
    return 3221225485LL;
  }
  v13 = MiSelectCfgBitMap(a1, a2, 0LL, a4);
  v15 = 0;
  v16 = a7 & 1;
  v17 = v13;
  while ( v15 < v11 )
  {
    if ( (*(_DWORD *)(a4 + 16LL * v15) & 0xF) != (unsigned __int64)*(unsigned int *)(v17 + 24) )
    {
      return 3221225485LL;
    }
    v19 = *(_QWORD *)(a4 + 16LL * v15 + 8);
    if ( (v19 & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      return 3221225485LL;
    }
    if ( (v19 & 0x18) != 0 )
    {
      return 3221225659LL;
    }
    if ( v16 && (v19 & 1) != 0 )
    {
      return 3221225506LL;
    }
    if ( (v19 & 4) != 0 )
    {
      if ( !MiIsProcessCfgExportSuppressionEnabled(v14) )
      {
        return 3221225506LL;
      }
      v27 = a2 + *(_QWORD *)(a4 + 8 * v26);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( ((unsigned int)CfgAddressToBitState(v27, *(const signed __int64 **)v17) != 2
         || !MiIsProcessCfgExportSuppressionEnabled((__int64)Process))
        && !(unsigned int)MiValidateUserCallTarget(v27, v17) )
      {
        return 3221225506LL;
      }
      v14 = a1;
    }
    ++v15;
  }
  v20 = a6;
  if ( *a6 == v11 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 1040) + 1392LL) )
  {
    return 3221225541LL;
  }
  v21 = MiObtainReferencedVadEx(a2, 0, (int *)&v35);
  v23 = v21;
  if ( !v21 )
  {
    return v35;
  }
  v24 = v36;
  if ( a2 + v36 - 1 <= (((*(unsigned int *)(v21 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v21 + 33) << 32)) << 12) | 0xFFF)
    && (!a8
     || (a6 = 0LL, (MiReadVadFlags(v21) & 0x80000) == 0)
     && **(_QWORD **)(v23 + 80) == MiSectionControlArea(v28)
     && (*(unsigned int *)(v23 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 32) << 32)) << 12 == a2
     && (MiGetProtoPteAddress(
           v23,
           *(unsigned int *)(v23 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 32) << 32),
           0,
           (__int64 *)&a6),
         SessionId = PsGetSessionIdEx(a1),
         v30 = MiStartingOffset((__int64)a6, *(_QWORD *)(v23 + 88), SessionId),
         v30 == a9)) )
  {
    LODWORD(v32) = v11;
    *((_QWORD *)&v32 + 1) = a4;
    v33 = v20;
    v25 = MiPopulateCfgBitMap(
            (__int64 *)v17,
            (unsigned __int64)&v32,
            v22,
            1,
            a2,
            (a2 + v24 + 4094) & 0xFFFFFFFFFFFFF000uLL,
            0LL);
    if ( v25 >= 0 )
    {
      v25 = 0;
    }
  }
  else
  {
    v25 = -1073741811;
  }
  MiUnlockAndDereferenceVad(v23);
  return (unsigned int)v25;
}
