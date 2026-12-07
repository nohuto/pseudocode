/*
 * XREFs of MiUpdateBackgroundZeroingActive
 * Callers:
 *     MiDecrementZeroEngineThread
 *     MiFindOptimalEngineToAddThread
 *     MiIncrementZeroEngineThread
 *     MiResumeBackgroundZeroing
 * Callees:
 *     <none>
 */

char __fastcall MiUpdateBackgroundZeroingActive(__int64 a1)
{
  char v1; // r8
  int i; // r9d
  __int64 v3; // rax
  __int64 v4; // rdx

  v1 = 0;
  for ( i = 0; i < 3; ++i )
  {
    if ( *(_DWORD *)(a1 + 504LL * i + 244) )
    {
      v1 = 1;
      break;
    }
  }
  v3 = 56320LL * *(unsigned int *)(a1 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
  if ( *(_BYTE *)(v3 + v4 + 14216) != v1 )
  {
    *(_BYTE *)(v3 + v4 + 14216) = v1;
  }
  return v1;
}
