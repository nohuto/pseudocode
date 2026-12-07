/*
 * XREFs of ?PrepareForRecalc@tagQ@@QEAAXXZ
 * Callers:
 *     ?RecalculateQueueInfo2@@YAXXZ
 *     RecalculateQueueInfo
 * Callees:
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall tagQ::PrepareForRecalc(tagQ *this)
{
  int IsEnabledDeviceUsageNoInline; // eax

  IsEnabledDeviceUsageNoInline = Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline();
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = (unsigned int)-(IsEnabledDeviceUsageNoInline != 0);
}
