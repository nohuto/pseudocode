/*
 * XREFs of MiWakeOnlyParticipatingProcessorsFromAssignedNode
 * Callers:
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     MiEngineAffinity
 *     MiLaunchZeroCalibrationProcessor
 */

void __fastcall MiWakeOnlyParticipatingProcessorsFromAssignedNode(__int64 a1)
{
  _DWORD *v1; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // r12d
  unsigned int v6; // ebx
  __int64 *v7; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10[9]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD **)a1;
  if ( **(_DWORD **)a1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = MiEngineAffinity((__int64)v1);
    if ( *((_WORD *)v7 + 8) )
    {
      do
      {
        *(_OWORD *)v10 = *(_OWORD *)(*((_QWORD *)v1 + 13) + 16LL * v6);
        v8 = v10[0];
        while ( v8 )
        {
          v9 = KiProcessorBlock[(unsigned int)KeFindFirstSetRightGroupAffinity(v10)];
          v8 &= ~*(_QWORD *)(v9 + 200);
          v10[0] = v8;
          MiLaunchZeroCalibrationProcessor(a1, v9, v5++);
        }
        ++v6;
      }
      while ( v6 < *((unsigned __int16 *)v7 + 8) );
    }
  }
  else
  {
    v3 = 0;
    v4 = *(_DWORD *)(a1 + 192) + 1;
    if ( *(_DWORD *)(a1 + 192) != -1 )
    {
      do
      {
        MiLaunchZeroCalibrationProcessor(a1, KiProcessorBlock[v3], v3);
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
}
