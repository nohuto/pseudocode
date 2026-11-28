/*
 * XREFs of ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180453DD8
 * Callers:
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18002983C (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ @ 0x18005E5A4 (-_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateDefaultTaskScheduler(const struct _GUID *a1, void **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = SHCoCreateInstance(0LL, &CLSID_ShellTaskScheduler, 0LL, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 24LL))(v7, 5LL);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v7)(
             v7,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v6);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL, 60000LL);
        v4 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v6)(v6, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
