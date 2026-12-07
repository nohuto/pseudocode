/*
 * XREFs of ??1VIDMM_PHYSICAL_ADAPTER@@UEAA@XZ
 * Callers:
 *     ??1VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA@XZ
 *     ??1VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAA@XZ
 *     ??_EVIDMM_PHYSICAL_ADAPTER@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::~VIDMM_PHYSICAL_ADAPTER(VIDMM_PHYSICAL_ADAPTER *this)
{
  unsigned __int16 i; // di
  __int64 v3; // rsi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void *v5; // rcx
  _MDL *v6; // rcx

  *(_QWORD *)this = &VIDMM_PHYSICAL_ADAPTER::`vftable';
  if ( *((_QWORD *)this + 221) )
  {
    for ( i = 0; (unsigned int)i < *((_DWORD *)this + 37); *(_QWORD *)(*((_QWORD *)this + 221) + 8 * v3) = 0LL )
    {
      v3 = i;
      v4 = *(void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 221) + 8LL * i);
      if ( v4 )
      {
        (**v4)(v4, 1LL);
      }
      ++i;
    }
    operator delete(*((void **)this + 221));
    *((_QWORD *)this + 221) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 215);
  if ( v5 )
  {
    MmFreeMappingAddress(v5, 'mMiV');
  }
  v6 = (_MDL *)*((_QWORD *)this + 216);
  if ( v6 )
  {
    IoFreeMdl(v6);
  }
}
