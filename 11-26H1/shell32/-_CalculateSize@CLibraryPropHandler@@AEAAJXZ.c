/*
 * XREFs of ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18051F6F8
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x180521084 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WalkComplete@CLibraryPropHandler@@UEAAJJ@Z @ 0x18051F530 (-WalkComplete@CLibraryPropHandler@@UEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_CalculateSize(CLibraryPropHandler *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int i; // edi
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  void *ppv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-18h] BYREF

  ppv = 0LL;
  v2 = SHCoCreateInstance(0LL, &CLSID_NamespaceWalker, 0LL, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 54) = 0LL;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 56LL))(
           v3,
           3LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v7);
    if ( v2 >= 0 )
    {
      v10 = 0;
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
      if ( v2 >= 0 )
      {
        if ( v10 )
        {
          v6 = 0LL;
          v2 = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 &v6);
          if ( v2 >= 0 )
          {
            for ( i = 0; i < v10; ++i )
            {
              v8 = 0LL;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
                     v7,
                     i,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v8);
              if ( v2 < 0 )
                goto LABEL_12;
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 40LL))(v6, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            v2 = (*(__int64 (__fastcall **)(void *, void *, __int64, __int64, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v6,
                   12812LL,
                   260LL,
                   ((unsigned __int64)this + 416) & -(__int64)(this != 0LL));
LABEL_12:
            (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        else
        {
          v2 = CLibraryPropHandler::WalkComplete((CLibraryPropHandler *)((char *)this + 416));
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
