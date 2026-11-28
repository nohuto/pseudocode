/*
 * XREFs of ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x1803742A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ @ 0x1803724A8 (-_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ.c)
 *     ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z @ 0x1803738EC (-_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z.c)
 */

__int64 __fastcall CMVQueryEnumString::_Next(void **this, unsigned __int16 **a2)
{
  int v4; // ebp
  unsigned int v5; // esi
  int v6; // r15d
  BOOL v8[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-38h] BYREF

  v4 = CMVQueryEnumString::_EnsureEnumerator(this);
  v5 = 1;
  if ( v4 >= 0 )
  {
    v6 = 0;
    do
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *, _BYTE *))(*(_QWORD *)this[6] + 24LL))(
             this[6],
             1LL,
             &pv,
             v10);
      if ( v4 )
        return 0;
      if ( (*(int (__fastcall **)(void *, LPVOID, _QWORD, GUID *, BOOL *))(*(_QWORD *)this[5] + 40LL))(
             this[5],
             pv,
             0LL,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             v8) >= 0 )
      {
        if ( (int)CMVQueryEnumString::_GetValueFromFilterCondition(
                    (CMVQueryEnumString *)this,
                    *(struct IFilterCondition **)v8,
                    a2) >= 0 )
        {
          *((_DWORD *)a2 + 2) &= v4;
          v6 = 1;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
      }
      CoTaskMemFree(pv);
    }
    while ( !v6 );
  }
  if ( v4 )
    return 0;
  return v5;
}
