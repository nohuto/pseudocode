/*
 * XREFs of NtUserGetMenuIndex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserGetMenuIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned int v9; // edi

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHmenu(a1, 1LL);
  v7 = 0;
  v8 = v4;
  if ( v4 && (v5 = ValidateHmenu(a2, 1LL)) != 0 )
  {
    v9 = -1;
    while ( v7 < *(_DWORD *)(*(_QWORD *)(v8 + 40) + 44LL) )
    {
      v6 = 96LL * (int)v7;
      if ( *(_QWORD *)(v6 + *(_QWORD *)(v8 + 88) + 16) == v5 )
      {
        goto LABEL_7;
      }
      ++v7;
    }
  }
  else
  {
LABEL_7:
    v9 = v7;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
