/*
 * XREFs of Amd64PauseProfilingInternal
 * Callers:
 *     Amd64PauseProfiling
 * Callees:
 *     <none>
 */

__int64 __fastcall Amd64PauseProfilingInternal(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // r9
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // ecx

  v2 = a2;
  v3 = 0LL;
  result = KiProcessorBlock[a2];
  v5 = *(_QWORD *)(result + 88);
  if ( *(_DWORD *)(v5 + 4) )
  {
    while ( *(int *)(*(_QWORD *)(v5 + 16) + 48 * v3 + 24) >= 2 )
    {
LABEL_16:
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *(_DWORD *)(v5 + 4) )
      {
        return result;
      }
    }
    v6 = 0;
    if ( *(_DWORD *)v5 != 1 )
    {
      if ( *(_DWORD *)v5 != 100 )
      {
        if ( *(_DWORD *)v5 != 101 )
        {
LABEL_15:
          v11 = *((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v6 + v3));
          result = __readmsr(v11) & 0xFFFFFFFFFFBFFFFFuLL;
          __writemsr(v11, result);
          goto LABEL_16;
        }
        v7 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
        if ( v7 == -48 )
        {
          v6 = 0;
        }
        else
        {
          v6 = *(_DWORD *)(v7 + 52);
        }
      }
      v8 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
      v9 = v8 + 24;
      if ( v8 != -24 )
      {
        v9 = *(_DWORD *)(v8 + 28);
      }
      v6 += v9;
    }
    v10 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
    if ( v10 )
    {
      LODWORD(v10) = *(_DWORD *)(v10 + 4);
    }
    v6 += v10;
    goto LABEL_15;
  }
  return result;
}
