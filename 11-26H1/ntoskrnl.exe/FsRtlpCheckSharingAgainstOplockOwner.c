/*
 * XREFs of FsRtlpCheckSharingAgainstOplockOwner
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 * Callees:
 *     IoCheckLinkShareAccess
 */

NTSTATUS __fastcall FsRtlpCheckSharingAgainstOplockOwner(__int64 a1, _BYTE *a2, ACCESS_MASK a3, unsigned __int16 a4)
{
  __int64 v5; // r8
  struct _FILE_OBJECT *v6; // r8
  bool v7; // zf
  ULONG v8; // eax
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  _SHARE_ACCESS ShareAccess; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  if ( *(_BYTE *)v5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *(struct _FILE_OBJECT **)(v5 + 48);
  v7 = a2[75] == 0;
  ShareAccess.Readers = a2[74] != 0;
  v8 = !v7;
  v7 = a2[76] == 0;
  ShareAccess.Writers = v8;
  v9 = !v7;
  ShareAccess.OpenCount = 1;
  v7 = a2[77] == 0;
  ShareAccess.Deleters = v9;
  v10 = !v7;
  v7 = a2[78] == 0;
  ShareAccess.SharedRead = v10;
  v11 = !v7;
  v7 = a2[79] == 0;
  ShareAccess.SharedWrite = v11;
  ShareAccess.SharedDelete = !v7;
  return IoCheckLinkShareAccess(a3, a4, v6, &ShareAccess, 0LL, 2u);
}
