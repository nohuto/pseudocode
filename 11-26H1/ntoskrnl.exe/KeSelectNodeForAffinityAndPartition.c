/*
 * XREFs of KeSelectNodeForAffinityAndPartition
 * Callers:
 *     KiUpdateProcessGlobalIdealNode
 *     PspAllocateProcess
 * Callees:
 *     ExGenRandom
 *     KeEnumerateNextProcessor
 *     KiDoesNodeIntersectAffinity
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall KeSelectNodeForAffinityAndPartition(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // ebx
  int v7; // edi
  unsigned __int16 v8; // si
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // cx
  unsigned int i; // edi
  unsigned __int16 *v13[2]; // [rsp+20h] [rbp-68h] BYREF
  __int16 v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+32h] [rbp-56h]
  __int16 v16; // [rsp+36h] [rbp-52h]
  int v17; // [rsp+90h] [rbp+8h] BYREF

  v15 = 0;
  v16 = 0;
  v17 = 0;
  v4 = RtlCountSetBitsAffinityEx((unsigned __int16 *)a1);
  v13[0] = (unsigned __int16 *)a1;
  v5 = (ExGenRandom(1) & 0x7FFFFFFFuLL) % v4;
  v6 = 0;
  v7 = (unsigned __int16)v5;
  v14 = 0;
  v13[1] = *(unsigned __int16 **)(a1 + 8);
  while ( !(unsigned int)KeEnumerateNextProcessor(&v17, v13) && v6 != v7 )
  {
    ++v6;
  }
  v8 = *(_WORD *)(*(_QWORD *)(KiProcessorBlock[v17] + 192) + 138LL);
  v9 = v8;
  if ( a2 )
  {
    v10 = KeNumberNodes;
    for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      if ( v9 >= v10 )
      {
        v9 = 0;
      }
      if ( KiDoesNodeIntersectAffinity(KeNodeBlock[v9]) )
      {
        if ( *(_QWORD *)(56320LL * v9 + *(_QWORD *)(*(_QWORD *)a2 + 16LL) + 13888) )
        {
          break;
        }
        ++v9;
      }
      v10 = KeNumberNodes;
    }
    if ( i == (unsigned __int16)KeNumberNodes )
    {
      v9 = v8;
    }
  }
  return KeNodeBlock[v9];
}
