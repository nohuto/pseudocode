/*
 * XREFs of ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x180161940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationDataProvider::WriteCurrentItem(COperationDataProvider *this, IUnknown *a2)
{
  void *v4; // rcx
  HRESULT v5; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v4);
  v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 11);
  if ( v5 >= 0 )
    *((_DWORD *)this + 16) |= 2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v5;
}
