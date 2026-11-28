/*
 * XREFs of ?QueryInterface@CCommandButtonPlaceholder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCommandButtonPlaceholder::QueryInterface(
        CCommandButtonPlaceholder *this,
        const struct _GUID *a2,
        void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx

  result = 0;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c1f16542_38bf_4ab2_bd1b_a63f47bec80b.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c1f16542_38bf_4ab2_bd1b_a63f47bec80b.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c1f16542_38bf_4ab2_bd1b_a63f47bec80b.Data4;
  if ( v4 )
    return DirectUI::Element::QueryInterface(this, a2, a3);
  if ( this )
    v5 = (char *)this + 192;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
