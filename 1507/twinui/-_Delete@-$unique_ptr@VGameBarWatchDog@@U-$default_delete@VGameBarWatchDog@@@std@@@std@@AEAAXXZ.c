/*
 * XREFs of ?_Delete@?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@AEAAXXZ @ 0x1800F31A4
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBDF4 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18012B6A8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@QEAA@XZ @ 0x1801BD804 (--1-$unique_ptr@VGameBarWatchDog@@U-$default_delete@VGameBarWatchDog@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall std::unique_ptr<GameBarWatchDog>::_Delete(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
  return result;
}
