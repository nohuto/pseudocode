/*
 * XREFs of KsepMatchInitAcpiOemInfo
 * Callers:
 *     KsepMatchInitMachineInfo
 * Callees:
 *     HalpAcpiGetTable
 *     KsepStringAnsiToUnicode
 */

__int64 __fastcall KsepMatchInitAcpiOemInfo(__int64 a1)
{
  NTSTATUS v1; // ebx
  char *Table; // rax
  char *v3; // rdi

  xmmword_140E62110 = 0LL;
  qword_140E62120 = 0xFFFFFFFFLL;
  xmmword_140E62570 = 0LL;
  HIDWORD(xmmword_140E62110) = -1;
  v1 = STATUS_NOT_FOUND;
  HIDWORD(xmmword_140E62570) = -1;
  xmmword_140E620F0 = 0LL;
  qword_140E62580 = 0LL;
  xmmword_140E62100 = 0LL;
  xmmword_140E62550 = 0LL;
  xmmword_140E62560 = 0LL;
  Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
  v3 = Table;
  if ( Table )
  {
    v1 = KsepStringAnsiToUnicode(word_140E625C0, 0xEu, Table + 10, 6u);
    if ( v1 >= 0 )
    {
      v1 = KsepStringAnsiToUnicode(word_140E620D8, 0x12u, v3 + 16, 8u);
      if ( v1 >= 0 )
      {
        v1 = KsepStringAnsiToUnicode(word_140E620C8, 0xAu, v3 + 28, 4u);
        if ( v1 >= 0 )
        {
          *(_QWORD *)&xmmword_140E620F0 = word_140E625C0;
          *((_QWORD *)&xmmword_140E620F0 + 1) = word_140E620C8;
          HIDWORD(xmmword_140E62110) = (unsigned __int8)v3[8];
          LODWORD(qword_140E62120) = *((_DWORD *)v3 + 8);
          *(_QWORD *)&xmmword_140E62550 = word_140E625C0;
          *((_QWORD *)&xmmword_140E62550 + 1) = word_140E620D8;
          HIDWORD(xmmword_140E62570) = *((_DWORD *)v3 + 6);
        }
      }
    }
  }
  return (unsigned int)v1;
}
