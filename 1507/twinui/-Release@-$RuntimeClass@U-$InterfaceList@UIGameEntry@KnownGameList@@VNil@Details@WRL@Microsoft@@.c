/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIGameEntry@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180040170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        char *a1,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  void **(__fastcall *v5)(void **, char); // rsi
  void *v6; // rcx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = result;
  if ( !result )
  {
    if ( a1 )
    {
      v5 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)a1 + 88LL);
      if ( v5 == CGameEntry::`vector deleting destructor' )
      {
        v6 = (void *)*((_QWORD *)a1 + 9);
        *(_QWORD *)a1 = &CGameEntry::`vftable';
        operator delete[](v6);
        operator delete[](*((void **)a1 + 8));
        operator delete[](*((void **)a1 + 7));
        *((_DWORD *)a1 + 3) = -1073741823;
        operator delete(a1);
      }
      else
      {
        v5((void **)a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
