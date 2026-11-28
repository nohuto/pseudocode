/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800451AC
 * Callers:
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18036DF70 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        struct wil::details::IFailureCallback *a2,
        const char *a3)
{
  char *v3; // rbx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v6; // rdi
  _QWORD *i; // rcx
  signed __int64 v9; // rax

  *(_DWORD *)this = 0;
  v3 = (char *)this + 32;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 8) = this;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0x14uLL;
  for ( i = (_QWORD *)wil::details::g_threadFailureCallbacks[v6]; i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_4;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw(&wil::details::g_threadFailureCallbacks[v6]);
    do
    {
      v9 = wil::details::g_threadFailureCallbacks[v6];
      i[2] = v9;
    }
    while ( v9 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v6], (signed __int64)i, v9) );
  }
  else
  {
    i = 0LL;
  }
LABEL_4:
  *(_QWORD *)v3 = i;
  if ( i )
  {
    *((_QWORD *)v3 + 2) = *i;
    *i = v3;
    *((_DWORD *)v3 + 6) = GetCurrentThreadId();
  }
  return this;
}
