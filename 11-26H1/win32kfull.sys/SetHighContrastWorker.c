/*
 * XREFs of ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 *     SetLastNtError
 */

__int64 __fastcall SetHighContrastWorker(struct tagINTERNALSETHIGHCONTRAST *volatile a1, __int64 a2, unsigned int *a3)
{
  int v4; // esi
  unsigned __int64 v6; // rcx
  __int64 ProfileUserName; // r14
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 UserSessionState; // rax
  __int64 v11; // r10
  int v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _BYTE v18[24]; // [rsp+38h] [rbp-190h] BYREF
  unsigned __int16 v19[40]; // [rsp+50h] [rbp-178h] BYREF
  char v20[256]; // [rsp+A0h] [rbp-128h] BYREF

  v4 = a2;
  if ( *((_WORD *)a1 + 4) >= 0x100u )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 2) )
  {
    memmove(v20, *((const void **)a1 + 2), *((unsigned __int16 *)a1 + 4));
  }
  v6 = *((_WORD *)a1 + 4) & 0xFFFE;
  if ( v6 >= 0x100 )
  {
    _report_rangecheckfailure();
  }
  *(_WORD *)&v20[v6] = 0;
  if ( v4 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v18);
    ProfileUserName = CreateProfileUserName((__int64)v18);
    RtlStringCchPrintfW(v19, 40LL, L"%d", *((unsigned int *)a1 + 1));
    v9 = FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"Flags", (__int64)v19);
    *a3 = v9;
    if ( *((_QWORD *)a1 + 2) )
    {
      v9 &= FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"High Contrast Scheme", (__int64)v20);
    }
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)v18,
      v8);
  }
  else
  {
    *a3 = 1;
    v9 = 0;
  }
  if ( *a3 )
  {
    UserSessionState = W32GetUserSessionState(v6, a2);
    v11 = UserSessionState;
    v12 = *(_DWORD *)(UserSessionState + 22212);
    v13 = v4 == 0 ? 4 : 0;
    if ( *((_QWORD *)a1 + 2) )
    {
      RtlStringCchCopyW((char *)(UserSessionState + 22224), 128LL, v20);
    }
    *(_DWORD *)(v11 + 22212) = *((_DWORD *)a1 + 1) & 0xFFFFEFFF;
    SetAccessEnabledFlag();
    if ( (*((_DWORD *)a1 + 1) & 0x1000) == 0 )
    {
      if ( (*((_DWORD *)a1 + 1) & 1) != 0 )
      {
        v16 = v13 | (2LL * (v12 & 1) + 8);
      }
      else
      {
        v16 = v13 | 9;
      }
      PostWinlogonMessage(1026LL, v16);
    }
    DwmNotifyWindowsMarginsChangeByTheme(v15, v14);
  }
  return v9;
}
