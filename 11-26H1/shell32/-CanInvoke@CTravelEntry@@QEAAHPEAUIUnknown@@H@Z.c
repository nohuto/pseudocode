/*
 * XREFs of ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800A640C
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1800D90D0 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 *     ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z @ 0x180457A80 (-CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z.c)
 *     ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z @ 0x180457AE0 (-CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180458D38 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180458E24 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CTravelEntry::CanInvoke(CTravelEntry *this, struct IUnknown *a2, int a3)
{
  bool v3; // zf
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // ebx
  BOOL v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 9) == 2;
  v11 = 0LL;
  v7 = 0;
  if ( !v3 || a3 )
  {
    lpVtbl = a2->lpVtbl;
    v10 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
           &v10) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             *((unsigned int *)this + 18),
             *((_QWORD *)this + 5),
             &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v6 >= 0 )
        v7 = 1;
    }
  }
  v8 = v11;
  v11 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v7;
}
