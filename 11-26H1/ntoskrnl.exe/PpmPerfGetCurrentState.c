/*
 * XREFs of PpmPerfGetCurrentState
 * Callers:
 *     PoGetPerfStateAndParkingInfo
 *     PopProcessorInformation
 *     PpmWmiGetAllData
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PpmPerfGetCurrentState(
        __int64 a1,
        _DWORD *a2,
        unsigned int *a3,
        unsigned int *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  unsigned int v9; // r10d
  _DWORD *v10; // rbx
  unsigned __int64 result; // rax
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  __int64 v14; // rcx

  v6 = *(_DWORD **)(a1 + 35392);
  v9 = 100;
  if ( v6 && (v10 = *(_DWORD **)(a1 + 35400)) != 0LL )
  {
    result = (unsigned int)v6[134];
    v12 = v10[20];
    if ( v12 >= (unsigned int)result )
    {
      v12 = v6[134];
    }
    if ( a2 )
    {
      result = (unsigned int)v10[21];
      *a2 = result;
    }
    if ( a3 )
    {
      v13 = v6[114] * v6[134];
      result = 1374389535 * v13;
      *a3 = v13 / 0x64;
    }
    if ( a5 )
    {
      result = (unsigned int)(v12 < v6[116]) + 1;
      *a5 = result;
    }
    if ( a6 )
    {
      result = (unsigned int)v10[8];
      *a6 = result;
      if ( v10[7] < 0x64u )
      {
        result = (unsigned int)result | 4;
        *a6 = result;
      }
    }
  }
  else
  {
    if ( a2 )
    {
      *a2 = *(_DWORD *)(a1 + 68);
    }
    if ( a3 )
    {
      *a3 = *(_DWORD *)(a1 + 68);
    }
    if ( a5 )
    {
      *a5 = 0;
    }
    result = (unsigned __int64)a6;
    if ( a6 )
    {
      *a6 = 0;
    }
  }
  if ( a4 )
  {
    v14 = *(_QWORD *)(a1 + 35392);
    if ( v14 )
    {
      result = *(_QWORD *)(a1 + 35400);
      if ( result )
      {
        v9 = *(_DWORD *)(result + 148);
        if ( v9 == -1 )
        {
          v9 = *(_DWORD *)(result + 160);
        }
        result = *(unsigned int *)(v14 + 536);
        if ( v9 >= (unsigned int)result )
        {
          v9 = *(_DWORD *)(v14 + 536);
        }
      }
    }
    *a4 = v9;
  }
  return result;
}
