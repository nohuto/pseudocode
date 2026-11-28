/*
 * XREFs of ?GetRelevance@CSubGroupMFUSortData@GridGrouping@@UEAAMXZ @ 0x1802C1920
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

float __fastcall GridGrouping::CSubGroupMFUSortData::GetRelevance(GridGrouping::CSubGroupMFUSortData *this)
{
  __int64 v1; // rdi
  float result; // xmm0_4

  v1 = *((_QWORD *)this + 3);
  result = 0.0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 3));
  return result;
}
