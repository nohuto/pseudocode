/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_InsertItem
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(CRegistryVerbArray *this, __int64 a2, HKEY *a3)
{
  unsigned int v6; // edi
  int (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rcx
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, char *, GUID *, HKEY *))(**((_QWORD **)this + 1) + 64LL))(
         *((_QWORD *)this + 1),
         35651598LL,
         (char *)a3 + 16,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         a3) >= 0 )
  {
    v7 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))*a3;
    v11 = 0LL;
    if ( (**v7)(v7, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v11) >= 0 )
    {
      v10 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
             v11,
             &GUID_d960050c_f4e1_4294_ac4b_598913605923,
             &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 32LL))(
               v10,
               131097LL,
               (char *)a3 + 8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v8 >= 0 )
      {
        if ( (int)GetRegDataDrivenCommandWithAssociation(
                    *((_QWORD *)this + 3),
                    (__int64)*a3,
                    a2,
                    (__int64)(a3 + 2),
                    (__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    (__int64)(a3 + 18)) >= 0 )
        {
          if ( DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, a3) >= 0 )
          {
            return 1;
          }
          (*(void (__fastcall **)(HKEY))(*(_QWORD *)a3[18] + 16LL))(a3[18]);
        }
        RegCloseKey(a3[1]);
        v6 = 0;
        a3[1] = 0LL;
      }
    }
  }
  return v6;
}
