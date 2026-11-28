/*
 * XREFs of ??1DetectHotTrackChange@HotTrackingElement@@QEAA@XZ @ 0x18038BD9C
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x18038BEA0 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18038BEE0 (-PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall HotTrackingElement::DetectHotTrackChange::~DetectHotTrackChange(
        HotTrackingElement::DetectHotTrackChange *this,
        __int64 a2)
{
  __int64 v3; // rsi

  if ( (*(_DWORD *)(*(_QWORD *)this + 88LL) == 1) != *((_BYTE *)this + 8) )
  {
    LOBYTE(a2) = *(_DWORD *)(*(_QWORD *)this + 88LL) == 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 640LL))(*(_QWORD *)this, a2);
  }
  v3 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
