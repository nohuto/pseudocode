/*
 * XREFs of ?SaveAttributes@DCOBJ@@AEAAHXZ
 * Callers:
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreGetDCObject
 *     GreGetRandomRgn
 *     GrePatBlt
 *     GreSelectFont
 *     NtGdiBitBlt
 *     NtGdiGetDCObject
 *     NtGdiGetPixel
 *     NtGdiPatBlt
 *     NtGdiRestoreDC
 *     NtGdiSaveDC
 *     NtGdiSetPixel
 *     NtGdiStretchBlt
 * Callees:
 *     <none>
 */

__int64 __fastcall DCOBJ::SaveAttributes(DCOBJ *this)
{
  unsigned int CurrentProcessId; // eax
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // rbp
  __int64 UserAttr; // rax

  if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
  {
    return 1LL;
  }
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v3 = *(_QWORD *)this;
  v4 = CurrentProcessId & 0xFFFFFFFC;
  if ( **(_QWORD **)this )
  {
    v5 = HmgPentryFromPobj(*((_QWORD *)this + 2), *(_QWORD *)this);
  }
  else
  {
    v5 = v3 + 2152;
    *(_OWORD *)(v3 + 2152) = 0LL;
    *(_QWORD *)(v3 + 2168) = 0LL;
    *(_DWORD *)(v3 + 2160) = -2147483630;
    *(_QWORD *)(v3 + 2168) = GreEncodeUserModePointer(0LL);
  }
  if ( v4 != (*(_DWORD *)(v5 + 8) & 0xFFFFFFFE)
    || (UserAttr = DCOBJ::GetUserAttr((__int64)this)) == 0
    || (unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
    *((_DWORD *)this + 2) = 1;
    return 1LL;
  }
  return 0LL;
}
