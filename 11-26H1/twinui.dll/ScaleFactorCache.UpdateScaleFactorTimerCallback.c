/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(PVOID a1)
{
  ScaleFactorInfo *v1; // rbx
  HMODULE Library; // rax
  HMODULE v4; // rdi
  FARPROC ProcAddress; // rax

  v1 = *(ScaleFactorInfo **)a1;
  ScaleFactorInfo::RemoveStaleScaleFactors(*(ScaleFactorInfo **)a1);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ProcAddress(0LL, 0LL, ScaleFactorCache::UpdateScaleFactorForMonitor, v1);
      if ( *((_BYTE *)v1 + 360) )
      {
        ScaleFactorCache::SaveScaleFactors(v1);
      }
    }
    FreeLibrary(v4);
  }
  DeleteTimerQueueTimer(0LL, *((HANDLE *)a1 + 1), 0LL);
  operator delete(*(void **)a1, 384LL, 32LL);
  operator delete(a1, (const struct std::nothrow_t *)0x10);
}
