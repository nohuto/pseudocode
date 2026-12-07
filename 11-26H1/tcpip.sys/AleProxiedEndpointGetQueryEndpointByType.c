/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet
 *     AleProxiedEndpointMetadataValueGet
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  _QWORD *OriginalRedirectRecordInList; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // r8d

  OriginalRedirectRecordInList = *(_QWORD **)(a2 + 448);
  *a3 = 0LL;
  if ( a1 )
  {
    v6 = OriginalRedirectRecordInList[66];
    v7 = OriginalRedirectRecordInList[65];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList((__int64)OriginalRedirectRecordInList);
    v6 = OriginalRedirectRecordInList[64];
    v7 = OriginalRedirectRecordInList[63];
  }
  if ( !v6 )
  {
    if ( v7 )
    {
      v6 = KfdAleAcquireEndpointContextFromFlow(v7);
      if ( v6 )
      {
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            OriginalRedirectRecordInList[66] = v6;
          }
        }
        else
        {
          OriginalRedirectRecordInList[64] = v6;
        }
        goto LABEL_4;
      }
      v10 = -1073741275;
    }
    else
    {
      v10 = 259;
    }
    return WfpReportSysErrorAsNtStatus(v7, "AleProxiedEndpointGetQueryEndpointByType", v10);
  }
LABEL_4:
  v8 = 0LL;
  *a3 = v6;
  return v8;
}
