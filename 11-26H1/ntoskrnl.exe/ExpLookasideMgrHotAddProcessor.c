/*
 * XREFs of ExpLookasideMgrHotAddProcessor
 * Callers:
 *     ExInitializeProcessor
 * Callees:
 *     KeAddProcessorAffinityEx
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall ExpLookasideMgrHotAddProcessor(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r15d
  __int64 v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // r12
  unsigned int v6; // esi
  unsigned int i; // ebp
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // r11

  v1 = 0LL;
  v2 = *(_DWORD *)(a1 + 36);
  v3 = 2LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL);
  v4 = *((_DWORD *)ExpPerProcLookasideMgr + 2 * v3 + 150);
  if ( v4 )
  {
    v5 = *((_QWORD *)ExpPerProcLookasideMgr + v3 + 76);
    v6 = -1;
    for ( i = 0; i < v4; ++i )
    {
      v8 = v6;
      v9 = RtlCountSetBitsAffinityEx(*(unsigned __int16 **)(v5 + 32LL * i + 16));
      if ( v9 < v6 )
      {
        v6 = v9;
      }
      if ( v9 >= v8 )
      {
        v10 = v1;
      }
      v1 = v10;
    }
  }
  return KeAddProcessorAffinityEx(*(unsigned __int16 **)(v1 + 16), v2);
}
