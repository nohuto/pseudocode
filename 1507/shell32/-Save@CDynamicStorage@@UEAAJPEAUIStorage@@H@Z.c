/*
 * XREFs of ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x18039EA20
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDynamicStorage::Save(CDynamicStorage *this, struct IStorage *a2)
{
  int Instance; // esi
  int v4; // r14d
  _DWORD *v6; // rax
  IUnknown **Ptr; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v13[32]; // [rsp+50h] [rbp-19h] BYREF

  Instance = 0;
  v4 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v4 >= (int)v6 )
      break;
    Instance = StringCchPrintfW(v13, 32LL, L"Item %d", (unsigned int)v4);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a2->lpVtbl->CreateStream)(
                   a2,
                   v13,
                   4114LL,
                   0LL,
                   0,
                   &v11);
      if ( Instance >= 0 )
      {
        Instance = CoCreateInstance(
                     &CLSID_ShellLink,
                     0LL,
                     3u,
                     &GUID_000214f9_0000_0000_c000_000000000046,
                     (LPVOID *)SecuritySet);
        if ( Instance >= 0 )
        {
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v10);
          if ( Instance >= 0 )
          {
            Ptr = (IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v4);
            Instance = SHGetIDListFromObject(Ptr[1], &ppidl);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST))(**(_QWORD **)SecuritySet + 40LL))(
                           *(_QWORD *)SecuritySet,
                           ppidl);
              if ( Instance >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, v11, 1LL);
              CoTaskMemFree(ppidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    ++v4;
  }
  while ( Instance >= 0 );
  return (unsigned int)Instance;
}
