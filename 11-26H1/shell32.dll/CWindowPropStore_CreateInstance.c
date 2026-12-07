/*
 * XREFs of CWindowPropStore_CreateInstance
 * Callers:
 *     SHGetPropertyStoreForWindow
 * Callees:
 *     ??0CWindowPropStore@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CWindowPropStore@@UEAAKXZ
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowPropStore_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CWindowPropStore *v4; // rax
  CWindowPropStore *v5; // rax
  CWindowPropStore *v6; // rdi
  HRESULT FreeThreadedMarshaler; // ebx

  *a3 = 0LL;
  v4 = (CWindowPropStore *)operator new(0x68uLL);
  if ( v4 )
  {
    v5 = CWindowPropStore::CWindowPropStore(v4);
    v6 = v5;
    FreeThreadedMarshaler = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      FreeThreadedMarshaler = QISearch(v5, &stru_1805EE3E0, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, a3);
      if ( FreeThreadedMarshaler < 0 && _(&IID_IMarshal, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
      {
        if ( *((_QWORD *)v6 + 5)
          || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6 + 1, (LPUNKNOWN *)v6 + 5),
              FreeThreadedMarshaler >= 0) )
        {
          FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))v6 + 5))(
                                    *((_QWORD *)v6 + 5),
                                    &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                                    a3);
        }
      }
      CWindowPropStore::Release(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
