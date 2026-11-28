/*
 * XREFs of sub_1802044A8 @ 0x1802044A8
 * Callers:
 *     ??$ExecuteReader@V_lambda_f758fbcd0444460924f0636a5b15c27e_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_f758fbcd0444460924f0636a5b15c27e_@@@Z @ 0x1802040DC (--$ExecuteReader@V_lambda_f758fbcd0444460924f0636a5b15c27e_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802044A8(CFolderTypeDescription **a1)
{
  const struct _GUID *v1; // rdx
  __int64 v2; // rax
  void ***v3; // r9
  const struct _GUID *v4; // r8
  CFolderTypeDescription *v5; // rcx
  void **v6; // r9

  v1 = (const struct _GUID *)((char *)*a1 + 80);
  v2 = *(_QWORD *)&v1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *((_QWORD *)*a1 + 11) - *(_QWORD *)GUID_NULL.Data4;
  v3 = (void ***)a1[2];
  v4 = (const struct _GUID *)a1[1];
  v5 = *a1;
  v6 = *v3;
  if ( v2 )
    return CFolderTypeDescription::_GetTopViewByID(v5, v1, v4, v6);
  else
    return CFolderTypeDescription::_GetTopViewAt(v5, 0, v4, v6);
}
