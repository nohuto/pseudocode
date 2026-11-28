/*
 * XREFs of ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x180262768
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180261588 (--1CCategoryEnum@@EEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCategoryEnum::_ClearCategories(CCategoryEnum *this)
{
  unsigned int i; // r15d
  __int64 v3; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v4[8]; // [rsp+48h] [rbp-28h] BYREF
  __int16 v5; // [rsp+50h] [rbp-20h] BYREF
  __int64 v6; // [rsp+52h] [rbp-1Eh]
  __int64 v7; // [rsp+5Ah] [rbp-16h]
  int v8; // [rsp+62h] [rbp-Eh]
  __int16 v9; // [rsp+66h] [rbp-Ah]

  if ( *((_QWORD *)this + 7) && *((_QWORD *)this + 6) )
  {
    for ( i = 0;
          !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             i,
             v4);
          ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**((_QWORD **)this + 6) + 80LL))(
             *((_QWORD *)this + 6),
             0LL,
             v4,
             0LL,
             0LL,
             0,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v3) >= 0 )
      {
        v6 = 0LL;
        v7 = 0LL;
        v8 = 0;
        v9 = 0;
        v5 = 0;
        (*(void (__fastcall **)(__int64, char *, __int16 *))(*(_QWORD *)v3 + 48LL))(v3, (char *)this + 108, &v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
}
