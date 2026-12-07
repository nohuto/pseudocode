/*
 * XREFs of ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 */

void __fastcall DelegationAPI::ScrubDelegateThreadWindows(DelegationAPI *this, struct tagTHREADINFO *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  _BYTE *i; // rbx
  __int64 v16; // rcx
  char v17; // al

  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 21056);
  v8 = 0;
  v9 = *(__int64 **)(W32GetUserSessionState(v6, v5, v7) + 21000);
  W32GetUserSessionState(v11, v10, v12);
  for ( i = (_BYTE *)(v4 + 24); ; i += 32 )
  {
    v16 = *v9;
    if ( *i == 1 )
    {
      if ( *(_DWORD *)(v16 + 260) && *(DelegationAPI **)(v16 + 264) == this )
      {
        v17 = anonymous_namespace_::ScrubDelegatedWindow_tagWND___(v16);
        goto LABEL_8;
      }
LABEL_7:
      v17 = 0;
      goto LABEL_8;
    }
    if ( *i == 23 )
    {
      break;
    }
LABEL_4:
    ++v8;
    v9 += 5;
    if ( v8 > *(_DWORD *)(W32GetUserSessionState(v16, v13, v14) + 20984) )
    {
      return;
    }
  }
  if ( !*(_DWORD *)(v16 + 72) || *(DelegationAPI **)(v16 + 64) != this )
  {
    goto LABEL_7;
  }
  v17 = anonymous_namespace_::ScrubDelegatedWindow_tagBWND___(v16);
LABEL_8:
  if ( !v17 )
  {
    goto LABEL_4;
  }
}
