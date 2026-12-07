/*
 * XREFs of _GetKeyboardType
 * Callers:
 *     NtUserGetKeyboardType
 *     NtUserGetKeyEventInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyboardType(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int16 v22; // cx

  v2 = 0;
  if ( !(_DWORD)a1 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 15232) )
    {
      return *(unsigned __int8 *)(W32GetUserSessionState(v4, v3) + 13840);
    }
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 15232) + 56LL) + 32LL);
    result = *(unsigned int *)(v4 + 96);
    if ( !(_DWORD)result || (_DWORD)result == 81 )
    {
      return *(unsigned __int8 *)(W32GetUserSessionState(v4, v3) + 13840);
    }
    return result;
  }
  v6 = (unsigned int)(a1 - 1);
  if ( !(_DWORD)v6 )
  {
    v14 = *(unsigned __int16 **)(W32GetUserSessionState(v6, a2) + 15080);
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 15232) )
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 15232);
      if ( *(_QWORD *)(*(_QWORD *)(v20 + 56) + 48LL) )
      {
        v20 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 15232);
        v14 = *(unsigned __int16 **)(*(_QWORD *)(v20 + 56) + 48LL);
      }
      v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 15232) + 56LL) + 32LL)
                      + 100LL);
    }
    else
    {
      LOBYTE(v21) = *(_BYTE *)(W32GetUserSessionState(v18, v17) + 13841);
    }
    if ( v14 )
    {
      v22 = v14[1];
      if ( (v22 & 0x10) != 0 )
      {
        return 0LL;
      }
      if ( (v22 & 0x20) != 0 )
      {
        return 2LL;
      }
      v2 = *v14 << 8;
    }
    return v2 | v21 & 0xF;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v7 )
  {
    return *(unsigned __int16 *)(W32GetUserSessionState(v7, a2) + 13844);
  }
  v8 = (unsigned int)(v7 - 2147483644);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 == 1 && *(_QWORD *)(W32GetUserSessionState(v8, a2) + 15232) )
    {
      return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 15232) + 48LL)
                                         + 32LL)
                             + 100LL);
    }
    return 0LL;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v8, a2) + 15232) )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 15232) + 48LL) + 32LL) + 96LL);
  if ( !v11 )
  {
    return 0LL;
  }
  if ( v11 != 81 )
  {
    return v11;
  }
  return v2;
}
