/*
 * XREFs of UAQueryEntry @ 0x1801EE760
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1801FC67C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1801ED8D4 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  struct IShellUserAssist *UserAssistWorker; // rax

  v6 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
    return (*(unsigned int (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, __int64, __int64))(*(_QWORD *)UserAssistWorker + 32LL))(
             UserAssistWorker,
             a1,
             a2,
             a3);
  return v6;
}
