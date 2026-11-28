/*
 * XREFs of PciCedtInit @ 0x1400AD8A8
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciCedtCleanup @ 0x1400778B8 (PciCedtCleanup.c)
 *     PciGetAcpiTable @ 0x1400AFF18 (PciGetAcpiTable.c)
 */

void PciCedtInit()
{
  __int64 AcpiTable; // rax
  void *v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 Pool2; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  int v13; // ecx

  if ( byte_140059C28 )
  {
    PciEtwLogWrite(
      2,
      0,
      0LL,
      (unsigned __int64)L"Warning: CEDT already initialized, ignoring additional init call.",
      66);
    return;
  }
  qword_140059BD8 = (__int64)&qword_140059BD0;
  qword_140059BD0 = &qword_140059BD0;
  qword_140059BF0 = (__int64)&qword_140059BE8;
  qword_140059BE8 = &qword_140059BE8;
  qword_140059C08 = (__int64)&qword_140059C00;
  qword_140059C00 = &qword_140059C00;
  qword_140059C20 = (__int64)&qword_140059C18;
  qword_140059C18 = &qword_140059C18;
  AcpiTable = PciGetAcpiTable(1413760323LL);
  v1 = (void *)AcpiTable;
  if ( !AcpiTable )
  {
LABEL_33:
    v13 = -1072431079;
    goto LABEL_34;
  }
  v2 = AcpiTable + 36;
  v3 = AcpiTable + *(unsigned int *)(AcpiTable + 4);
  while ( 1 )
  {
    if ( v2 >= v3 )
    {
      byte_140059C28 = 1;
      goto LABEL_29;
    }
    if ( v2 + 4 > v3 )
      goto LABEL_33;
    v4 = *(unsigned __int16 *)(v2 + 2);
    if ( (unsigned int)v4 < 4 || v2 + v4 > v3 )
      goto LABEL_33;
    if ( !*(_BYTE *)v2 )
      break;
    switch ( *(_BYTE *)v2 )
    {
      case 1:
        Pool2 = ExAllocatePool2(64LL, 56LL, 1114202960LL);
        if ( !Pool2 )
          goto LABEL_31;
        *(_OWORD *)(Pool2 + 16) = *(_OWORD *)v2;
        *(_OWORD *)(Pool2 + 32) = *(_OWORD *)(v2 + 16);
        *(_DWORD *)(Pool2 + 48) = *(_DWORD *)(v2 + 32);
        *(_BYTE *)(Pool2 + 52) = *(_BYTE *)(v2 + 36);
        v10 = (__int64 *)qword_140059BF0;
        if ( *(PVOID **)qword_140059BF0 != &qword_140059BE8 )
LABEL_32:
          __fastfail(3u);
        *(_QWORD *)Pool2 = &qword_140059BE8;
        *(_QWORD *)(Pool2 + 8) = v10;
        *v10 = Pool2;
        ++dword_140059BE0;
        qword_140059BF0 = Pool2;
        break;
      case 2:
        v7 = ExAllocatePool2(64LL, 32LL, 1114202960LL);
        if ( !v7 )
          goto LABEL_31;
        *(_QWORD *)(v7 + 16) = *(_QWORD *)v2;
        *(_BYTE *)(v7 + 24) = *(_BYTE *)(v2 + 8);
        v8 = (__int64 *)qword_140059C08;
        if ( *(PVOID **)qword_140059C08 != &qword_140059C00 )
          goto LABEL_32;
        *(_QWORD *)v7 = &qword_140059C00;
        *(_QWORD *)(v7 + 8) = v8;
        *v8 = v7;
        ++dword_140059BF8;
        qword_140059C08 = v7;
        break;
      case 3:
        v5 = ExAllocatePool2(64LL, 40LL, 1114202960LL);
        if ( !v5 )
          goto LABEL_31;
        *(_OWORD *)(v5 + 16) = *(_OWORD *)v2;
        *(_BYTE *)(v5 + 32) = *(_BYTE *)(v2 + 16);
        v6 = (__int64 *)qword_140059C20;
        if ( *(PVOID **)qword_140059C20 != &qword_140059C18 )
          goto LABEL_32;
        *(_QWORD *)v5 = &qword_140059C18;
        *(_QWORD *)(v5 + 8) = v6;
        *v6 = v5;
        ++dword_140059C10;
        qword_140059C20 = v5;
        break;
      case 4:
        CxlCedtData = *(_QWORD *)v2;
        break;
    }
LABEL_26:
    v2 += *(unsigned __int16 *)(v2 + 2);
  }
  v11 = ExAllocatePool2(64LL, 48LL, 1114202960LL);
  if ( v11 )
  {
    *(_OWORD *)(v11 + 16) = *(_OWORD *)v2;
    *(_OWORD *)(v11 + 32) = *(_OWORD *)(v2 + 16);
    v12 = (__int64 *)qword_140059BD8;
    if ( *(PVOID **)qword_140059BD8 != &qword_140059BD0 )
      goto LABEL_32;
    *(_QWORD *)v11 = &qword_140059BD0;
    *(_QWORD *)(v11 + 8) = v12;
    *v12 = v11;
    ++dword_140059BC8;
    qword_140059BD8 = v11;
    goto LABEL_26;
  }
LABEL_31:
  v13 = -1073741670;
LABEL_34:
  PciEtwLogWriteEx(2, 0, 0LL, (const wchar_t *)L"Failed to initialize CEDT table, status: 0x%x", v13);
  PciCedtCleanup();
  if ( v1 )
LABEL_29:
    ExFreePoolWithTag(v1, 0x42696350u);
}
