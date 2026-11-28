/*
 * XREFs of ?_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x1805A592C
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GAppStateUpdateItem@CRegistryPackageChangeListenerBase@@QEAAPEAXI@Z @ 0x1805A502C (--_GAppStateUpdateItem@CRegistryPackageChangeListenerBase@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::_QueueUpdateItem(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        HDPA *a6)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // edi

  v10 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 33) = a5;
    *((_DWORD *)v11 + 6) = a2;
    *((_DWORD *)v11 + 7) = a3;
    *((_BYTE *)v11 + 32) = a4;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)v11,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      if ( DPA_InsertPtr(*a6, 0x7FFFFFFF, v11) == -1 )
      {
        v12 = -2147024882;
      }
      else
      {
        v12 = 0;
        v11 = 0LL;
      }
    }
    if ( v11 )
      CRegistryPackageChangeListenerBase::AppStateUpdateItem::`scalar deleting destructor'((CRegistryPackageChangeListenerBase::AppStateUpdateItem *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
