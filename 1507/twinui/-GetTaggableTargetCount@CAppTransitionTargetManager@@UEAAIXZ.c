/*
 * XREFs of ?GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ @ 0x1801DC9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppTransitionTargetManager::GetTaggableTargetCount(CAppTransitionTargetManager *this)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // r14
  unsigned __int64 i; // r15

  v1 = 0;
  if ( *((_BYTE *)this + 96) )
  {
    v3 = *((_QWORD *)this + 5);
    for ( i = 0LL; i < v3; ++i )
      v1 += (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8 * i) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * i));
  }
  return v1;
}
