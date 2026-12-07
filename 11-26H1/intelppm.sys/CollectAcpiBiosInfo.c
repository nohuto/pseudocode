/*
 * XREFs of CollectAcpiBiosInfo
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     GetAcpiTable
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall CollectAcpiBiosInfo(ULONG a1, __int64 a2, const CHAR *a3, const CHAR *a4)
{
  int AcpiTable; // ebx
  char v6[4]; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  AcpiTable = (unsigned int)GetAcpiTable(a1, (ULONG)&P, a3, a4);
  if ( AcpiTable >= 0 )
  {
    if ( *((_DWORD *)P + 14) )
    {
      dword_1400192A4 = 268439553;
      dword_1400192AC = 0;
      dword_1400192A8 = *((_DWORD *)P + 14);
    }
    if ( *((_DWORD *)P + 15) )
    {
      dword_1400192B0 = 268439553;
      HIDWORD(qword_1400192B4) = 0;
      LODWORD(qword_1400192B4) = *((_DWORD *)P + 15);
    }
    if ( *((_DWORD *)P + 16) )
    {
      dword_1400192BC = 268439553;
      dword_1400192C4 = 0;
      dword_1400192C0 = *((_DWORD *)P + 16);
    }
    if ( *((_DWORD *)P + 17) )
    {
      dword_1400192C8 = 268439553;
      HIDWORD(qword_1400192CC) = 0;
      LODWORD(qword_1400192CC) = *((_DWORD *)P + 17);
    }
    if ( *((_DWORD *)P + 18) )
    {
      dword_1400192D4 = 134219777;
      dword_1400192DC = 0;
      dword_1400192D8 = *((_DWORD *)P + 18);
    }
    dword_1400192E0 = *((_DWORD *)P + 12);
    byte_1400192E6 = *((_BYTE *)P + 105);
    byte_1400192E7 = *((_BYTE *)P + 104);
    AcpiInfo = *((_WORD *)P + 48);
    word_1400192A2 = *((_WORD *)P + 49);
    byte_1400192E4 = *((_BYTE *)P + 55);
    byte_1400192E5 = *((_BYTE *)P + 95);
    ExFreePoolWithTag(P, (ULONG)0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = AcpiTable;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x5Du,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      *(_DWORD *)v6);
  }
  return (unsigned int)AcpiTable;
}
