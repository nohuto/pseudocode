/*
 * XREFs of WheapPersistPageForMemoryError
 * Callers:
 *     WheaRecoveryBugCheck
 *     WheaReportHwError
 * Callees:
 *     HalSetEnvironmentVariableEx
 */

void __fastcall WheapPersistPageForMemoryError(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int *v2; // r10
  unsigned int *v3; // rdx
  char v4; // r9
  unsigned int i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 104) & 0x20) != 0 )
  {
    v1 = *(unsigned __int16 *)(a1 + 10);
    if ( (_WORD)v1 )
    {
      v2 = 0LL;
      v3 = (unsigned int *)(a1 + 128);
      v4 = 0;
      for ( i = 0; i < v1; ++i )
      {
        v2 = &v3[18 * i];
        if ( (*(_BYTE *)(a1 + 72LL * i + 140) & 1) != 0 )
        {
          v4 = 1;
          break;
        }
      }
      if ( v4 )
      {
        v3 = v2;
      }
      v6 = *((_QWORD *)v3 + 2) - *(_QWORD *)&MEMORY_ERROR_SECTION_GUID.Data1;
      if ( !v6 )
      {
        v6 = *((_QWORD *)v3 + 3) - *(_QWORD *)MEMORY_ERROR_SECTION_GUID.Data4;
      }
      if ( !v6 )
      {
        v7 = a1 + *v3;
        if ( v7 )
        {
          if ( (*(_BYTE *)v7 & 2) != 0 )
          {
            v8 = *(_QWORD *)(v7 + 16) >> 12;
            HalSetEnvironmentVariableEx(
              L"UncorrectedBadMemoryPage",
              (__int64)&WheapHardwareErrorGuid,
              (__int64)&v8,
              8u,
              7);
          }
        }
      }
    }
  }
}
