/*
 * XREFs of ?Write@CTravelEntry@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180458CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CTravelEntry::Write(CTravelEntry *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 11);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  return result;
}
