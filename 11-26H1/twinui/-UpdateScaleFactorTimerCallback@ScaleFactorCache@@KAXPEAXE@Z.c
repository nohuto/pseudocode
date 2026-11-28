/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180074A90
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x180074BFC (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18009508C (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z @ 0x1801105BC (--3@YAXPEAX_KW4align_val_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(ScaleFactorInfo **a1)
{
  ScaleFactorInfo *v1; // rbx
  HMODULE Library; // rax
  HMODULE v4; // rdi
  FARPROC ProcAddress; // rax

  v1 = *a1;
  ScaleFactorInfo::RemoveStaleScaleFactors(*a1);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(HMONITOR, HDC, struct tagRECT *, __int64), ScaleFactorInfo *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        v1);
      if ( *((_BYTE *)v1 + 360) )
        ScaleFactorCache::SaveScaleFactors(v1);
    }
    FreeLibrary(v4);
  }
  DeleteTimerQueueTimer(0LL, a1[1], 0LL);
  operator delete(*a1, 384LL, 32LL);
  operator delete(a1, (const struct std::nothrow_t *)0x10);
}
