/*
 * XREFs of ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>(__int128 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int128 v5; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+1Fh] BYREF
  void *v8; // [rsp+68h] [rbp+2Fh]
  int v9; // [rsp+70h] [rbp+37h]
  int v10; // [rsp+74h] [rbp+3Bh]
  __int128 *v11; // [rsp+78h] [rbp+3Fh]
  __int64 v12; // [rsp+80h] [rbp+47h]

  v2 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = *a1;
    v12 = 16LL;
    v11 = &v5;
    UserData.Ptr = *((_QWORD *)v2 + 1);
    v5 = v3;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v8 = &unk_1806A4BE0;
    UserData.Reserved = 2;
    v9 = 45;
    v10 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(*((_QWORD *)v2 + 4), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return (int)v2;
}
