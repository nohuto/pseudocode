/*
 * XREFs of ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKV?$UserModePointer@K@@@Z
 * Callers:
 *     NtUserGetDwmCursorShape
 * Callees:
 *     ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memmove
 *     RtlWriteULongToUser
 */

__int64 __fastcall CursorApiRouter::UserGetDwmCursorShape(__int64 a1, int a2, void *a3, unsigned int a4, _DWORD *a5)
{
  struct W32_PUSH_LOCK *v5; // rbx
  __int64 v10; // r8
  unsigned int v11; // edi

  v5 = (struct W32_PUSH_LOCK *)(a1 + 56);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 56), 0);
  v10 = *(unsigned int *)(a1 + 72);
  v11 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( a2 == *(_DWORD *)(a1 + 76) )
    {
      if ( a3 )
      {
        if ( a4 >= (unsigned int)v10 )
        {
          InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(0LL, a4, v10);
          memmove(a3, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          RtlWriteULongToUser(a5, *(_DWORD *)(a1 + 72));
          Win32FreePool(*(void **)(a1 + 64));
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_DWORD *)(a1 + 72) = 0;
        }
        else
        {
          RtlWriteULongToUser(a5, v10);
          InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(2LL, a4, *(unsigned int *)(a1 + 72));
          v11 = 8;
        }
      }
      else
      {
        RtlWriteULongToUser(a5, v10);
        InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(3LL, a4, *(unsigned int *)(a1 + 72));
      }
    }
    else
    {
      InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(1LL, a4, v10);
      v11 = 87;
    }
    W32ReleasePushLockExclusiveEx(v5, 0);
    return v11;
  }
  else
  {
    InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(4LL, a4, v10);
    W32ReleasePushLockExclusiveEx(v5, 0);
    return 87LL;
  }
}
