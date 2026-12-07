/*
 * XREFs of ?CopyDListFileName@ADAPTER_RENDER@@QEBAJPEAGI@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall ADAPTER_RENDER::CopyDListFileName(ADAPTER_RENDER *this, unsigned __int16 *a2)
{
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // r8

  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  v6 = *((unsigned __int16 *)this + 8 * ((*((_DWORD *)Current + 102) >> 3) & 1) + 304);
  v7 = (unsigned __int16 *)*((_QWORD *)this + 2 * ((*((_DWORD *)Current + 102) >> 3) & 1) + 77);
  if ( a2 )
  {
    *a2 = 0;
  }
  return RtlStringCbCopyNW(a2, v5, v7, v6);
}
