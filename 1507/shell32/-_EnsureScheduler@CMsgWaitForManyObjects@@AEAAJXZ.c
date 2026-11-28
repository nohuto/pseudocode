/*
 * XREFs of ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x180501A74
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMsgWaitForManyObjects::_EnsureScheduler(CMsgWaitForManyObjects *this)
{
  HRESULT v1; // esi
  _QWORD *v2; // r14
  void *v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 568);
  if ( !*((_QWORD *)this + 71) )
  {
    v1 = SHCoCreateInstance(0LL, &CLSID_ShellTaskScheduler, 0LL, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v4 + 24LL))(v4, 5LL);
      if ( v1 >= 0 )
      {
        v1 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v4)(
               v4,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               v2);
        if ( v1 >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 48LL))(*v2, 1LL, 60000LL);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v1;
}
