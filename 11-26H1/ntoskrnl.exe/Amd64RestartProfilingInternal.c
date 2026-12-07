/*
 * XREFs of Amd64RestartProfilingInternal
 * Callers:
 *     Amd64RestartProfiling
 * Callees:
 *     Amd64ConfigureCounter
 */

unsigned __int64 __fastcall Amd64RestartProfilingInternal(int a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r14
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rax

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
  v7 = *(_QWORD *)(v4 + 16);
  v8 = 0LL;
  if ( *(_DWORD *)(v4 + 4) )
  {
    while ( 1 )
    {
      v9 = *(_DWORD *)(v7 + 48 * v8 + 24);
      if ( v9 >= 2 )
      {
        break;
      }
      result = Amd64ConfigureCounter(
                 v8,
                 *(_DWORD *)v4,
                 1,
                 *(_QWORD *)(v7 + 48 * v8),
                 **(_QWORD **)(v7 + 48 * v8 + 16),
                 v9 != 1);
LABEL_25:
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= *(_DWORD *)(v4 + 4) )
      {
        return result;
      }
    }
    v10 = 0;
    if ( *(_DWORD *)v4 != 1 )
    {
      if ( *(_DWORD *)v4 != 100 )
      {
        if ( *(_DWORD *)v4 != 101 )
        {
LABEL_24:
          result = 0LL;
          __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v10 + v8)), 0LL);
          goto LABEL_25;
        }
        v11 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
        if ( v11 == -48 )
        {
          v10 = 0;
        }
        else
        {
          v10 = *(_DWORD *)(v11 + 52);
        }
      }
      v12 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
      v13 = v12 + 24;
      if ( v12 != -24 )
      {
        v13 = *(_DWORD *)(v12 + 28);
      }
      v10 += v13;
    }
    v14 = *(_QWORD *)(KiProcessorBlock[v2] + 88);
    if ( v14 )
    {
      LODWORD(v14) = *(_DWORD *)(v14 + 4);
    }
    v10 += v14;
    goto LABEL_24;
  }
  return result;
}
