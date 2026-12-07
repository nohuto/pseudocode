/*
 * XREFs of ??$_Destroy_range@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAXPEAUSecondaryViewInfo@JointResize@@QEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUSecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAPEAUSecondaryViewInfo@JointResize@@QEAU12@0PEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@USecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@QEAA@XZ
 *     ??1JointResize@@UEAA@XZ
 *     ?_Change_array@?$vector@USecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@AEAAXQEAUSecondaryViewInfo@JointResize@@_K1@Z
 *     ?Cleanup@JointResize@@AEAAXXZ
 * Callees:
 *     ??1SecondaryViewInfo@JointResize@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<JointResize::SecondaryViewInfo>>(
        JointResize::SecondaryViewInfo *this,
        JointResize::SecondaryViewInfo *a2)
{
  JointResize::SecondaryViewInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      JointResize::SecondaryViewInfo::~SecondaryViewInfo(v3);
      v3 = (JointResize::SecondaryViewInfo *)((char *)v3 + 96);
    }
    while ( v3 != a2 );
  }
}
