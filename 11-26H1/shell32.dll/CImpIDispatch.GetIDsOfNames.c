/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 * Callers:
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetTypeInfoFromLibId
 */

__int64 __fastcall CImpIDispatch::GetIDsOfNames(
        CImpIDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        __int16 a5,
        int *a6)
{
  CImpIDispatch *v9; // rdx
  __int64 v10; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  WORD v14; // r9
  WORD v15; // r8
  __int64 v16; // rax
  const GUID *v17; // rdx
  int TypeInfoFromLibId; // edi
  __int64 v19; // rbx
  unsigned int v20; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v21[6]; // [rsp+38h] [rbp-30h] BYREF

  v9 = this;
  v10 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v10 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( v10 )
  {
    return 2147614721LL;
  }
  v12 = (__int64 *)((char *)this + 32);
  v13 = *((_QWORD *)this + 4);
  if ( v13 )
  {
    goto LABEL_11;
  }
  v14 = *((_WORD *)v9 + 13);
  v15 = *((_WORD *)v9 + 12);
  v16 = *((_QWORD *)v9 + 1);
  v17 = (const GUID *)*((_QWORD *)v9 + 2);
  v21[0] = 0LL;
  TypeInfoFromLibId = GetTypeInfoFromLibId(a5, v17, v15, v14, v16, v21);
  if ( TypeInfoFromLibId >= 0 )
  {
    v20 = 0;
    if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)v21[0] + 64LL))(v21[0], 0xFFFFFFFFLL, &v20) < 0
      || (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v21[0] + 112LL))(v21[0], v20, v12) < 0 )
    {
      v13 = v21[0];
      *v12 = v21[0];
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
      v13 = *v12;
    }
LABEL_11:
    (*(void (__fastcall **)(__int64, CImpIDispatch *))(*(_QWORD *)v13 + 8LL))(v13, v9);
    v19 = *v12;
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v19 + 80LL))(
                          v19,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)TypeInfoFromLibId;
}
