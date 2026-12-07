/*
 * XREFs of KdpGetContext
 * Callers:
 *     KdpGetContextEx
 *     KdpGetContextOrig
 * Callees:
 *     KdpCopyContext
 *     KdpInitializeExtendedContext
 */

__int64 __fastcall KdpGetContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v7; // r9
  int v8; // ebp
  int v9; // ecx
  int v10; // ebx
  unsigned int v11; // ebx
  __int64 result; // rax

  v4 = *(unsigned __int16 *)(a1 + 6);
  if ( (unsigned __int16)v4 >= 0x800u )
  {
    goto LABEL_14;
  }
  v7 = KiProcessorBlock[v4];
  if ( !v7 )
  {
    goto LABEL_14;
  }
  if ( (_WORD)v4 != (unsigned __int16)KeGetPcr()->Prcb.Number )
  {
    a3 = *(_QWORD *)(v7 + 36992);
  }
  v8 = *(_DWORD *)(a3 + 48);
  v9 = 1264;
  if ( (v8 & 0x100040) == 0x100040 )
  {
    v9 = KeXStateLength + 800;
  }
  v10 = v9 + 32;
  if ( (v8 & 0x100080) != 0x100080 )
  {
    v10 = v9;
  }
  v11 = v10 + 15;
  if ( v11 <= *(unsigned __int16 *)(a2 + 2) )
  {
    KdpInitializeExtendedContext(*(_DWORD **)(a2 + 8), v8);
    KdpCopyContext(*(_QWORD *)(a2 + 8), v8, a3);
    if ( (v8 & 0x100040) != 0x100040 && (v8 & 0x100080) != 0x100080 )
    {
      LOWORD(v11) = 1232;
    }
    *(_WORD *)a2 = v11;
    result = 0LL;
  }
  else
  {
LABEL_14:
    result = 3221225473LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
