/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDdddddD
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  USHORT v8; // r9
  __int64 v9; // rax
  int v10; // eax
  char v11; // cl
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1600);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1568)), (int)result < 0) )
  {
    if ( a2 != 1 )
    {
      return 3221225474LL;
    }
    if ( *(_QWORD *)(a1 + 208) && !PciEnableLegacyPcieRuntimePme )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_52;
      }
      v8 = 47;
LABEL_51:
      LODWORD(v15) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v14) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v13) = *(_DWORD *)(a1 + 32);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        6u,
        v8,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        v13,
        v14,
        v15);
LABEL_52:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v9 + 176) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_52;
      }
      v8 = 48;
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v9 + 320) != 3
       || (*(_BYTE *)(*(_QWORD *)(v9 + 168) + 72LL) & 4) == 0
       && (PciSystemWideHackFlags & 0x80u) == 0LL
       && (TestOscOverride[0] & 4) == 0
       || !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL))
      && *(int *)(*(_QWORD *)(a1 + 144) + 428LL) <= 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_52;
      }
      v8 = 49;
      goto LABEL_51;
    }
    if ( !_bittest64((const signed __int64 *)(a1 + 1712), 0x33u) && *(_BYTE *)(a1 + 45) == 6 && *(_BYTE *)(a1 + 46) == 4 )
    {
      v10 = *(_DWORD *)(a1 + 1420);
      if ( v10 != 3 && v10 != 4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
          goto LABEL_52;
        }
        v8 = 50;
        goto LABEL_51;
      }
    }
    if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x2Eu) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_52;
      }
      v8 = 51;
      goto LABEL_51;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDdddddD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (*(unsigned __int8 *)(a1 + 1384) >> 4) & 1,
        (*(unsigned __int8 *)(a1 + 1384) >> 5) & 1,
        MessageGuid,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (*(_BYTE *)(a1 + 1384) & 8) != 0,
        (*(_BYTE *)(a1 + 1384) & 0x10) != 0);
    }
    v11 = *(_BYTE *)(a1 + 1384);
    if ( v11 >= 0 || *(int *)(*(_QWORD *)(a1 + 144) + 428LL) <= 1 )
    {
      if ( (v11 & 0x40) != 0 )
      {
        *a3 = 4;
      }
      else if ( (v11 & 0x20) != 0 )
      {
        *a3 = 3;
      }
      else if ( (v11 & 0x10) != 0 )
      {
        *a3 = 2;
      }
      else
      {
        if ( (v11 & 8) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
          {
            goto LABEL_52;
          }
          v8 = 53;
          goto LABEL_51;
        }
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 5;
    }
    return 0LL;
  }
  return result;
}
