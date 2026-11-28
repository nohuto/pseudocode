/*
 * XREFs of ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x180374C18
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x180372084 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180371810 (-Release@CMVPToken@@UEAAKXZ.c)
 */

void __fastcall CMVPEditControl::_OnEditStyleChanged(CMVPEditControl *this)
{
  __int64 v1; // rdi
  int v3; // esi
  int v4; // ebp
  __int64 v5; // rdi
  CMVPToken *v6; // [rsp+20h] [rbp-88h] BYREF
  int v7; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v8[20]; // [rsp+34h] [rbp-74h] BYREF
  __int64 v9; // [rsp+48h] [rbp-60h]

  v1 = *((_QWORD *)this + 49);
  if ( v1 )
  {
    v3 = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 49));
    if ( v4 > 0 )
    {
      do
      {
        memset_0(v8, 0, 0x44uLL);
        v5 = *((_QWORD *)this + 49);
        v7 = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               (unsigned int)v3,
               &v7,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v9)(
                 v9,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v6) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v6 + 9) + 32LL))(*((_QWORD *)v6 + 9), 1LL);
            CMVPToken::Release(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
}
