/*
 * XREFs of ?IsNearbyContactPresent@CPTPEngine@@AEAA_NPEAUPTPInput@@PEAUCContactState@@UtagPOINT@@K@Z
 * Callers:
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CPTPEngine::IsNearbyContactPresent(
        CPTPEngine *this,
        struct PTPInput *a2,
        struct CContactState *a3,
        struct tagPOINT a4,
        unsigned int a5)
{
  _QWORD *v5; // r10
  unsigned int i; // r11d
  struct CContactState *v8; // rax

  v5 = (_QWORD *)((char *)a2 + 96);
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)a2 + 12) )
    {
      return 0;
    }
    v8 = (CPTPEngine *)((char *)this + 328 * (unsigned int)(*((_DWORD *)v5 - 9) % *((_DWORD *)this + 4)) + 1112);
    if ( v8 != a3
      && (*(_DWORD *)v8 & 0x20000000) != 0
      && (int)((*v5 - a4.x) * (*v5 - a4.x) + (HIDWORD(*v5) - a4.y) * (HIDWORD(*v5) - a4.y)) <= (unsigned __int64)(a5 * a5) )
    {
      break;
    }
    v5 += 18;
  }
  return 1;
}
