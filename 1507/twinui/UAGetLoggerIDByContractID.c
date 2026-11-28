/*
 * XREFs of UAGetLoggerIDByContractID @ 0x1800274E4
 * Callers:
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1800270F8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18053E4F0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18053F1E8 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(__int64 a1, GUID *a2)
{
  int v4; // r9d
  unsigned __int64 v5; // r8
  wchar_t *v6; // rax
  __int64 v7; // r10
  int v8; // edx
  int v9; // ecx

  v4 = -2147467259;
  *a2 = GUID_NULL;
  v5 = 0LL;
  do
  {
    if ( v5 >= 10 )
      break;
    v6 = (&off_180614570)[v5];
    v7 = a1 - (_QWORD)v6;
    do
    {
      v8 = *(wchar_t *)((char *)v6 + v7);
      v9 = *v6 - v8;
      if ( v9 )
        break;
      ++v6;
    }
    while ( v8 );
    if ( !v9 )
    {
      v4 = 0;
      *a2 = *(GUID *)*(&off_180614570 + v5 + 1);
    }
    v5 += 2LL;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
