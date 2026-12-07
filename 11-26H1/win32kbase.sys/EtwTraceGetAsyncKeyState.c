/*
 * XREFs of EtwTraceGetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     EtwInitializeAsyncKeyMonitor
 */

void __fastcall EtwTraceGetAsyncKeyState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // rax
  int v11; // ecx

  if ( (W32kEtwEnabledKeyword & 0x400) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x400) != 0
    && (qword_1402ABDE8 & 0x400) == qword_1402ABDE8 )
  {
    v7 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(a1, 1024LL, a3) + 15504) || (int)EtwInitializeAsyncKeyMonitor() >= 0 )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 15504);
      v9 = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 56LL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 96), 0);
      v10 = *(unsigned int *)(v8 + 4);
      *(_BYTE *)(v8 + 88) = 1;
      if ( *(_DWORD *)(v8 + 8 * v10 + 8) != v9 )
      {
        if ( !*(_DWORD *)v8 )
        {
          *(_DWORD *)v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        }
        while ( 1 )
        {
          if ( v7 >= 0xA )
          {
            goto LABEL_8;
          }
          v11 = *(_DWORD *)(v8 + 8LL * v7 + 8);
          if ( v11 == v9 )
          {
            break;
          }
          if ( v11 == -1 )
          {
            *(_DWORD *)(v8 + 8LL * v7 + 8) = v9;
            *(_DWORD *)(v8 + 8LL * v7 + 12) = 1;
            goto LABEL_17;
          }
          ++v7;
        }
        ++*(_DWORD *)(v8 + 8LL * v7 + 12);
LABEL_17:
        *(_DWORD *)(v8 + 4) = v7;
        goto LABEL_8;
      }
      ++*(_DWORD *)(v8 + 8 * v10 + 12);
LABEL_8:
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 96), 0);
    }
  }
}
