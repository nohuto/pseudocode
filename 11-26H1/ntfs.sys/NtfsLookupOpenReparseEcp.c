/*
 * XREFs of NtfsLookupOpenReparseEcp
 * Callers:
 *     NtfsCommonCreate
 *     NtfsGetReparsePointValue
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

bool __fastcall NtfsLookupOpenReparseEcp(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  NTSTATUS v7; // eax
  _QWORD *i; // rax
  __int64 v10; // r8
  PVOID EcpContext; // [rsp+20h] [rbp-18h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+48h] [rbp+10h] BYREF

  ExtraCreateParameter = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) == a3 )
  {
    return *(_QWORD *)(a2 + 216) != 0LL;
  }
  *(_DWORD *)(a2 + 200) = a3;
  *(_QWORD *)(a2 + 216) = 0LL;
  if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 112), &ExtraCreateParameter) < 0 || !ExtraCreateParameter )
  {
    return 0;
  }
  v7 = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
  if ( v7 >= 0 )
  {
    for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 4) == a3 )
      {
        if ( !a4 )
        {
          goto LABEL_12;
        }
        v10 = i[3] - *a4;
        if ( !v10 )
        {
          v10 = i[4] - a4[1];
        }
        if ( !v10 )
        {
LABEL_12:
          *(_QWORD *)(a2 + 216) = i;
          return 1;
        }
      }
    }
    return 0;
  }
  if ( !NtfsStatusDebugFlags
    || (unsigned int)v7 >= 0xFFFFFFED
    || v7 == STATUS_MORE_PROCESSING_REQUIRED
    || v7 == STATUS_END_OF_FILE
    || (unsigned int)(v7 + 2147483643) <= 1
    || v7 == STATUS_CANT_WAIT )
  {
    return 0;
  }
  NtfsStatusTraceAndDebugInternal(0LL, v7, 0xA0984u);
  return 0;
}
