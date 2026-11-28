/*
 * XREFs of IsMSOSCompatibleIDFlagSet @ 0x140022FC4
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x140029FB0 (GetPdoRegistryParameter.c)
 */

char __fastcall IsMSOSCompatibleIDFlagSet(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  int v4; // edx
  int PdoRegistryParameter; // ecx
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 232);
  v10 = 0;
  v11 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(*(_QWORD *)(v3 + 24), L"EnumeratorFlag", &v11, 4LL, &v10, 0LL, 1);
  if ( PdoRegistryParameter >= 0 )
  {
    PdoRegistryParameter = v10;
    if ( v10 == 4 )
    {
      return v11 & 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 71;
      LOBYTE(v4) = 2;
      v6 = 8;
      goto LABEL_8;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 2;
    LOBYTE(v4) = 2;
    v7 = 70;
LABEL_8:
    LODWORD(v9) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v4, v6, v7, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v9);
  }
  return v1;
}
