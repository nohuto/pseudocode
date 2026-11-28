/*
 * XREFs of ?QueryInterface@CGridGroupFakeTileHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7BA0
 * Callers:
 *     ?QueryInterface@CGridGroupFakeTileHost@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153FC0 (-QueryInterface@CGridGroupFakeTileHost@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CGridGroupFakeTileHost::QueryInterface(CGridGroupFakeTileHost *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // r9
  int result; // eax
  char *v5; // rcx

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data4;
  result = 0;
  if ( v3 )
    return DirectUI::Element::QueryInterface(this, a2, a3);
  if ( this )
    v5 = (char *)this + 192;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
