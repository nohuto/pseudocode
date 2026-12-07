/*
 * XREFs of ExpComputeLookasideDepth
 * Callers:
 *     ?ExpLookasideMgrPerProcWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 *     ?ExpScanSystemLookasideLists@@YAXK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpComputeLookasideDepth(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  int v5; // r8d
  signed int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  __int16 v10; // r9
  unsigned int v11; // kr00_4
  unsigned int v12; // edx

  v3 = *(_DWORD *)(a1 + 20);
  v5 = *(_DWORD *)(a1 + 80);
  v6 = *(unsigned __int16 *)(a1 + 18);
  *(_DWORD *)(a1 + 80) = v3;
  result = 0xFFFFLL;
  if ( (_WORD)v6 != 0xFFFF )
  {
    v8 = v3 - v5;
    result = (unsigned int)(25 * a3);
    v9 = *(unsigned __int16 *)(a1 + 16);
    if ( v8 >= (unsigned int)result )
    {
      result = 1000 * a2 / v8;
      if ( (unsigned int)result >= 5 )
      {
        v11 = result * (v6 - v9);
        result = 30LL;
        v12 = v11 / 0x7D0 + 5;
        if ( v12 > 0x1E )
        {
          v12 = 30;
        }
        v10 = v12 + v9;
        if ( (int)(v12 + v9) > v6 )
        {
          v10 = v6;
        }
        goto LABEL_5;
      }
      if ( v9 >= 5 )
      {
        *(_WORD *)(a1 + 16) = v9 - 1;
        return result;
      }
    }
    else if ( v9 >= 0xE )
    {
      *(_WORD *)(a1 + 16) = v9 - 10;
      return result;
    }
    v10 = 4;
LABEL_5:
    *(_WORD *)(a1 + 16) = v10;
  }
  return result;
}
