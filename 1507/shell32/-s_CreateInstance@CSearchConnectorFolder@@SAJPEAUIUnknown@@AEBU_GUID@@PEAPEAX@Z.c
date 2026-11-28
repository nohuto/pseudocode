/*
 * XREFs of ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FC3AC
 * Callers:
 *     CSearchConnectorFolder_CreateInstance @ 0x1800FC3A0 (CSearchConnectorFolder_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800C4780 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C4840 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSearchConnectorFolder::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  char *v6; // rax
  char *v7; // rsi
  struct IUnknown *v8; // rcx
  HRESULT Instance; // ebp
  __int64 (__fastcall *v10)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 (__fastcall *v14)(CAggregatedUnknown::CUnkInner *); // rdi
  void *v16; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    v8 = (struct IUnknown *)(v6 + 8);
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
    if ( a1 )
      v8 = a1;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
    *((_QWORD *)v6 + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
    *((_QWORD *)v6 + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
    *((_QWORD *)v6 + 3) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance = CoCreateInstance(
                 &CLSID_LibraryFolder,
                 (LPUNKNOWN)v7 + 4,
                 1u,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (LPVOID *)v7 + 6);
    if ( Instance >= 0 )
    {
      v10 = (__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))***((_QWORD ***)v7 + 3);
      v11 = v10 == CAggregatedUnknown::CUnkInner::QueryInterface
          ? CAggregatedUnknown::CUnkInner::QueryInterface(
              *((CAggregatedUnknown::CUnkInner **)v7 + 3),
              &GUID_09bec583_5e66_4457_a5f3_98302db60e12,
              &v16)
          : v10(*((CAggregatedUnknown::CUnkInner **)v7 + 3), &GUID_09bec583_5e66_4457_a5f3_98302db60e12, &v16);
      Instance = v11;
      if ( v11 >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 24LL))(v16, 1LL);
        if ( Instance >= 0 )
        {
          v12 = (__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))***((_QWORD ***)v7 + 3);
          if ( v12 == CAggregatedUnknown::CUnkInner::QueryInterface )
            Interface = CAggregatedUnknown::CUnkInner::QueryInterface(
                          *((CAggregatedUnknown::CUnkInner **)v7 + 3),
                          a2,
                          a3);
          else
            Interface = v12(*((CAggregatedUnknown::CUnkInner **)v7 + 3), a2, a3);
          Instance = Interface;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v14 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(**((_QWORD **)v7 + 3) + 16LL);
    if ( v14 == CAggregatedUnknown::CUnkInner::Release )
      CAggregatedUnknown::CUnkInner::Release(*((CAggregatedUnknown::CUnkInner **)v7 + 3));
    else
      v14(*((CAggregatedUnknown::CUnkInner **)v7 + 3));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
