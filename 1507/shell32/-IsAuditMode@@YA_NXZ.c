/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x180146D48
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x180146BBC (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     ?OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z @ 0x18014C530 (-OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z.c)
 */

char __fastcall IsAuditMode(HKEY a1, int a2)
{
  int IsAuditBootEx2; // eax
  char v3; // cl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  IsAuditBootEx2 = OrchestrateIsAuditBootEx2(a1, a2, &v5);
  v3 = 0;
  if ( IsAuditBootEx2 >= 0 )
    return v5 != 0;
  return v3;
}
