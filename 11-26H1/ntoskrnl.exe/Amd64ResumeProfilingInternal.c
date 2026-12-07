/*
 * XREFs of Amd64ResumeProfilingInternal
 * Callers:
 *     Amd64ResumeProfiling
 * Callees:
 *     <none>
 */

__int64 __fastcall Amd64ResumeProfilingInternal(int a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 result; // rax
  __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // ecx

  v2 = a2;
  result = KiProcessorBlock[a2];
  v4 = *(_QWORD *)(result + 88);
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = v5 - 99;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v4 += 72LL;
        }
        else
        {
          v4 = 0LL;
        }
      }
      else
      {
        v4 += 48LL;
      }
    }
    else
    {
      v4 += 24LL;
    }
  }
  v7 = 0LL;
  if ( *(_DWORD *)(v4 + 4) )
  {
    while ( *(int *)(*(_QWORD *)(v4 + 16) + 48 * v7 + 24) >= 2 )
    {
LABEL_24:
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *(_DWORD *)(v4 + 4) )
      {
        return result;
      }
    }
    v8 = 0;
    if ( *(_DWORD *)v4 != 1 )
    {
      if ( *(_DWORD *)v4 != 100 )
      {
        if ( *(_DWORD *)v4 != 101 )
        {
LABEL_23:
          v13 = *((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v8 + v7));
          result = __readmsr(v13) | 0x400000;
          __writemsr(v13, result);
          goto LABEL_24;
        }
        v9 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
        if ( v9 == -48 )
        {
          v8 = 0;
        }
        else
        {
          v8 = *(_DWORD *)(v9 + 52);
        }
      }
      v10 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
      v11 = v10 + 24;
      if ( v10 != -24 )
      {
        v11 = *(_DWORD *)(v10 + 28);
      }
      v8 += v11;
    }
    v12 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
    if ( v12 )
    {
      LODWORD(v12) = *(_DWORD *)(v12 + 4);
    }
    v8 += v12;
    goto LABEL_23;
  }
  return result;
}
