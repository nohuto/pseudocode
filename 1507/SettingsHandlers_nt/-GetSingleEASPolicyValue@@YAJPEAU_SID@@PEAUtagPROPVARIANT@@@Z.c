/*
 * XREFs of ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x1801EEF4C
 * Callers:
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x1801EF080 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x18020947C (-EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180209500 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1802095D8 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x180209A64 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetSingleEASPolicyValue(struct _SID *a1, struct tagPROPVARIANT *a2)
{
  NTSTATUS v3; // eax
  signed int v4; // eax
  void *v5; // rdx
  int v6; // ecx
  signed int v7; // ebx
  NTSTATUS Policies; // eax
  signed int v9; // eax
  struct _tagEASPolicy *v10; // rdx
  char v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rax
  struct _SID *v16; // [rsp+40h] [rbp+8h] BYREF
  struct _tagEASPolicy *v17; // [rsp+48h] [rbp+10h] BYREF

  v16 = a1;
  a2->vt = 0;
  v3 = EasEngineInitialize((void (*)(unsigned int, unsigned __int16 *))a1, (int)a2);
  v4 = RtlNtStatusToDosError(v3);
  v7 = v4;
  if ( v4 > 0 )
    v7 = (unsigned __int16)v4 | 0x80070000;
  if ( v7 >= 0 )
  {
    Policies = EasEngineGetPolicies(v6, v5, 1u, (unsigned int *)&v16, &v17);
    v9 = RtlNtStatusToDosError(Policies);
    v7 = v9;
    if ( v9 > 0 )
      v7 = (unsigned __int16)v9 | 0x80070000;
    if ( v7 >= 0 )
    {
      v10 = v17;
      v11 = 0;
      v12 = (unsigned int)v16;
      v7 = -2147467259;
      v13 = 0;
      do
      {
        if ( v13 >= v12 )
          break;
        v14 = 32LL * v13;
        if ( *(_DWORD *)((char *)v10 + v14) == 5 )
        {
          v11 = 1;
          a2->iVal = *(_WORD *)((char *)v10 + v14 + 16);
          v7 = 0;
          a2->vt = 11;
        }
        ++v13;
      }
      while ( !v11 );
      _FreePolicies(v12, v10);
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v7;
}
