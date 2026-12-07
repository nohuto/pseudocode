/*
 * XREFs of LdrpQueryCurrentPatch
 * Callers:
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchedNtdll
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpIsImageAddress
 *     ZwManageHotPatch
 */

NTSTATUS __fastcall LdrpQueryCurrentPatch(__int64 a1, char *a2)
{
  char v2; // bl
  NTSTATUS result; // eax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD HotPatchInformation[3]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v2 = 1;
  HotPatchInformation[2] = a1;
  ReturnLength = 0;
  HotPatchInformation[0] = 1LL;
  v10 = 0LL;
  HotPatchInformation[1] = -1LL;
  v9 = 0LL;
  result = ZwManageHotPatch(ManageHotPatchQuerySinglePatch, HotPatchInformation, 0x30u, &ReturnLength);
  if ( result == STATUS_CONFLICTING_ADDRESSES )
  {
    v6 = 0;
    if ( (int)LdrpIsImageAddress(a1, &v6) >= 0 && !v6 )
    {
      result = 0;
      goto LABEL_4;
    }
LABEL_10:
    result = STATUS_PATCH_CONFLICT;
    goto LABEL_4;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    result = 0;
    goto LABEL_5;
  }
  if ( result )
  {
    goto LABEL_10;
  }
LABEL_4:
  v2 = 0;
LABEL_5:
  *a2 = v2;
  return result;
}
