/*
 * XREFs of ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180019B70
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x180019C8C (LUAIsUserUACAdmin.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800261DC (-IsPPIEdition@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsAdmin(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 1;
  LUAIsUserUACAdmin(&v5, a2);
  v3 = 0;
  if ( v5 || (unsigned int)IsPPIEdition() )
    v3 = 1;
  *(_BYTE *)this = v3;
  return 0LL;
}
