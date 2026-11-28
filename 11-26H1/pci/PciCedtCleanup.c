/*
 * XREFs of PciCedtCleanup @ 0x1400778B8
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 *     PciCedtInit @ 0x1400AD8A8 (PciCedtInit.c)
 * Callees:
 *     <none>
 */

void PciCedtCleanup()
{
  PVOID *v0; // rbx
  PVOID v1; // rcx
  _QWORD *v2; // rdx
  PVOID *v3; // rax
  PVOID *v4; // rbx
  PVOID v5; // rcx
  _QWORD *v6; // rdx
  PVOID *v7; // rax
  PVOID *v8; // rbx
  PVOID v9; // rcx
  _QWORD *v10; // rdx
  PVOID *v11; // rax
  PVOID *v12; // rbx
  PVOID v13; // rcx
  _QWORD *v14; // rdx
  PVOID *v15; // rax

  v0 = (PVOID *)qword_140059BD0;
  byte_140059C28 = 0;
  while ( v0 != &qword_140059BD0 )
  {
    v1 = qword_140059BD0;
    v0 = (PVOID *)*v0;
    v2 = *(_QWORD **)qword_140059BD0;
    if ( *(PVOID *)(*(_QWORD *)qword_140059BD0 + 8LL) != qword_140059BD0
      || (v3 = (PVOID *)*((_QWORD *)qword_140059BD0 + 1), *v3 != qword_140059BD0) )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(v1, 0x42696350u);
    --dword_140059BC8;
  }
  v4 = (PVOID *)qword_140059BE8;
  while ( v4 != &qword_140059BE8 )
  {
    v5 = qword_140059BE8;
    v4 = (PVOID *)*v4;
    v6 = *(_QWORD **)qword_140059BE8;
    if ( *(PVOID *)(*(_QWORD *)qword_140059BE8 + 8LL) != qword_140059BE8 )
      goto LABEL_22;
    v7 = (PVOID *)*((_QWORD *)qword_140059BE8 + 1);
    if ( *v7 != qword_140059BE8 )
      goto LABEL_22;
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5, 0x42696350u);
    --dword_140059BE0;
  }
  v8 = (PVOID *)qword_140059C00;
  while ( v8 != &qword_140059C00 )
  {
    v9 = qword_140059C00;
    v8 = (PVOID *)*v8;
    v10 = *(_QWORD **)qword_140059C00;
    if ( *(PVOID *)(*(_QWORD *)qword_140059C00 + 8LL) != qword_140059C00 )
      goto LABEL_22;
    v11 = (PVOID *)*((_QWORD *)qword_140059C00 + 1);
    if ( *v11 != qword_140059C00 )
      goto LABEL_22;
    *v11 = v10;
    v10[1] = v11;
    ExFreePoolWithTag(v9, 0x42696350u);
    --dword_140059BF8;
  }
  v12 = (PVOID *)qword_140059C18;
  while ( v12 != &qword_140059C18 )
  {
    v13 = qword_140059C18;
    v12 = (PVOID *)*v12;
    v14 = *(_QWORD **)qword_140059C18;
    if ( *(PVOID *)(*(_QWORD *)qword_140059C18 + 8LL) != qword_140059C18 )
      goto LABEL_22;
    v15 = (PVOID *)*((_QWORD *)qword_140059C18 + 1);
    if ( *v15 != qword_140059C18 )
      goto LABEL_22;
    *v15 = v14;
    v14[1] = v15;
    ExFreePoolWithTag(v13, 0x42696350u);
    --dword_140059C10;
  }
}
