/*
 * XREFs of ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 * Callers:
 *     InitUserScreen
 *     NtUserSetSysColors
 * Callees:
 *     ?InitPreviousUserString@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

UNICODE_STRING *__fastcall CreateProfileUserName(__int64 *BugCheckParameter2)
{
  UNICODE_STRING *result; // rax
  UNICODE_STRING *v3; // rdi
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  const UNICODE_STRING *UserSessionState; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax

  result = (UNICODE_STRING *)Win32AllocPoolWithQuotaZInitImpl((__int64)BugCheckParameter2, 0x210uLL, 1852863317LL);
  v3 = result;
  if ( result )
  {
    if ( BugCheckParameter2[2] != -1 )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
    }
    v4 = PtiCurrent();
    v5 = *((_QWORD *)v4 + 47);
    *BugCheckParameter2 = v5;
    *((_QWORD *)v4 + 47) = BugCheckParameter2;
    BugCheckParameter2[2] = (__int64)GreDeleteFastMutex;
    BugCheckParameter2[1] = (__int64)v3;
    v3[32].Length = 0;
    v3[32].MaximumLength = 512;
    v3[32].Buffer = &v3->Length;
    InitPreviousUserString(v5, v6, v7);
    UserSessionState = (const UNICODE_STRING *)W32GetUserSessionState(v9, v8, v10);
    RtlCopyUnicodeString(v3 + 32, UserSessionState + 4324);
    return v3 + 32;
  }
  return result;
}
