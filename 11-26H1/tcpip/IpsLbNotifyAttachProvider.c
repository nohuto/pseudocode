/*
 * XREFs of IpsLbNotifyAttachProvider @ 0x1402640E0
 * Callers:
 *     <none>
 * Callees:
 *     NmrIsEqualNpiModuleId @ 0x1401B4830 (NmrIsEqualNpiModuleId.c)
 */

NTSTATUS __fastcall IpsLbNotifyAttachProvider(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int16 v4; // ax
  const NPI_MODULEID *v5; // rcx
  void *v6; // r10
  void *v7; // rdx
  _QWORD *v8; // rax
  const void **ProviderDispatch; // rcx
  PVOID *v10; // r9
  _BYTE *v11; // rbx
  NTSTATUS result; // eax

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 )
    return -1073741127;
  v4 = *(_WORD *)(v3 + 4);
  v5 = *(const NPI_MODULEID **)(a3 + 16);
  if ( v4 == 2 )
  {
    if ( NmrIsEqualNpiModuleId(v5, &NPI_MS_IPV4_MODULEID) )
    {
      v7 = &unk_140231E18;
      v8 = &unk_140231E28;
      ProviderDispatch = (const void **)&qword_140231E20;
      v10 = (PVOID *)&unk_140231E38;
      v11 = &unk_140231E30;
      goto LABEL_8;
    }
    return -1073741127;
  }
  if ( v4 != 23 || !NmrIsEqualNpiModuleId(v5, &NPI_MS_IPV6_MODULEID) )
    return -1073741127;
  v7 = &unk_140231E48;
  v8 = &unk_140231E58;
  ProviderDispatch = (const void **)&unk_140231E50;
  v10 = &ProviderBindingContext;
  v11 = &unk_140231E60;
LABEL_8:
  *v8 = v6;
  result = NmrClientAttachProvider(v6, v7, &IpsLbClientDispatch, v10, ProviderDispatch);
  if ( result >= 0 )
  {
    *v11 = 1;
    return 0;
  }
  return result;
}
