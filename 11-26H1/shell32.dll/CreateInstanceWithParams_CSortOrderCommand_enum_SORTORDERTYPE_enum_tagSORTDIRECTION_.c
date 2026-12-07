/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_
 * Callers:
 *     CSortAscendingCommand_CreateInstance
 *     CSortDescendingCommand_CreateInstance
 *     CSortGroupsAscendingCommand_CreateInstance
 *     CSortGroupsDescendingCommand_CreateInstance
 * Callees:
 *     ??0CSortOrderCommand@@QEAA@W4SORTORDERTYPE@@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        unsigned int *a1,
        unsigned int *a2,
        __int64 a3,
        _QWORD *a4)
{
  CObjectWithSite *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi

  *a4 = 0LL;
  v8 = (CObjectWithSite *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CSortOrderCommand::CSortOrderCommand(v8, *a1, *a2);
    v10 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a3, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v11;
}
