/*
 * XREFs of ??0CVPNSettingSingleton@@QEAA@XZ @ 0x180008780
 * Callers:
 *     _dynamic_initializer_for__g_VPNSettingSingleton__ @ 0x1800016B0 (_dynamic_initializer_for__g_VPNSettingSingleton__.c)
 * Callees:
 *     <none>
 */

CVPNSettingSingleton *__fastcall CVPNSettingSingleton::CVPNSettingSingleton(CVPNSettingSingleton *this)
{
  CVPNSettingSingleton *result; // rax

  g_VPNSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180371178 = 0;
  qword_180371180 = 0LL;
  word_180371198 = 0;
  byte_18037119A = 0;
  InitializeCriticalSectionEx(&stru_1803711A0, 0, 0);
  dword_1803711C8 = 0;
  InitializeCriticalSectionEx(&stru_1803711D0, 0, 0);
  qword_1803711F8 = 0LL;
  qword_180371190 = (__int64)&qword_180371188;
  qword_180371188 = (__int64)&qword_180371188;
  g_VPNSettingSingleton = &CVPNSettingSingleton::`vftable';
  result = (CVPNSettingSingleton *)&g_VPNSettingSingleton;
  byte_180371200 = 0;
  qword_180371208 = 0LL;
  dword_180371210 = -2147418113;
  qword_180371218 = 0LL;
  return result;
}
