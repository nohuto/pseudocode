/*
 * XREFs of ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x180107170
 * Callers:
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180105B30 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180107398 (--_G-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::RemoveEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  struct IEdgeUiManagerInternal **i; // rcx
  __int64 v6; // r8

  v2 = 0LL;
  result = 2147943568LL;
  if ( *((_QWORD *)this + 3) )
  {
    for ( i = (struct IEdgeUiManagerInternal **)*((_QWORD *)this + 2); *i != a2; ++i )
    {
      if ( ++v2 >= *((_QWORD *)this + 3) )
        return result;
    }
    if ( v2 >= *((_QWORD *)this + 3) )
    {
      return 2147650721LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'(*((_QWORD *)this + 2) + 8 * v2);
      v6 = *((_QWORD *)this + 3);
      if ( v2 != v6 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 2) + 8 * v2),
          (const void *)(*((_QWORD *)this + 2) + 8 * v2 + 8),
          8 * (v6 - v2) - 8);
      --*((_QWORD *)this + 3);
      return 0LL;
    }
  }
  return result;
}
