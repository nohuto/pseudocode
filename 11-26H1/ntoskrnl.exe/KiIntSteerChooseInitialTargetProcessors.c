/*
 * XREFs of KiIntSteerChooseInitialTargetProcessors
 * Callers:
 *     KiIntSteerConnect
 * Callees:
 *     KeIntSteerGetSteeringMode
 *     KiIntPartGetLowestClassProcessorInMask
 *     KiIntRedirectConnnect
 */

__int64 __fastcall KiIntSteerChooseInitialTargetProcessors(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 *v7; // r14
  unsigned int v9; // r15d
  int v11; // esi
  int SteeringMode; // ebp
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v17; // rcx

  v7 = (__int64 *)(a3 + 24);
  v9 = a2;
  v11 = 0;
  *(_OWORD *)a6 = 0LL;
  SteeringMode = KeIntSteerGetSteeringMode(a1, a2, a5, *(_DWORD *)(a3 + 16), a3 + 24);
  if ( SteeringMode != 2 || (v11 = KiIntRedirectConnnect(a1, v9, a3), v11 >= 0) )
  {
    v13 = *(unsigned __int16 *)(a3 + 32);
    *(_WORD *)(a6 + 8) = v13;
    if ( SteeringMode )
    {
      v14 = *v7 & qword_140F15DE8[v13];
      *(_QWORD *)a6 = v14;
      if ( v14 )
      {
        v7 = (__int64 *)a6;
      }
      v15 = *((_DWORD *)KiGlobalState + (unsigned int)KiIntPartGetLowestClassProcessorInMask((__int64)v7));
      *(_DWORD *)(a6 + 10) = 0;
      *(_WORD *)(a6 + 14) = 0;
      *(_QWORD *)a6 = 1LL << v15;
      *(_WORD *)(a6 + 8) = v15 >> 6;
      goto LABEL_6;
    }
    v17 = *v7;
    *(_QWORD *)a6 = *v7;
    if ( KiIntSteerAffinitizedInterrupts.Count <= (unsigned __int16)v13 )
    {
      if ( KiIntSteerAffinitizedInterrupts.Size <= (unsigned __int16)v13 )
      {
        goto LABEL_6;
      }
      KiIntSteerAffinitizedInterrupts.Count = v13 + 1;
    }
    KiIntSteerAffinitizedInterrupts.Bitmap[v13] |= v17;
LABEL_6:
    *a7 = SteeringMode;
  }
  return (unsigned int)v11;
}
