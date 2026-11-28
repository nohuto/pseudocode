/*
 * XREFs of ??$element_interface_cast@UIAppSpaceAnimatorCallback@@@@YAPEAUIAppSpaceAnimatorCallback@@PEAVElement@DirectUI@@@Z @ 0x1802CBC1C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IAppSpaceAnimatorCallback>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_a31c152f_d13a_40e2_9d4e_9b72635258ce,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
