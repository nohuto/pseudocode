/*
 * XREFs of ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804E7000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800C19CC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImmersiveShellComponent::QueryService(
        CImmersiveShellComponent *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CSafeServiceSite *v4; // rdi
  int v9; // ebx
  __int64 v10; // rax
  _QWORD *i; // rdx
  __int64 v12; // rcx
  CSafeServiceSite *v14; // rbx
  CSafeServiceSite *v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = (CImmersiveShellComponent *)((char *)this - 8);
  v9 = (*(__int64 (__fastcall **)(char *, const struct _GUID *, const struct _GUID *, void **))(*((_QWORD *)this - 1)
                                                                                              + 72LL))(
         (char *)this - 8,
         a2,
         a3,
         a4);
  if ( v9 < 0 )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      for ( i = (_QWORD *)*((_QWORD *)v4 + 2); ; i += 4 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *i;
        if ( *(_QWORD *)&a2->Data1 == *i )
          v12 = *(_QWORD *)a2->Data4 - i[1];
        if ( !v12 )
          break;
        if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 2) )
          return (unsigned int)(*(__int64 (__fastcall **)(CSafeServiceSite *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 96LL))(
                                 v4,
                                 a2,
                                 a3,
                                 a4);
      }
      v15 = *(CSafeServiceSite **)(32 * v10 + *((_QWORD *)this + 1) + 16);
      v14 = v15;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      if ( !v14 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v15, v4);
        v14 = v15;
      }
      v9 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, const struct _GUID *, void **))v14)(v14, a3, a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(CSafeServiceSite *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 96LL))(
                             v4,
                             a2,
                             a3,
                             a4);
    }
  }
  return (unsigned int)v9;
}
