/*
 * XREFs of ?vUnlock@DCOBJ@@QEAAXXZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     DxgkEngAcquireStableVisRgn
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreGetDCObject
 *     GreGetRandomRgn
 *     GreGradientFill
 *     GrePatBlt
 *     GreSelectFont
 *     NtGdiBitBlt
 *     NtGdiExtSelectClipRgn
 *     NtGdiGetDCObject
 *     NtGdiGetPixel
 *     NtGdiLineTo
 *     NtGdiPatBlt
 *     NtGdiRestoreDC
 *     NtGdiSaveDC
 *     NtGdiSelectBitmap
 *     NtGdiSelectFont
 *     NtGdiSetIcmMode
 *     NtGdiSetPixel
 *     NtGdiStretchBlt
 * Callees:
 *     <none>
 */

void __fastcall DCOBJ::vUnlock(DCOBJ *this)
{
  unsigned int CurrentProcessId; // eax
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 UserAttr; // rax

  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v3 = *(_QWORD *)this;
      v4 = CurrentProcessId & 0xFFFFFFFC;
      if ( **(_QWORD **)this )
      {
        v5 = HmgPentryFromPobj(*((_QWORD *)this + 2), v3);
      }
      else
      {
        v5 = v3 + 2152;
        *(_OWORD *)(v3 + 2152) = 0LL;
        *(_QWORD *)(v3 + 2168) = 0LL;
        *(_DWORD *)(v3 + 2160) = -2147483630;
        *(_QWORD *)(v3 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v4 == (*(_DWORD *)(v5 + 8) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr((__int64)this);
        if ( UserAttr )
        {
          DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    *(_QWORD *)this = 0LL;
  }
}
