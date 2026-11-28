/*
 * XREFs of ?QueryInterface@CSubGroupLabelElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802ECB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSubGroupLabelElement::QueryInterface(CSubGroupLabelElement *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v5; // rcx
  char *v6; // r9
  __int64 v7; // rcx

  result = 0;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data4;
  if ( !v5 )
  {
    if ( this )
    {
      v6 = (char *)this + 360;
LABEL_12:
      *a3 = v6;
      return result;
    }
    goto LABEL_11;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data4;
  if ( !v7 )
  {
    if ( this )
    {
      v6 = (char *)this + 368;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
