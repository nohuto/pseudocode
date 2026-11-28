/*
 * XREFs of ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z @ 0x180070D48
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F6C0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>(__int128 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int128 v5; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+64h] [rbp+2Bh]
  void *v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+74h] [rbp+3Bh]
  __int128 *v13; // [rsp+78h] [rbp+3Fh]
  __int64 v14; // [rsp+80h] [rbp+47h]

  v2 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = *a1;
    v14 = 16LL;
    v13 = &v5;
    UserData = (unsigned __int16 *)*((_QWORD *)v2 + 1);
    v5 = v3;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v8 = *UserData;
    v10 = &unk_1806A4BE0;
    v9 = 2;
    v11 = 45;
    v12 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(
                    *((_QWORD *)v2 + 4),
                    &EventDescriptor,
                    0LL,
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
