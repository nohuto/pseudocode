/*
 * XREFs of Amd64CheckCoreEventConstraints
 * Callers:
 *     Amd64AllocateCounter
 * Callees:
 *     <none>
 */

char __fastcall Amd64CheckCoreEventConstraints(int a1, int a2, unsigned __int64 a3, _BYTE *a4)
{
  __int64 v5; // r10
  int v6; // ecx
  int v7; // r8d
  int v8; // edx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx

  if ( KeGetCurrentPrcb()->CpuType < 0x17u
    || (v5 = (unsigned __int8)a3 | (unsigned int)(a3 >> 24) & 0xF00, (_DWORD)v5 != 3) )
  {
    *a4 = 0;
    return 1;
  }
  if ( ((1 << a1) & 0x15) == 0 )
  {
    return 0;
  }
  LODWORD(v5) = KeGetPcr()->Prcb.Number;
  v6 = 0;
  v7 = 0;
  v8 = a2 - 1;
  if ( v8 )
  {
    v9 = v8 - 99;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        goto LABEL_16;
      }
      v10 = *(_QWORD *)(KiProcessorBlock[v5] + 88);
      if ( v10 == -48 )
      {
        v7 = 0;
      }
      else
      {
        v7 = *(_DWORD *)(v10 + 52);
      }
    }
    v11 = *(_QWORD *)(KiProcessorBlock[v5] + 88);
    v12 = 0;
    if ( v11 != -24 )
    {
      v12 = *(_DWORD *)(v11 + 28);
    }
    v7 += v12;
  }
  v13 = *(_QWORD *)(KiProcessorBlock[v5] + 88);
  if ( v13 )
  {
    v6 = *(_DWORD *)(v13 + 4);
  }
  v7 += v6;
LABEL_16:
  if ( __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v7 + a1 + 1))) )
  {
    return 0;
  }
  *a4 = 1;
  return 1;
}
