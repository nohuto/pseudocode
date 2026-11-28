/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180016300
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x180015F50 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::GetWeakReference(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rbx
  __int64 WeakReference; // rcx
  __int64 v7; // rbx
  bool v8; // zf
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)a2 = 0LL;
  if ( v2 < 0 )
  {
LABEL_4:
    v7 = 2 * v2;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 12), a2);
    *(_QWORD *)a2 = v7;
  }
  else
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference(
                               (Microsoft::WRL::Details *)(a1 - 8),
                               (struct IUnknown *)a2);
    if ( !WeakReference )
      return 2147942414LL;
    while ( 1 )
    {
      *(_DWORD *)(WeakReference + 16) = v2;
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 72),
             (WeakReference >> 1) | 0x8000000000000000uLL,
             v2);
      v8 = v2 == v9;
      v2 = v9;
      if ( v8 )
        break;
      if ( v9 < 0 )
      {
        *(_QWORD *)WeakReference = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(WeakReference + 16) = -1073741823;
        *(_DWORD *)(WeakReference + 12) = -1073741823;
        operator delete((void *)WeakReference, (const struct std::nothrow_t *)0x20);
        goto LABEL_4;
      }
    }
    *(_QWORD *)a2 = WeakReference;
  }
  return 0LL;
}
