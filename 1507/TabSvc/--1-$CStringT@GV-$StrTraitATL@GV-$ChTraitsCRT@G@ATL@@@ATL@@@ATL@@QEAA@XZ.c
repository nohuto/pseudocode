/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180018618
 * Callers:
 *     sub_18000C1D0 @ 0x18000C1D0 (sub_18000C1D0.c)
 *     sub_18000C1E0 @ 0x18000C1E0 (sub_18000C1E0.c)
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_18000C200 @ 0x18000C200 (sub_18000C200.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA @ 0x18000C240 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentB.c)
 *     sub_18000C24C @ 0x18000C24C (sub_18000C24C.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_0 @ 0x18000C25C (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_18000C25C.c)
 *     sub_18000C268 @ 0x18000C268 (sub_18000C268.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_1 @ 0x18000C278 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_18000C278.c)
 *     sub_18000C284 @ 0x18000C284 (sub_18000C284.c)
 *     sub_18000C294 @ 0x18000C294 (sub_18000C294.c)
 *     ?dtor$0@?0???1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA @ 0x18000C2AA (-dtor$0@-0---1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA.c)
 *     ?dtor$0@?0???1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA_0 @ 0x18000C2BA (-dtor$0@-0---1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA_0.c)
 *     sub_18000C2CA @ 0x18000C2CA (sub_18000C2CA.c)
 *     sub_18000C2DA @ 0x18000C2DA (sub_18000C2DA.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
