/*
 * XREFs of ?_InitData@CProgressTimer@@AEAAXXZ
 * Callers:
 *     ?ResetTimer@CProgressTimer@@UEAAJXZ
 *     CProgressTimer_CreateInstance
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ
 */

void __fastcall CProgressTimer::_InitData(LARGE_INTEGER *this)
{
  LARGE_INTEGER Tick; // rax

  this[1007].LowPart = 0;
  this[1007].HighPart = 499;
  this[1111].LowPart = 0;
  this[1113].QuadPart = 0LL;
  this[1112].QuadPart = 0LL;
  this[1114].QuadPart = 0LL;
  this[1115].QuadPart = 0LL;
  this[1116].QuadPart = 0LL;
  Tick = CProgressTimer::_GetTick((CProgressTimer *)this);
  this[1117] = Tick;
  this[1119] = Tick;
  this[1120] = Tick;
  this[1118].QuadPart = 0LL;
  this[1121].QuadPart = 0LL;
  this[1122].QuadPart = 0LL;
  this[1123].QuadPart = 0LL;
}
