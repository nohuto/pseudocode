/*
 * XREFs of ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801DFE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1801B6EF4 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::OverrideTargetedApplication(
        CApplicationTargetingTracker *this,
        struct IImmersiveApplication *a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
    {
      v4 = 0;
      CApplicationTargetingTracker::_OnTargetChanged((__int64)this - 104, 1, a2);
    }
    else
    {
      return (unsigned int)-2147019873;
    }
  }
  return (unsigned int)v4;
}
