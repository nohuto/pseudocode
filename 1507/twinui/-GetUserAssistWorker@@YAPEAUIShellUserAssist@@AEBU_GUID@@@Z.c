/*
 * XREFs of ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180062D90
 * Callers:
 *     UAFireEvent @ 0x180050B28 (UAFireEvent.c)
 *     ?v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18051A770 (-v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     UADeleteEntry @ 0x18051A834 (UADeleteEntry.c)
 *     UAQueryEntry @ 0x18051A894 (UAQueryEntry.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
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
    if ( CoCreateInstance(&CLSID_UserAssist, 0LL, 0x403u, &GUID_49b36d57_5fd2_45a7_981b_06028d577a47, (LPVOID *)&v3) < 0 )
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
