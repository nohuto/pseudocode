/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z
 * Callees:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z
 *     ?UnstuffFormatInfoPtr@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUdfFormatter::FormatThreadProc(CUdfFormatter *this)
{
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)StuffFormatInfoPtr(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 56LL))(
      *((_QWORD *)this + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*((_QWORD *)this + 1) + 688LL),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    CFormatEngine::ExecuteFormat(
      *((_QWORD *)this + 1),
      *(_DWORD *)(*((_QWORD *)this + 1) + 840LL),
      *(_DWORD *)(*((_QWORD *)this + 1) + 696LL),
      (__int64)L"UDF",
      (__int64)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 124LL) )
  {
    CDBurn_SetHardwareCompatibilityWithUDF(*(unsigned int *)this, 1);
  }
  PathBuildRootW(&pszRoot, *(_DWORD *)this);
  if ( pszRoot )
  {
    CDBurn_OnMediaChange(1, &pszRoot);
  }
  PostThreadMessageW(*((_DWORD *)this + 6), 0x12u, 0LL, 0LL);
  return 0LL;
}
