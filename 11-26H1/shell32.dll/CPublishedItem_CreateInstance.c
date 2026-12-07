/*
 * XREFs of CPublishedItem_CreateInstance
 * Callers:
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callees:
 *     ??0CPublishBase@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 *     ?Release@CPublishedItem@@UEAAKXZ
 */

__int64 __fastcall CPublishedItem_CreateInstance(unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rax
  void *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    CPublishBase::CPublishBase((CPublishBase *)(v6 + 16));
    *((_DWORD *)v7 + 16) = 1;
    *((_QWORD *)v7 + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
    *(_QWORD *)v7 = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
    *v8 = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
    *((_QWORD *)v7 + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
    *((_QWORD *)v7 + 11) = 0LL;
    v5 = CPublishedItem::Initialize((void **)v7 + 2, a1);
    if ( v5 >= 0 )
    {
      v5 = QISearch(v7, &`CPublishedItem::QueryInterface'::`2'::qit, &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, a3);
    }
    CPublishedItem::Release((CPublishedItem *)v7);
  }
  return (unsigned int)v5;
}
