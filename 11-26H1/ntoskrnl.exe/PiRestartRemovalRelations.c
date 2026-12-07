/*
 * XREFs of PiRestartRemovalRelations
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PipClearDevNodeProblem
 *     PnpRestartDeviceNode
 */

__int64 __fastcall PiRestartRemovalRelations(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  _DWORD *v11; // rbx

  v6 = 0LL;
  while ( *(_BYTE *)(a2 + 8) )
  {
    v7 = *(_DWORD **)a2;
    if ( (unsigned int)v6 >= **(_DWORD **)a2 || !v7 )
    {
      break;
    }
    v8 = 3 * v6;
    v6 = (unsigned int)(v6 + 1);
    v9 = *(_QWORD *)&v7[2 * v8 + 4];
    if ( v9 )
    {
      result = *(_QWORD *)(v9 + 312);
      v11 = *(_DWORD **)(result + 40);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v9 == a3 )
    {
      result = *(unsigned int *)(a1 + 152);
      if ( (result & 2) == 0 && v11[75] == 788 && (v11[99] & 0x2000) != 0 && v11[101] == 21 )
      {
        PipClearDevNodeProblem((__int64)v11);
        goto LABEL_17;
      }
    }
    else if ( (v11[99] & 0x6000) == 0 && v11[75] == 788 )
    {
LABEL_17:
      result = PnpRestartDeviceNode((__int64)v11);
    }
  }
  return result;
}
