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

__int64 __fastcall SetHighContrastWorker(struct tagINTERNALSETHIGHCONTRAST *volatile a1, int a2, unsigned int *a3)
{
  unsigned __int64 v6; // rcx
  __int64 ProfileUserName; // r14
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 UserSessionState; // rax
  __int64 v11; // r10
  int v12; // r14d
  __int64 v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  _BYTE v19[24]; // [rsp+38h] [rbp-190h] BYREF
  unsigned __int16 v20[40]; // [rsp+50h] [rbp-178h] BYREF
  char v21[256]; // [rsp+A0h] [rbp-128h] BYREF

  if ( *((_WORD *)a1 + 4) >= 0x100u )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 2) )
  {
    memmove(v21, *((const void **)a1 + 2), *((unsigned __int16 *)a1 + 4));
  }
  v6 = *((_WORD *)a1 + 4) & 0xFFFE;
  if ( v6 >= 0x100 )
  {
    _report_rangecheckfailure();
  }
  *(_WORD *)&v21[v6] = 0;
  if ( a2 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v19);
    ProfileUserName = CreateProfileUserName((__int64)v19);
    RtlStringCchPrintfW(v20, 40LL, L"%d", *((unsigned int *)a1 + 1));
    v9 = FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"Flags", (__int64)v20);
    *a3 = v9;
    if ( *((_QWORD *)a1 + 2) )
    {
      v9 &= FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"High Contrast Scheme", (__int64)v21);
    }
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)v19,
      v8);
  }
  else
  {
    *a3 = 1;
    v9 = 0;
  }
  if ( *a3 )
  {
    UserSessionState = W32GetUserSessionState(v6, a2, a3);
    v11 = UserSessionState;
    v12 = *(_DWORD *)(UserSessionState + 22212);
    v13 = a2 == 0 ? 4 : 0;
    if ( *((_QWORD *)a1 + 2) )
    {
      RtlStringCchCopyW((char *)(UserSessionState + 22224), 128LL, v21);
    }
    *(_DWORD *)(v11 + 22212) = *((_DWORD *)a1 + 1) & 0xFFFFEFFF;
    SetAccessEnabledFlag();
    if ( (*((_DWORD *)a1 + 1) & 0x1000) == 0 )
    {
      if ( (*((_DWORD *)a1 + 1) & 1) != 0 )
      {
        v17 = v13 | (2LL * (v12 & 1) + 8);
      }
      else
      {
        v17 = v13 | 9;
      }
      PostWinlogonMessage(1026LL, v17);
    }
    DwmNotifyWindowsMarginsChangeByTheme(v15, v14, v16);
  }
  return v9;
}
