/*
 * XREFs of ?IsBurner@CMtPtLocal@@UEAAHXZ @ 0x1801227E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  unsigned int v1; // esi
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(CMtPtLocal *, int *, _BYTE *))(*(_QWORD *)this + 256LL))(this, &v3, v4) >= 0 )
    return v3 & 0x60F3E6;
  return v1;
}
