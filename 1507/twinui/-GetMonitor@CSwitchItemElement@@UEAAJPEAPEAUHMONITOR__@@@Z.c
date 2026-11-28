/*
 * XREFs of ?GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180392E80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemElement::GetMonitor(CSwitchItemElement *this, HMONITOR *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**((_QWORD **)this + 45) + 72LL))(*((_QWORD *)this + 45), a2);
}
