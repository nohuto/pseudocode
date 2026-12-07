/*
 * XREFs of PspInitializeSystemDlls
 * Callers:
 *     PspInitPhase2
 * Callees:
 *     PspLookupEntryPoint
 *     PspWow64GetSharedInformation
 *     PsQuerySystemDllInfo
 */

void PspInitializeSystemDlls()
{
  int i; // ebx
  _UNKNOWN **SystemDllInfo; // rsi
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 *v4; // rbp
  char **v5; // r15
  int v6; // eax
  char *v7; // rcx
  char *v8; // [rsp+70h] [rbp+8h] BYREF

  v8 = 0LL;
  for ( i = 0; i < 6; ++i )
  {
    SystemDllInfo = PsQuerySystemDllInfo(i);
    if ( SystemDllInfo )
    {
      v2 = 2LL * i;
      v3 = 0;
      v4 = &qword_140D23368[v2];
      v5 = (&NtdllExportInformation)[v2];
      while ( v3 < *(_DWORD *)v4 )
      {
        v6 = PspLookupEntryPoint((__int64)SystemDllInfo, v5[2 * v3], &v8);
        if ( v6 < 0 )
        {
          KeBugCheckEx(0x6Bu, v6, 6uLL, 0LL, 0LL);
        }
        v7 = v5[2 * v3++ + 1];
        *(_QWORD *)v7 = v8;
      }
      if ( i == 1 )
      {
        *((_QWORD *)PspWow64GetSharedInformation(1) + 6) = SystemDllInfo[3];
      }
    }
  }
}
