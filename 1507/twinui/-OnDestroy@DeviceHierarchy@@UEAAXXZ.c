/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1805A6530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1805A769C (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(HWND *this)
{
  HWND v2; // rcx
  HWND v3; // rsi

  if ( (unsigned int)WinSqmIsOptedIn(this) && !*((_BYTE *)this + 432) && this[58] )
    DeviceHierarchy::_WriteUserActionSqm(this, 0LL);
  v2 = this[55];
  if ( v2 )
    DestroyWindow(v2);
  v3 = this[61];
  if ( v3 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v3 + 56LL))(this[61]);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
