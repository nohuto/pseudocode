/*
 * XREFs of ?GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180479C30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_jd @ 0x18042A178 (Template_jd.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetValue(
        CFSFolderPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  BOOL v11; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    Template_jd((__int64)this, &FileFolderInnateStore_GetValue_Start, (__int64)a2, a2->pid);
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 4) + 32LL))(
         *((_QWORD *)this + 4),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v9) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v9)(v9, &GUID_124bae2c_cb94_42cd_b5b8_4358789684ef, &v10) >= 0
      && (*((_BYTE *)this + 28) & 8) != 0
      && (*(unsigned int (__fastcall **)(__int64, _QWORD, const struct _tagpropertykey *))(*(_QWORD *)v10 + 24LL))(
           v10,
           *((_QWORD *)this + 5),
           a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, const struct _tagpropertykey *, BOOL *))(*(_QWORD *)v9 + 24LL))(
        v9,
        *((unsigned int *)this + 6),
        a2,
        &v11);
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, const struct _tagpropertykey *, BOOL *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 32LL))(
        v9,
        *((unsigned int *)this + 6),
        *((_QWORD *)this + 5),
        a2,
        &v11,
        a3);
    }
    v7 = v10;
    v10 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !a3->vt && v11 )
      a3->vt = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    Template_jd(v6, &FileFolderInnateStore_GetValue_Stop, (__int64)a2, a2->pid);
  return 0LL;
}
