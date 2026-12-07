/*
 * XREFs of VfTriageSystem
 * Callers:
 *     ViInitSystemPhase0
 * Callees:
 *     DbgPrintEx
 *     TriageGetBugcheckData
 *     TriagepVerifyDump
 *     ViFindTriageRule
 *     ViMakeVerifierSettings
 *     ViTriageSameDriversFromDump
 *     ViValidateTriageRules
 */

__int64 __fastcall VfTriageSystem(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // r14d
  int v4; // r9d
  __int64 v5; // rax
  _DWORD *v6; // r15
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rbx
  _DWORD *v10; // rbx
  char *v11; // rcx
  char *v12; // rcx
  unsigned int *TriageRule; // rdi
  unsigned int *v14; // rbx
  const CHAR *v15; // r8
  _BYTE v17[40]; // [rsp+40h] [rbp-30h] BYREF

  DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: verifier triage global/registry settings %X \n", ViVerifyTriage);
  if ( MmVerifyDriverLevel != -1 || ViVerifyAllDrivers )
  {
    DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: driver verifier settings present.\n");
    return 0LL;
  }
  if ( ViVerifyTriage == -1 )
  {
    DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage skipped because it is not enabled by default.\n");
  }
  else if ( ViVerifyTriage )
  {
    v2 = 0;
    v3 = 1;
    if ( ViVerifyTriage < 0 )
    {
      v2 = (unsigned __int16)ViVerifyTriage;
      v4 = (unsigned __int16)ViVerifyTriage;
      ViVerifyTriage = 1;
      DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: simulated crash code %X.\n", v4);
    }
    v5 = *(_QWORD *)(a1 + 240);
    if ( v5 )
    {
      if ( *(_DWORD *)v5 >= 0x1150u )
      {
        v6 = *(_DWORD **)(v5 + 40);
        if ( (int)TriageGetBugcheckData((__int64)v6, v17, &v17[8], &v17[16], &v17[24], &v17[32]) >= 0 )
        {
          v7 = *(_DWORD *)v17;
          DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: a real crash happened.\n");
        }
        else
        {
          if ( !v2 )
          {
            DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: standard retail exit point.\n");
            return 0LL;
          }
          v7 = v2;
          v3 = 0;
          *(_QWORD *)v17 = v2;
          *(__m128i *)&v17[8] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          *(_OWORD *)&v17[24] = *(_OWORD *)&v17[8];
          DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: a fake crash will be simulated.\n");
        }
        v8 = *(_QWORD *)&v17[32];
        DbgPrintEx(
          0x5Du,
          3u,
          "CRASH TRIAGE: previous crash was %Ix %Ix %Ix %Ix %Ix.\n",
          v7,
          *(_DWORD *)&v17[8],
          *(_DWORD *)&v17[16],
          *(_DWORD *)&v17[24],
          *(_DWORD *)&v17[32]);
        qword_140F095E0 = v8;
        ViTriageCrashData = *(_OWORD *)v17;
        xmmword_140F095D0 = *(_OWORD *)&v17[16];
        if ( v3 )
        {
          v9 = *(_QWORD *)(a1 + 240);
          if ( v9 )
          {
            if ( *(_DWORD *)v9 >= 0x1150u )
            {
              v10 = *(_DWORD **)(v9 + 40);
              if ( (int)TriageGetBugcheckData((__int64)v10, v17, &v17[8], &v17[16], &v17[24], &v17[32]) >= 0 )
              {
                if ( TriagepVerifyDump(v10) )
                {
                  v11 = (char *)v10 + (unsigned int)TriageImagePageSize;
                  if ( v11 )
                  {
                    v12 = (char *)v10 + *((unsigned int *)v11 + 5);
                    if ( v12 )
                    {
                      if ( *((_DWORD *)v12 + 3) )
                      {
                        DbgPrintEx(
                          0x5Du,
                          3u,
                          "CRASH TRIAGE: triage skipped because it was active in previous crash or server system.\n");
                        return 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
          if ( !(unsigned int)ViTriageSameDriversFromDump(a1, v6) )
          {
            DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: some drivers changed from previous crash.\n");
            return 0LL;
          }
        }
        if ( (unsigned int)ViValidateTriageRules(ViVerifyTriageRules, (unsigned int)ViVerifyTriageRulesSize) )
        {
          if ( (unsigned int)ViValidateTriageRules(ViInternalTriageRules, 48LL) )
          {
            TriageRule = ViFindTriageRule(ViVerifyTriageRules, (unsigned int)ViVerifyTriageRulesSize, v7);
            if ( TriageRule || (TriageRule = ViFindTriageRule(ViInternalTriageRules, 48LL, v7)) != 0LL )
            {
              v14 = 0LL;
              if ( *TriageRule < 0x80000 )
              {
                v14 = ViVerifyTriageRules;
                while ( v14 < (unsigned int *)((char *)ViVerifyTriageRules + (unsigned int)ViVerifyTriageRulesSize) )
                {
                  if ( (*v14 & 0x70000) == 0 )
                  {
                    v15 = "CRASH TRIAGE: zeroed rules structure (hit an invalid type rule).\n";
                    goto LABEL_46;
                  }
                  if ( (HIWORD(*v14) & 7) == 1 )
                  {
                    v14 = (unsigned int *)((char *)v14 + ((unsigned __int64)*v14 >> 19) + 8);
                  }
                  else if ( (HIWORD(*v14) & 7) == 2 )
                  {
                    v15 = "CRASH TRIAGE: found a `targets' rule.\n";
                    goto LABEL_47;
                  }
                }
                v15 = "CRASH TRIAGE: no `targets' rule found.\n";
LABEL_46:
                v14 = 0LL;
LABEL_47:
                DbgPrintEx(0x5Du, 3u, v15);
                if ( v14 )
                {
                  DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: no `targets' rule found.\n");
                }
              }
              if ( TriageRule[1] )
              {
                ViMakeVerifierSettings(TriageRule, v14);
                DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage enabled!\n");
                return 1LL;
              }
              DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage disabled due to rule with null features.\n");
            }
            else
            {
              DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: crash code %Ix will not be triaged.\n", v7);
            }
          }
          else
          {
            DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage disabled due to invalid internal rules!\n");
          }
        }
        else
        {
          DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage disabled due to invalid registry rules.\n");
        }
      }
      else
      {
        DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: unexpected loader extension size.\n");
      }
    }
    else
    {
      DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: null loader extension.\n");
    }
  }
  else
  {
    DbgPrintEx(0x5Du, 3u, "CRASH TRIAGE: triage skipped because it is disabled explicitely.\n");
  }
  return 0LL;
}
