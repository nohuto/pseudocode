/*
 * XREFs of ?Write@CTravelEntry@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18030EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CTravelEntry::Write(CTravelEntry *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  void **v3; // rdi
  HRESULT result; // eax

  v3 = (void **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, v3);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  return result;
}
