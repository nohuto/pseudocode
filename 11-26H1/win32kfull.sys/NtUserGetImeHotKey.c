/*
 * XREFs of NtUserGetImeHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtUserGetImeHotKey(int a1, unsigned int *a2, unsigned int *a3, HKL *a4)
{
  HKL *v5; // rdi
  int ULongFromUser; // eax
  int v7; // eax
  __int64 ULong64FromUser; // rax
  unsigned int *v9; // rdx
  HKL v10; // rcx
  int ImeHotKey; // ebx
  unsigned int v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-34h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-28h]
  __int64 v17[4]; // [rsp+38h] [rbp-20h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  ULongFromUser = RtlReadULongFromUser(a2);
  RtlWriteULongToUser(a2, ULongFromUser);
  v7 = RtlReadULongFromUser(a3);
  RtlWriteULongToUser(a3, v7);
  if ( a4 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a4);
    RtlWriteULong64ToUser(a4, ULong64FromUser);
    v5 = (HKL *)&v15;
    v16 = &v15;
  }
  ImeHotKey = GetImeHotKey(a1, &v13, &v14, v5);
  if ( ImeHotKey )
  {
    *a2 = v13;
    v9 = a3;
    v10 = (HKL)v14;
    *a3 = v14;
    if ( a4 )
    {
      v10 = *v5;
      *a4 = *v5;
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return ImeHotKey;
}
