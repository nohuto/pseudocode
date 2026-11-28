/*
 * XREFs of ?RegisterAbort@CImageData@@UEAAJPEAUIShellImageDataAbort@@PEAPEAU2@@Z @ 0x1802DE7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImageData::RegisterAbort(
        CImageData *this,
        struct IShellImageDataAbort *a2,
        struct IShellImageDataAbort **a3)
{
  __int64 v5; // r14

  if ( a3 )
  {
    *a3 = (struct IShellImageDataAbort *)*((_QWORD *)this + 23);
  }
  else
  {
    v5 = *((_QWORD *)this + 23);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 23));
  }
  *((_QWORD *)this + 23) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellImageDataAbort *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
