/*
 * XREFs of NtUserGetClassInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$DuplicateUnicodeStringFromUser@$00@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetClassInfoEx
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClassInfoEx(__int64 a1, unsigned int *a2, __int128 *a3, unsigned int *a4, unsigned int a5)
{
  struct tagTHREADINFO *v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  NTSTATUS v13; // eax
  wchar_t *v14; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int ULongFromUser; // eax
  __int64 v17; // rdx
  unsigned __int16 ClassInfo; // ax
  __int64 v20; // [rsp+50h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+58h] [rbp-80h] BYREF
  __int128 v22; // [rsp+70h] [rbp-68h] BYREF
  __int128 v23; // [rsp+80h] [rbp-58h] BYREF
  __int128 v24; // [rsp+90h] [rbp-48h]
  __int128 v25; // [rsp+A0h] [rbp-38h]
  __int128 v26; // [rsp+B0h] [rbp-28h]
  __int128 v27; // [rsp+C0h] [rbp-18h]

  v22 = 0LL;
  v20 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = PtiCurrent();
  if ( (*(_DWORD *)(*((_QWORD *)v8 + 57) + 12LL) & 0x10000000) != 0 || (unsigned int)RegisterIconTitleClass() )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    v13 = DuplicateUnicodeStringFromUser<1>(a2, v12, (__int64)&v22);
    if ( v13 )
    {
      ExRaiseStatus(v13);
    }
    v14 = (wchar_t *)*((_QWORD *)&v22 + 1);
    if ( (*((_QWORD *)&v22 + 1) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        *((ULONG_PTR *)&v22 + 1),
        (__int64)Win32FreePool);
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a3, 0x50uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    ULongFromUser = RtlReadULongFromUser(a4);
    RtlWriteULongToUser(a4, ULongFromUser);
    v23 = *a3;
    v24 = a3[1];
    v25 = a3[2];
    v26 = a3[3];
    v27 = a3[4];
    if ( (*(_DWORD *)(*((_QWORD *)v8 + 57) + 12LL) & 0x2000) != 0 || (unsigned int)RegisterDefaultClass(v14) )
    {
      ClassInfo = GetClassInfoEx(a1, (__int64)v14, (__int64)&v23, &v20, a5);
      v9 = ClassInfo;
      if ( ClassInfo )
      {
        *a3 = v23;
        a3[1] = v24;
        a3[2] = v25;
        a3[3] = v26;
        a3[4] = v27;
        *(_QWORD *)a4 = v20;
      }
    }
    else
    {
      v9 = 0;
      UserSetLastError(87);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v17);
  }
  else
  {
    v9 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
