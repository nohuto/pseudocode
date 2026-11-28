/*
 * XREFs of ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18030D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1800B38A8 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18030EEF4 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::DeleteIndexEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelLog *v5; // rbx
  int EntryByOffset; // esi
  struct CTravelEntry *v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147500037LL;
  v5 = (CTravelLog *)((char *)this - 8);
  EntryByOffset = CTravelLog::_FindEntryByOffset((CTravelLog *)((char *)this - 8), a2, a3, &v7);
  if ( EntryByOffset >= 0 )
  {
    CTravelLog::_DeleteFrameSetEntry(v5, a2, v7);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CTravelEntry **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v7 + 88LL))(v7);
      (*(void (__fastcall **)(struct CTravelEntry *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)EntryByOffset;
}
