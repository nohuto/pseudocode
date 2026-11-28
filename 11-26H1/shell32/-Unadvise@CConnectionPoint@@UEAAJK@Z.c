/*
 * XREFs of ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x1800736B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectionPoint::Unadvise(CConnectionPoint *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0LL;
  if ( a2 - 1 < *((_DWORD *)this + 5) )
  {
    v4 = 16LL * (a2 - 1);
    if ( *(_QWORD *)(v4 + *((_QWORD *)this + 1)) )
    {
      v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
      v7 = 0LL;
      if ( (**v5)(v5, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64, char *, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(
          v7,
          (char *)this + 32,
          (unsigned int)(*((_DWORD *)this + 4) - 1),
          v2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)(v4 + *((_QWORD *)this + 1)));
      *(_QWORD *)(v4 + *((_QWORD *)this + 1) + 8) = 0LL;
      --*((_DWORD *)this + 4);
      return 0LL;
    }
  }
  return 2147746304LL;
}
