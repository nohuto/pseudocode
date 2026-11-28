/*
 * XREFs of ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C3248
 * Callers:
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001900C (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C2F10 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocListBase::_GetOrCreate(
        CAssocListBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // r14
  __int64 v11; // rax
  unsigned int v12; // r12d
  __int64 v13; // r14
  __int64 (__fastcall *v14)(const unsigned __int16 **, unsigned int, const struct _GUID *, void **); // rbp
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v8 = 2LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v5 + 16LL * a2 + 8);
  if ( v10 )
    return (unsigned int)(**v10)(v10, a3, a4);
  if ( !*(_BYTE *)(v5 + 16LL * a2 + 4) )
  {
    *(_BYTE *)(v5 + 16LL * a2 + 4) = 1;
    v11 = *((_QWORD *)this + 4);
    v12 = *(_DWORD *)(v11 + 16LL * a2);
    v13 = v11 + 16LL * a2;
    v14 = *(__int64 (__fastcall **)(const unsigned __int16 **, unsigned int, const struct _GUID *, void **))(*(_QWORD *)this + 48LL);
    v15 = v14 == CFileAssocList::CreateAssoc
        ? CFileAssocList::CreateAssoc(
            (const unsigned __int16 **)this,
            v12,
            &GUID_00000000_0000_0000_c000_000000000046,
            (void **)(v13 + 8))
        : v14((const unsigned __int16 **)this, v12, &GUID_00000000_0000_0000_c000_000000000046, (void **)(v13 + 8));
    if ( v15 >= 0 )
    {
      v16 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + 8 * v8 + 8);
      return (unsigned int)(**v16)(v16, a3, a4);
    }
  }
  return v9;
}
