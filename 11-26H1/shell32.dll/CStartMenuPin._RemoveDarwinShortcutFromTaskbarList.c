/*
 * XREFs of ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, (LPVOID *)&v5);
  if ( Instance >= 0 )
  {
    Instance = CPinnedList::s_RemoveDarwinShortcut(v5, a2, 0x12u);
    if ( Instance == -2147023728 )
    {
      Instance = 1;
    }
    ((void (*)(void))(*v5)[2])();
  }
  return (unsigned int)Instance;
}
