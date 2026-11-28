/*
 * XREFs of ?NeedsScheduling@CElementAnimationManager@@UEAA_NXZ @ 0x1802F41B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CElementAnimationManager::NeedsScheduling(CElementAnimationManager *this)
{
  bool result; // al
  unsigned __int64 v3; // rsi

  result = 0;
  v3 = 0LL;
  do
  {
    if ( v3 >= *((_QWORD *)this + 3) )
      break;
    result = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8 * v3) + 104LL))(*(_QWORD *)(*((_QWORD *)this + 2) + 8 * v3)) == 0;
    ++v3;
  }
  while ( !result );
  return result;
}
