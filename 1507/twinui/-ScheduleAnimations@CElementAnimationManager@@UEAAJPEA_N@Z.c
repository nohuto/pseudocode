/*
 * XREFs of ?ScheduleAnimations@CElementAnimationManager@@UEAAJPEA_N@Z @ 0x1802F44C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CElementAnimationManager::ScheduleAnimations(CElementAnimationManager *this, bool *a2)
{
  int v2; // ebp
  unsigned __int64 v3; // rsi
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = 0LL;
  do
  {
    if ( v3 >= *((_QWORD *)this + 3) )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8 * v3) + 104LL))(*(_QWORD *)(*((_QWORD *)this + 2) + 8 * v3)) )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 2) + 8 * v3) + 144LL))(
             *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v3),
             &v7);
      if ( v2 >= 0 )
      {
        if ( v7 )
          *a2 = 1;
      }
    }
    ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
