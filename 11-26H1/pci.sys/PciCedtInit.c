/*
 * XREFs of PciCedtInit
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciCedtCleanup
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciGetAcpiTable
 */

void PciCedtInit()
{
  char *AcpiTable; // rax
  char *v1; // rdi
  char *v2; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  _OWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _OWORD *Pool2; // rax
  _QWORD *v10; // rcx
  _OWORD *v11; // rax
  _QWORD *v12; // rcx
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
  AcpiTable = (char *)PciGetAcpiTable(1413760323);
  v1 = AcpiTable;
  if ( !AcpiTable )
  {
LABEL_33:
    v13 = -1072431079;
    goto LABEL_34;
  }
  v2 = AcpiTable + 36;
  v3 = (unsigned __int64)&AcpiTable[*((unsigned int *)AcpiTable + 1)];
  while ( 1 )
  {
    if ( (unsigned __int64)v2 >= v3 )
    {
      byte_140059C28 = 1;
      goto LABEL_29;
    }
    if ( (unsigned __int64)(v2 + 4) > v3 )
    {
      goto LABEL_33;
    }
    v4 = *((unsigned __int16 *)v2 + 1);
    if ( (unsigned int)v4 < 4 || (unsigned __int64)&v2[v4] > v3 )
    {
      goto LABEL_33;
    }
    if ( !*v2 )
    {
      break;
    }
    switch ( *v2 )
    {
      case 1:
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'BicP');
        if ( !Pool2 )
        {
          goto LABEL_31;
        }
        Pool2[1] = *(_OWORD *)v2;
        Pool2[2] = *((_OWORD *)v2 + 1);
        *((_DWORD *)Pool2 + 12) = *((_DWORD *)v2 + 8);
        *((_BYTE *)Pool2 + 52) = v2[36];
        v10 = (_QWORD *)qword_140059BF0;
        if ( *(PVOID **)qword_140059BF0 != &qword_140059BE8 )
        {
LABEL_32:
          __fastfail(3u);
        }
        *(_QWORD *)Pool2 = &qword_140059BE8;
        *((_QWORD *)Pool2 + 1) = v10;
        *v10 = Pool2;
        ++dword_140059BE0;
        qword_140059BF0 = (__int64)Pool2;
        break;
      case 2:
        v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'BicP');
        if ( !v7 )
        {
          goto LABEL_31;
        }
        v7[2] = *(_QWORD *)v2;
        *((_BYTE *)v7 + 24) = v2[8];
        v8 = (_QWORD *)qword_140059C08;
        if ( *(PVOID **)qword_140059C08 != &qword_140059C00 )
        {
          goto LABEL_32;
        }
        *v7 = &qword_140059C00;
        v7[1] = v8;
        *v8 = v7;
        ++dword_140059BF8;
        qword_140059C08 = (__int64)v7;
        break;
      case 3:
        v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'BicP');
        if ( !v5 )
        {
          goto LABEL_31;
        }
        v5[1] = *(_OWORD *)v2;
        *((_BYTE *)v5 + 32) = v2[16];
        v6 = (_QWORD *)qword_140059C20;
        if ( *(PVOID **)qword_140059C20 != &qword_140059C18 )
        {
          goto LABEL_32;
        }
        *(_QWORD *)v5 = &qword_140059C18;
        *((_QWORD *)v5 + 1) = v6;
        *v6 = v5;
        ++dword_140059C10;
        qword_140059C20 = (__int64)v5;
        break;
      case 4:
        CxlCedtData = *(_QWORD *)v2;
        break;
    }
LABEL_26:
    v2 += *((unsigned __int16 *)v2 + 1);
  }
  v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'BicP');
  if ( v11 )
  {
    v11[1] = *(_OWORD *)v2;
    v11[2] = *((_OWORD *)v2 + 1);
    v12 = (_QWORD *)qword_140059BD8;
    if ( *(PVOID **)qword_140059BD8 != &qword_140059BD0 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)v11 = &qword_140059BD0;
    *((_QWORD *)v11 + 1) = v12;
    *v12 = v11;
    ++dword_140059BC8;
    qword_140059BD8 = (__int64)v11;
    goto LABEL_26;
  }
LABEL_31:
  v13 = -1073741670;
LABEL_34:
  PciEtwLogWriteEx(2, 0, 0LL, (const wchar_t *)L"Failed to initialize CEDT table, status: 0x%x", v13);
  PciCedtCleanup();
  if ( v1 )
  {
LABEL_29:
    ExFreePoolWithTag(v1, 'BicP');
  }
}
