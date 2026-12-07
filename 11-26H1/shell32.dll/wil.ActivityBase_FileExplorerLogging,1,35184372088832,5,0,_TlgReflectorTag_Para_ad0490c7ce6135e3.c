/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

char __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  RTL_SRWLOCK *v15; // rdi
  _DWORD *v16; // rcx
  int v17; // eax
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v25; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+100h] [rbp-30h] BYREF
  __int64 v33; // [rsp+108h] [rbp-28h] BYREF
  const char *v34; // [rsp+110h] [rbp-20h] BYREF
  const char *v35; // [rsp+118h] [rbp-18h] BYREF
  __int64 v36; // [rsp+120h] [rbp-10h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v10 = FileExplorerLogging::Provider(v4);
      if ( *(_DWORD *)v10 > 2u && tlgKeywordOn((__int64)v10, 0x200000000000LL, v11, v10) )
      {
        v13 = *((_QWORD *)a2 + 6);
        v23 = a2[4];
        v32 = *((_QWORD *)a2 + 15);
        v14 = a1[34];
        v31 = *((_QWORD *)a2 + 14);
        v22 = a2[26];
        v30 = *((_QWORD *)a2 + 12);
        v29 = *((_QWORD *)a2 + 11);
        v21 = a2[20];
        v28 = *((_QWORD *)a2 + 9);
        v20 = a2[8];
        v27 = *((_QWORD *)a2 + 3);
        v19 = *a2;
        v34 = (const char *)*((_QWORD *)a2 + 16);
        LODWORD(v25) = a2[16];
        v35 = (const char *)*((_QWORD *)a2 + 7);
        LODWORD(v26) = a2[2];
        v33 = v13;
        v24 = a2[17];
        v36 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v12,
          byte_18069A530,
          (const GUID *)(v14 + 8),
          v12,
          (__int64)&v36,
          (__int64)&v26,
          &v35,
          (__int64)&v25,
          &v34,
          (__int64)&v19,
          (const WCHAR **)&v27,
          (__int64)&v20,
          (const char **)&v28,
          (__int64)&v21,
          (const char **)&v29,
          (const WCHAR **)&v30,
          (__int64)&v22,
          (const char **)&v31,
          (const WCHAR **)&v32,
          (__int64)&v23,
          (__int64)&v24,
          (const char **)&v33);
      }
    }
    else
    {
      v5 = FileExplorerLogging::Provider(v4);
      if ( *(_DWORD *)v5 > 2u && tlgKeywordOn((__int64)v5, 0x200000000000LL, v6, v5) )
      {
        v8 = *((_QWORD *)a2 + 15);
        v9 = a1[34];
        v19 = a2[26];
        v27 = *((_QWORD *)a2 + 12);
        v28 = *((_QWORD *)a2 + 11);
        v20 = a2[20];
        v29 = *((_QWORD *)a2 + 9);
        v21 = a2[8];
        v30 = *((_QWORD *)a2 + 3);
        v22 = *a2;
        v31 = *((_QWORD *)a2 + 16);
        v23 = a2[16];
        v32 = *((_QWORD *)a2 + 7);
        v24 = a2[2];
        v26 = v8;
        v25 = *((_QWORD *)a2 + 14);
        v33 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v7,
          (unsigned __int8 *)dword_18069A668,
          (const GUID *)(v9 + 8),
          v7,
          (__int64)&v33,
          (__int64)&v24,
          (const char **)&v32,
          (__int64)&v23,
          (const char **)&v31,
          (__int64)&v22,
          (const WCHAR **)&v30,
          (__int64)&v21,
          (const char **)&v29,
          (__int64)&v20,
          (const char **)&v28,
          (const WCHAR **)&v27,
          (__int64)&v19,
          (const char **)&v25,
          (const WCHAR **)&v26);
      }
    }
  }
  v15 = (RTL_SRWLOCK *)a1[35];
  if ( v15 )
  {
    v15 += 33;
    AcquireSRWLockExclusive(v15);
  }
  v16 = (_DWORD *)a1[34];
  v17 = a2[2];
  if ( v17 != v16[22] && (v17 != v16[18] || (int)v16[18] >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v16 + 20), (const struct wil::FailureInfo *)a2);
  }
  if ( v15 )
  {
    ReleaseSRWLockExclusive(v15);
  }
  return 1;
}
