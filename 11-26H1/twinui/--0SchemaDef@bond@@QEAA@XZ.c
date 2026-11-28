/*
 * XREFs of ??0SchemaDef@bond@@QEAA@XZ @ 0x180081214
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x18022D044 (-NewSchemaDef@-$SchemaCache@UUnknown@bond@@X@detail@bond@@SA-AUSchemaDef@3@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180017670 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall bond::SchemaDef::SchemaDef(bond::SchemaDef *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 result; // rax
  char v5; // r8

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  *(_DWORD *)(v1 + 24) = 10;
  *(_WORD *)(v1 + 28) = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v1 + 32));
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v2 + 40));
  result = v3;
  *(_BYTE *)(v3 + 48) = v5;
  return result;
}
