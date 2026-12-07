/*
 * XREFs of NtUserGetOemBitmapSize
 * Callers:
 *     <none>
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetOemBitmapSize(unsigned int a1, _QWORD *a2)
{
  BOOL v4; // edi
  __int64 OemBitmapInfoForCurrentThread; // rax
  int v6; // r14d
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+18h]

  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( a1 >= 0x5D )
  {
    UserSetLastError(87);
  }
  else
  {
    OemBitmapInfoForCurrentThread = GetOemBitmapInfoForCurrentThread(a1);
    v6 = *(__int16 *)(OemBitmapInfoForCurrentThread + 4);
    LODWORD(v11) = v6;
    v7 = *(__int16 *)(OemBitmapInfoForCurrentThread + 6);
    HIDWORD(v11) = v7;
    RtlWriteULong64ToUser(a2, v11);
    if ( v6 )
    {
      v4 = v7 != 0;
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
