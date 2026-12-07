/*
 * XREFs of PfVerifyTraceBuffer
 * Callers:
 *     PfSnBuildDumpFromTrace
 * Callees:
 *     PfVerifyScenarioId
 */

char __fastcall PfVerifyTraceBuffer(_DWORD *a1, unsigned int a2, int *a3)
{
  char v3; // di
  __int64 v5; // rbx
  unsigned int *v6; // r9
  __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned __int64 v9; // rcx
  char *v10; // r8
  unsigned __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 i; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  int v16; // eax

  v3 = 0;
  if ( a2 < 0xD0 )
  {
    v16 = 10;
  }
  else
  {
    if ( ((unsigned __int8)a1 & 7) != 0 )
    {
      v16 = 15;
      goto LABEL_26;
    }
    if ( *a1 != 31 || a1[1] != 1128485697 )
    {
      v16 = 20;
      goto LABEL_26;
    }
    if ( a2 > 0x10000000 )
    {
      v16 = 23;
      goto LABEL_26;
    }
    if ( a1[19] > 1u )
    {
      v16 = 25;
      goto LABEL_26;
    }
    v5 = (unsigned int)a1[25];
    if ( (unsigned int)v5 > 0x84000 || a1[21] > 0x100000u )
    {
      v16 = 30;
      goto LABEL_26;
    }
    if ( a1[2] == a2 )
    {
      if ( !PfVerifyScenarioId((__int64)(a1 + 3)) )
      {
        v16 = 37;
        goto LABEL_26;
      }
      v9 = (unsigned __int64)v6 + v6[20];
      if ( (v9 & 7) != 0 )
      {
        v16 = 38;
        goto LABEL_26;
      }
      if ( v9 < (unsigned __int64)v6 || (v10 = (char *)v6 + v7, v9 >= (unsigned __int64)v6 + v7) )
      {
        v16 = 40;
        goto LABEL_26;
      }
      v11 = v9 + 16LL * v8 - 1;
      if ( v11 >= (unsigned __int64)v10 || v11 < (unsigned __int64)v6 )
      {
        v16 = 50;
        goto LABEL_26;
      }
      v12 = 0;
      for ( i = 0LL; i != 10; ++i )
      {
        v12 += v6[i + 28];
      }
      if ( v12 < v6[22] )
      {
        v16 = 120;
      }
      else
      {
        if ( (_DWORD)v5 )
        {
          v14 = (unsigned __int64)v6 + v6[24];
          if ( (v14 & 7) != 0 )
          {
            v16 = 65;
            goto LABEL_26;
          }
          if ( v14 < (unsigned __int64)v6 || v14 >= (unsigned __int64)v10 )
          {
            v16 = 80;
            goto LABEL_26;
          }
          v15 = v14 + 24 * v5 - 1;
          if ( v15 < (unsigned __int64)v6 || v15 >= (unsigned __int64)v10 )
          {
            v16 = 90;
            goto LABEL_26;
          }
        }
        v16 = 0;
        v3 = 1;
      }
    }
    else
    {
      v16 = 35;
    }
  }
LABEL_26:
  *a3 = v16;
  return v3;
}
