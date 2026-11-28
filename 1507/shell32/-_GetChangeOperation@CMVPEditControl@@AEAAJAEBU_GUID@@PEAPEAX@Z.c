/*
 * XREFs of ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180372A6C
 * Callers:
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803776D0 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180372B98 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CPartialPropertyChangeOperation_CreateInstance @ 0x18050CB4C (CPartialPropertyChangeOperation_CreateInstance.c)
 */

__int64 __fastcall CMVPEditControl::_GetChangeOperation(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdi
  int CurrentAMV; // esi
  void *v9; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+28h] [rbp-50h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 11);
  CurrentAMV = -2147467262;
  if ( v4 )
  {
    CurrentAMV = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v10);
    if ( CurrentAMV >= 0 )
    {
      CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6, &v9);
      if ( CurrentAMV >= 0 )
      {
        CurrentAMV = CPartialPropertyChangeOperation_CreateInstance(v10, v9, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)CurrentAMV;
}
