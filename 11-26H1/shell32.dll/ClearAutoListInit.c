/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ClearAutoListInit(struct AUTOLISTINIT *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CoTaskMemFree(*((LPVOID *)a1 + 1));
  v2 = *(void **)a1;
  *((_QWORD *)a1 + 1) = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)a1 = 0LL;
  v3 = *((_QWORD *)a1 + 15);
  *((_QWORD *)a1 + 15) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 16);
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 17);
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 18);
  v4 = *((_QWORD *)a1 + 14);
  *((_QWORD *)a1 + 14) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 19);
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 21);
}
