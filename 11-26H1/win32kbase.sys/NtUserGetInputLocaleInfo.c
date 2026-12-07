/*
 * XREFs of NtUserGetInputLocaleInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     HKLtoPKLq
 *     memset
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInputLocaleInfo(__int64 a1, volatile void *a2)
{
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  _WORD *v10; // rcx
  __int64 v11; // rdi
  __int16 v12; // ax
  _WORD *v13; // rax
  __int64 v15; // [rsp+40h] [rbp-68h] BYREF
  volatile void *Destination; // [rsp+48h] [rbp-60h]
  _QWORD Source[8]; // [rsp+50h] [rbp-58h] BYREF

  Destination = a2;
  memset(Source, 0, sizeof(Source));
  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL, v3);
  v4 = 0;
  if ( a1 )
  {
    v5 = HKLtoPKLq(v15, a1);
  }
  else
  {
    v5 = *(_QWORD *)(v15 + 472);
  }
  if ( v5 )
  {
    if ( (unsigned int)RtlReadULongFromUser((unsigned int *)Destination) == 64 )
    {
      LODWORD(Source[0]) = 64;
      Source[1] = *(_QWORD *)(v5 + 40);
      LODWORD(Source[2]) = *(_DWORD *)(v5 + 112);
      HIDWORD(Source[2]) = *(unsigned __int16 *)(v5 + 72);
      Source[3] = *(_QWORD *)(v5 + 64);
      v9 = 16LL;
      v10 = &Source[4];
      v11 = v5 - (_QWORD)&Source[4];
      do
      {
        v12 = *(_WORD *)((char *)v10 + v11 + 124);
        if ( !v12 )
        {
          break;
        }
        *v10++ = v12;
        --v9;
      }
      while ( v9 );
      v13 = v10 - 1;
      if ( v9 )
      {
        v13 = v10;
      }
      *v13 = 0;
      HIDWORD(Source[0]) = 0;
      RtlCopyToUser(Destination, Source, 0x40uLL);
      v4 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  return v4;
}
