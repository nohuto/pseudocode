/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v2; // rax
  unsigned int v4; // r9d
  const struct UserAssistImpl::CONTRACT_UAIID near *v5; // rcx
  int v6; // r10d
  int v7; // r8d

  v2 = &UserAssistImpl::c_rgContractUAIID;
  v4 = -2147023728;
  *a2 = GUID_NULL;
  while ( v2 != (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&unk_1804D5640 )
  {
    v5 = *v2;
    do
    {
      v6 = *(unsigned __int16 *)((char *)v5 + a1 - (char *)*v2);
      v7 = *(unsigned __int16 *)v5 - v6;
      if ( v7 )
      {
        break;
      }
      v5 = (const struct UserAssistImpl::CONTRACT_UAIID near *)((char *)v5 + 2);
    }
    while ( v6 );
    if ( !v7 )
    {
      v4 = 0;
      *a2 = *(struct _GUID *)*((_QWORD *)v2 + 1);
      return v4;
    }
    v2 += 2;
  }
  return v4;
}
