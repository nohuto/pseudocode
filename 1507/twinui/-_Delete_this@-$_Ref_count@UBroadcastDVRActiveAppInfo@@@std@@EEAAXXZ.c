/*
 * XREFs of ?_Delete_this@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180064270
 * Callers:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 * Callees:
 *     ??_E?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@UEAAPEAXI@Z @ 0x1800642C0 (--_E-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall std::_Ref_count<BroadcastDVRActiveAppInfo>::_Delete_this(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( v1 == std::_Ref_count<BroadcastDVRActiveAppInfo>::`vector deleting destructor' )
      return std::_Ref_count<BroadcastDVRActiveAppInfo>::`vector deleting destructor'(a1, 1LL);
    else
      return v1(a1, 1LL);
  }
  return result;
}
