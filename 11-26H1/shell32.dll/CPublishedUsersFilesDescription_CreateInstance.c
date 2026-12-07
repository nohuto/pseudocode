/*
 * XREFs of CPublishedUsersFilesDescription_CreateInstance
 * Callers:
 *     ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callees:
 *     ??0CPublishBaseWithOwner@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ
 */

__int64 __fastcall CPublishedUsersFilesDescription_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    CPublishBaseWithOwner::CPublishBaseWithOwner((CPublishBaseWithOwner *)(v6 + 16));
    v7[14] = 1;
    *((_QWORD *)v7 + 1) = &CPublishedUsersFilesDescription::`vftable'{for `IResolvableObject'};
    *(_QWORD *)v7 = &CPublishedUsersFilesDescription::`vftable'{for `IUsersFilesDescription'};
    *v8 = &CPublishedUsersFilesDescription::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v7 + 3) = &CPublishedUsersFilesDescription::`vftable'{for `IPersistStream'};
    *((_QWORD *)v7 + 4) = &CPublishedUsersFilesDescription::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    v5 = CPublishedUsersFilesDescription::Initialize((CPublishedUsersFilesDescription *)(v7 + 4), a1);
    if ( v5 >= 0 )
    {
      v5 = QISearch(
             v7,
             &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             a3);
    }
    CPublishedUsersFilesDescription::Release((CPublishedUsersFilesDescription *)v7);
  }
  return (unsigned int)v5;
}
