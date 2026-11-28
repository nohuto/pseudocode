/*
 * XREFs of ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x1805A4770
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805A4A88 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsEjectable(CMtPtLocal *this)
{
  unsigned int IsVirtualDevice; // edx

  if ( ((*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
     || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this)
     || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
     && CMtPtLocal::CanUseVolume(this)
     && (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & 0x2000000) != 0
     && (*(unsigned int (**)(void))(*(_QWORD *)this + 488LL))()
     || (IsVirtualDevice = CMtPtLocal::IsVirtualDevice(this)) != 0)
    && CMtPtLocal::CanUseVolume(this)
    && (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) & 0x1000000) != 0 )
  {
    return 0;
  }
  return IsVirtualDevice;
}
