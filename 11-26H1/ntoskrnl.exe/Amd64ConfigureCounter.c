/*
 * XREFs of Amd64ConfigureCounter
 * Callers:
 *     Amd64DisableMonitoring
 *     Amd64EnableMonitoring
 *     Amd64RestartProfilingInternal
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Amd64ConfigureCounter(unsigned int a1, int a2, char a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v11; // r10
  int v12; // edx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  unsigned __int64 result; // rax

  LODWORD(v6) = KeGetPcr()->Prcb.Number;
  v7 = (unsigned int)v6;
  v11 = *(_QWORD *)(KiProcessorBlock[v6] + 88);
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 99;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = v11 + 72;
        }
        else
        {
          v14 = 0LL;
        }
      }
      else
      {
        v14 = v11 + 48;
      }
    }
    else
    {
      v14 = v11 + 24;
    }
  }
  else
  {
    v14 = *(_QWORD *)(KiProcessorBlock[v6] + 88);
  }
  if ( !*(_DWORD *)v14 )
  {
    v15 = *(_QWORD *)(v14 + 16);
    if ( *(_BYTE *)(*(_QWORD *)(v15 + 48LL * a1 + 16) + 8LL) )
    {
      if ( a3 )
      {
        v16 = **(_QWORD **)(v15 + 48LL * (a1 + 1) + 16) | 0x400000LL;
        if ( a6 )
        {
          v17 = 0xFFFFLL;
        }
        else
        {
          v17 = 0LL;
        }
        __writemsr(*((_DWORD *)&Amd64PerfCounterRegisters + a1 + 1), v17);
        v18 = 0;
        if ( *(_DWORD *)v14 != 1 )
        {
          if ( *(_DWORD *)v14 != 100 )
          {
            if ( *(_DWORD *)v14 != 101 )
            {
LABEL_28:
              __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + a1 + v18 + 1), v16);
              goto LABEL_36;
            }
            v19 = *(_QWORD *)(KiProcessorBlock[(unsigned int)v6] + 88);
            if ( v19 == -48 )
            {
              v18 = 0;
            }
            else
            {
              v18 = *(_DWORD *)(v19 + 52);
            }
          }
          v20 = *(_QWORD *)(KiProcessorBlock[(unsigned int)v6] + 88);
          v21 = v20 + 24;
          if ( v20 != -24 )
          {
            v21 = *(_DWORD *)(v20 + 28);
          }
          v18 += v21;
        }
        v22 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
        if ( v22 )
        {
          LODWORD(v22) = *(_DWORD *)(v22 + 4);
        }
        v18 += v22;
        goto LABEL_28;
      }
      __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + a1 + 1), 0LL);
LABEL_30:
      v23 = 0;
      if ( *(_DWORD *)v14 != 1 )
      {
        if ( *(_DWORD *)v14 != 100 )
        {
          if ( *(_DWORD *)v14 != 101 )
          {
LABEL_70:
            v25 = 0LL;
            goto LABEL_71;
          }
          v24 = *(_QWORD *)(KiProcessorBlock[(unsigned int)v6] + 88);
          if ( v24 == -48 )
          {
            v23 = 0;
          }
          else
          {
            v23 = *(_DWORD *)(v24 + 52);
          }
        }
        v35 = *(_QWORD *)(KiProcessorBlock[(unsigned int)v6] + 88);
        v36 = v35 + 24;
        if ( v35 != -24 )
        {
          v36 = *(_DWORD *)(v35 + 28);
        }
        v23 += v36;
      }
      v37 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
      if ( v37 )
      {
        LODWORD(v37) = *(_DWORD *)(v37 + 4);
      }
      v23 += v37;
      goto LABEL_70;
    }
  }
  if ( !a3 )
  {
    goto LABEL_30;
  }
LABEL_36:
  if ( a6 )
  {
    v25 = a5 | 0x500000;
  }
  else
  {
    a4 = 0LL;
    v25 = a5 | 0x400000;
  }
  v26 = 0;
  if ( *(_DWORD *)v14 != 1 )
  {
    if ( *(_DWORD *)v14 != 100 )
    {
      if ( *(_DWORD *)v14 != 101 )
      {
        goto LABEL_51;
      }
      v27 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
      if ( v27 == -48 )
      {
        v26 = 0;
      }
      else
      {
        v26 = *(_DWORD *)(v27 + 52);
      }
    }
    v28 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
    v29 = v28 + 24;
    if ( v28 != -24 )
    {
      v29 = *(_DWORD *)(v28 + 28);
    }
    v26 += v29;
  }
  v30 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
  if ( v30 )
  {
    LODWORD(v30) = *(_DWORD *)(v30 + 4);
  }
  v26 += v30;
LABEL_51:
  __writemsr(*((_DWORD *)&Amd64PerfCounterRegisters + v26 + a1), -a4);
  v23 = 0;
  if ( *(_DWORD *)v14 != 1 )
  {
    if ( *(_DWORD *)v14 != 100 )
    {
      if ( *(_DWORD *)v14 != 101 )
      {
        goto LABEL_71;
      }
      v31 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
      if ( v31 == -48 )
      {
        v23 = 0;
      }
      else
      {
        v23 = *(_DWORD *)(v31 + 52);
      }
    }
    v32 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
    v33 = v32 + 24;
    if ( v32 != -24 )
    {
      v33 = *(_DWORD *)(v32 + 28);
    }
    v23 += v33;
  }
  v34 = *(_QWORD *)(KiProcessorBlock[v7] + 88);
  if ( v34 )
  {
    LODWORD(v34) = *(_DWORD *)(v34 + 4);
  }
  v23 += v34;
LABEL_71:
  result = v25;
  __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + a1 + v23), v25);
  return result;
}
