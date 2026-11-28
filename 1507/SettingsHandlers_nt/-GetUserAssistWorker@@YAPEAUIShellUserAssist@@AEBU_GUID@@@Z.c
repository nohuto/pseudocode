/*
 * XREFs of ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1801ED8D4
 * Callers:
 *     ?v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801EE6B0 (-v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     UAQueryEntry @ 0x1801EE760 (UAQueryEntry.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 */

struct IShellUserAssist *__fastcall GetUserAssistWorker(const struct _GUID *a1)
{
  struct IShellUserAssist *result; // rax
  signed __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64)a1;
  result = g_uempUa;
  if ( !g_uempUa )
  {
    if ( CoCreateInstance_0(&CLSID_UserAssist, 0LL, 0x403u, &GUID_49b36d57_5fd2_45a7_981b_06028d577a47, (LPVOID *)&v3) < 0 )
    {
      v2 = -1LL;
      v3 = -1LL;
    }
    else
    {
      SHPinDllOfCLSID(&CLSID_UserAssist);
      v2 = v3;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_uempUa, v2, 0LL) && v3 != -1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    result = g_uempUa;
  }
  if ( result == (struct IShellUserAssist *)-1LL )
    return 0LL;
  return result;
}
