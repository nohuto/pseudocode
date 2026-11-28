/*
 * XREFs of ?GenerateInternal@MbaeCdmaIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180222B20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180222F90 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 */

int __fastcall MbaeCdmaIdHardwareIdGenerator::GenerateInternal(
        MbaeCdmaIdHardwareIdGenerator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PVOID *v5; // rcx
  USHORT v6; // dx
  __int64 v7; // rax

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !a2 )
  {
    if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 2) == 0 )
      return -2147024809;
    v6 = 33;
    goto LABEL_15;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( (unsigned __int64)(v7 - 1) <= 5 )
    return SimpleMbaeHardwareIdGenerator::GenerateInternal(this, a2, (unsigned __int16 *)&pszDefault);
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 2) != 0 )
  {
    v6 = 34;
LABEL_15:
    WPP_SF_((TRACEHANDLE)v5[2], v6, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
  }
  return -2147024809;
}
