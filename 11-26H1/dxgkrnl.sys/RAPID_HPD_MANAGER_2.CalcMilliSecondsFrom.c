/*
 * XREFs of ?CalcMilliSecondsFrom@RAPID_HPD_MANAGER_2@@AEAAI_J@Z
 * Callers:
 *     ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(RAPID_HPD_MANAGER_2 *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  QpcTimeStamp = 0LL;
  v2 = KeQueryInterruptTimePrecise(&QpcTimeStamp) - a2;
  v3 = 0LL;
  if ( v2 >= 0 )
  {
    v3 = v2;
  }
  return v3 / 10000;
}
