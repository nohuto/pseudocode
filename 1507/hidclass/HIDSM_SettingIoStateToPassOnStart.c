/*
 * XREFs of HIDSM_SettingIoStateToPassOnStart @ 0x1C0007650
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToPass @ 0x1C0007684 (HidpFdoSetIoStateToPass.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToPassOnStart(__int64 a1)
{
  struct _KEVENT *v1; // rbx

  v1 = *(struct _KEVENT **)(a1 + 960);
  HidpFdoSetIoStateToPass(v1);
  KeSetEvent(v1 + 70, 0, 0);
  return 2013LL;
}
