/*
 * XREFs of ?ReleaseResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::ReleaseResources(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v2; // r11
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, struct VIDMM_PHYSICAL_ALLOC *, _QWORD, _QWORD, _QWORD, _QWORD); // rax

  v2 = *((_QWORD *)a2 + 9);
  v3 = *(_QWORD *)a2;
  v4 = *(void (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL);
  if ( g_Feature_IntelligentCarveout )
  {
    v4(v2, a2, *((_QWORD *)a2 + 19), *((_QWORD *)a2 + 2), 0LL, **(_QWORD **)(v3 + 352));
  }
  else
  {
    v4(v2, a2, *((_QWORD *)a2 + 19), *((_QWORD *)a2 + 2), **(_QWORD **)(v3 + 344), 0LL);
  }
}
