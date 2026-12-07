/*
 * XREFs of ?OnProcessDestruction@CChannel@DirectComposition@@SAXPEAVCProcessData@2@@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CChannel::OnProcessDestruction(char **a1)
{
  _ERESOURCE *v2; // rcx
  char *v3; // rsi
  RTL_GENERIC_TABLE *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdi
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    while ( 1 )
    {
      v3 = *a1;
      v4 = (RTL_GENERIC_TABLE *)*a1;
      RestartKey = 0LL;
      v5 = RtlEnumerateGenericTableWithoutSplaying(v4, &RestartKey);
      if ( !v5 )
      {
        break;
      }
      v6 = v5[1];
      RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)v3, v5);
      if ( !v6 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    }
    GreDeleteFastMutex(*a1);
  }
  v2 = (_ERESOURCE *)a1[1];
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    GreDeleteFastMutex(a1[1]);
  }
}
