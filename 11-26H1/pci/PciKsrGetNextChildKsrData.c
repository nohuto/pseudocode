/*
 * XREFs of PciKsrGetNextChildKsrData @ 0x1400250EC
 * Callers:
 *     PciKsrMarkPriorityEnum @ 0x1400862C8 (PciKsrMarkPriorityEnum.c)
 * Callees:
 *     PciKsrLowerBoundKsrData @ 0x140037C24 (PciKsrLowerBoundKsrData.c)
 */

char *PciKsrGetNextChildKsrData(unsigned int a1, _DWORD *a2, __int64 a3, ...)
{
  __int64 v3; // rbx
  char *v6; // rsi
  unsigned int v7; // eax
  char *v8; // rdx
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = 0LL;
  if ( a3 )
  {
    v6 = (char *)PciKsrData;
    v7 = -1711142349 * ((a3 - (__int64)PciKsrData) >> 2) + 1;
  }
  else
  {
    v10 = a1;
    if ( a2 )
      HIDWORD(v10) = *a2 & 0x1F;
    v6 = (char *)PciKsrData;
    v7 = PciKsrLowerBoundKsrData((__int64 *)va, PciKsrData, (unsigned int)PciKsrDataCount);
  }
  if ( v7 < PciKsrDataCount )
  {
    v8 = &v6[1004 * v7];
    if ( *(_DWORD *)v8 == a1 && (!a2 || *a2 == (*((_DWORD *)v8 + 1) & 0x1F)) )
      return &v6[1004 * v7];
  }
  return (char *)v3;
}
