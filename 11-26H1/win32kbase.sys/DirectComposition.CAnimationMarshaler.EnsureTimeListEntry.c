/*
 * XREFs of ?EnsureTimeListEntry@CAnimationMarshaler@DirectComposition@@IEAAJXZ
 * Callers:
 *     ?Initialize@CAnimationMarshaler@DirectComposition@@MEAAJXZ
 *     ?SetBufferProperty@CAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::CAnimationMarshaler::EnsureTimeListEntry(
        DirectComposition::CAnimationMarshaler *this)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  _DWORD *v4; // rax

  v1 = *((_QWORD *)this + 10);
  v2 = 0;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 2) == 0 )
    {
      goto LABEL_5;
    }
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x38uLL, 1818313540LL);
  if ( !v4 )
  {
    *((_QWORD *)this + 10) = 0LL;
    return (unsigned int)-1073741801;
  }
  v4[12] = 1;
  *(_QWORD *)v4 = this;
  *((_QWORD *)this + 10) = v4;
  if ( v1 )
  {
    *(_QWORD *)(v1 + 16) = v4;
  }
LABEL_5:
  if ( !*((_QWORD *)this + 9) )
  {
    *((_QWORD *)this + 9) = *((_QWORD *)this + 10);
  }
  return v2;
}
