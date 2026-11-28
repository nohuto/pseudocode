/*
 * XREFs of ?QueryInterface@CTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034C330
 * Callers:
 *     ?QueryInterface@CGridTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803474D0 (-QueryInterface@CGridTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTileElement::QueryInterface(CTileElement *this, const struct _GUID *a2, void **a3)
{
  char *v3; // rax
  __int64 v5; // rcx
  __int64 v7; // rcx

  v3 = 0LL;
  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data4;
  if ( !v5 )
  {
    if ( this )
      v3 = (char *)this + 360;
LABEL_6:
    *a3 = v3;
    return 0;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  if ( !v7 )
  {
    if ( this )
      v3 = (char *)this + 368;
    goto LABEL_6;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
