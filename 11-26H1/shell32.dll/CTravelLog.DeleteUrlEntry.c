/*
 * XREFs of ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTravelLog::DeleteUrlEntry(CTravelLog *this, struct IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // r15d
  int v7; // edi
  LPITEMIDLIST v8; // rsi
  const ITEMIDLIST *v9; // r14
  struct CTravelEntry *v11; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0LL;
  v13 = 0LL;
  ppidl = 0LL;
  v6 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    v7 = 0;
    v8 = ppidl;
    v9 = *(const ITEMIDLIST **)(*((_QWORD *)this + 4) + 56LL);
    if ( !ILIsEqual(ppidl, v9) || !ILIsHiddenEqual((__int64)v8, (__int64)v9, -1) )
    {
      v6 = 0;
      while ( (int)CTravelLog::_FindEntryByPidl((CTravelLog *)((char *)this - 8), a2, ppidl, &v11) >= 0 )
      {
        CTravelLog::_DeleteFrameSetEntry((CTravelLog *)((char *)this - 8), a2, v11);
        ++v7;
      }
    }
    ILFree(ppidl);
    if ( v7
      && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 88LL))(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v6;
}
