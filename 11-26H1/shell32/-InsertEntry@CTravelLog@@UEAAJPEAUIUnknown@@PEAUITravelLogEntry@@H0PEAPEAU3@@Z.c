/*
 * XREFs of ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1804583B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x1800A397C (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800A3A80 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A3B64 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1800D90D0 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1801CFC40 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180458938 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **ppv)
{
  struct CTravelEntry *v9; // rbx
  struct CTravelEntry *v10; // rax
  CTravelEntry *v11; // rax
  __int64 v12; // rdx
  struct CTravelEntry *v13; // rdi
  volatile signed __int32 *v14; // rdx
  int v15; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  struct CTravelEntry *v18; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+28h] [rbp-50h] BYREF

  if ( ppv )
    *ppv = 0LL;
  v18 = 0LL;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, &v18);
  v9 = v18;
  if ( !v18 )
    v9 = (struct CTravelEntry *)*((_QWORD *)this + 4);
  v10 = (struct CTravelEntry *)operator new(0x90uLL);
  v18 = v10;
  if ( v10 )
  {
    v11 = CTravelEntry::CTravelEntry(v10, 0);
    v13 = v11;
    if ( v11 )
    {
      if ( a4 )
      {
        if ( *((_QWORD *)v9 + 15) != v12 )
          _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
        CTravelEntry::SetPrev(v11, *((struct CTravelEntry **)v9 + 15));
        CTravelEntry::SetPrev(v9, v13);
        if ( v9 == *((struct CTravelEntry **)this + 6) )
          *((_QWORD *)this + 6) = v13;
      }
      else
      {
        v14 = (volatile signed __int32 *)*((_QWORD *)v9 + 16);
        if ( v14 )
          _InterlockedIncrement(v14 + 8);
        CTravelEntry::SetNext(v11, (struct CTravelEntry *)v14);
        CTravelEntry::SetNext(v9, v13);
      }
      v15 = CTravelEntry::Update(v13, a5, 0, 0);
      *((_DWORD *)this + 6) += CTravelEntry::Size(v13);
      lpVtbl = a2->lpVtbl;
      v19 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v19) < 0 )
      {
        if ( v15 < 0 )
          return (unsigned int)v15;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        v15 = 0;
      }
      if ( ppv )
        return (unsigned int)QISearch(v13, &stru_1805F9F00, &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, (void **)ppv);
      return (unsigned int)v15;
    }
  }
  return 2147942414LL;
}
