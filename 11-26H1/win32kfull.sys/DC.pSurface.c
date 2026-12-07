/*
 * XREFs of ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 */

void __fastcall DC::pSurface(DC *this, struct SURFACE *a2)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // r10d
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rax

  *((_QWORD *)this + 62) = a2;
  if ( a2 && (*((_DWORD *)a2 + 29) & 0x800) != 0 )
  {
    DC::vSetDpiScaling(
      (__int64)this,
      _mm_unpacklo_ps((__m128)*((unsigned int *)a2 + 165), (__m128)*((unsigned int *)a2 + 166)).m128_i64[0]);
  }
  else
  {
    v2 = *((_DWORD *)this + 130);
    if ( (v2 & 1) != 0 )
    {
      *((_DWORD *)this + 9) |= 0x10u;
      *(_QWORD *)((char *)this + 524) = 0LL;
      *((_DWORD *)this + 130) = v2 & 0xFFFFFFF8 | 4;
      *(_QWORD *)((char *)this + 532) = 0LL;
      if ( (unsigned int)DC::bDpiScaleTransform(this) )
      {
        v5 = _mm_cvtsi128_si32((__m128i)0LL);
        v6 = (unsigned __int8)(v5 >> 23);
        if ( v6 <= 0x9E )
        {
          v7 = v5 & 0x7FFFFF | 0x800000LL;
          if ( v6 < (int)v3 + 117 )
          {
            v8 = v7 >> ((unsigned __int8)v3 + 117 - (unsigned __int8)v6);
          }
          else
          {
            v8 = v7 << ((unsigned __int8)v6 - 118);
          }
          v3 = (v8 + 0x80000000LL) >> 32;
          if ( v5 < 0 )
          {
            LODWORD(v3) = -(int)v3;
          }
        }
      }
      DC::SetCachedDpiScaleValue(v4, (unsigned int)v3);
    }
  }
}
