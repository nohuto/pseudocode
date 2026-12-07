/*
 * XREFs of ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memmove
 *     UserReAllocPool
 *     UserSetLastError
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 *     Win32JobObject::_anonymous_namespace_::GetW32Job
 */

char __fastcall Win32JobObject::GrantAccessHandle(Win32JobObject *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  char v4; // bp
  __int64 *W32Job; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rsi
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  char *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r15
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  char *v23; // r9

  v3 = 0;
  v4 = a3;
  if ( (_BYTE)a3 )
  {
    W32Job = Win32JobObject::_anonymous_namespace_::GetW32Job((__int64)this, a2, a3);
  }
  else
  {
    W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job((__int64)this, a2, a3);
  }
  v9 = W32Job;
  if ( W32Job )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    v14 = W32GetUserSessionState(v13, v12);
    v15 = *(_QWORD *)(UserSessionState + 21056);
    v16 = (char *)v9[4];
    v17 = *((_DWORD *)v9 + 6);
    v18 = *(_DWORD *)(v14 + 21064) * (unsigned int)(unsigned __int16)a2;
    if ( v4 )
    {
      v19 = *((unsigned int *)v9 + 7);
      if ( v17 == (_DWORD)v19 )
      {
        if ( v17 )
        {
          v21 = 8 * v19;
          if ( v21 > 0xFFFFFFFF || (int)v21 + 64 < (unsigned int)v21 )
          {
            goto LABEL_6;
          }
          v20 = UserReAllocPool(v16, (unsigned int)v21, (unsigned int)(v21 + 64), 0x68677355u);
        }
        else
        {
          v20 = (unsigned __int64)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1751610197LL);
        }
        v16 = (char *)v20;
        if ( !v20 )
        {
LABEL_6:
          UserSetLastError(8);
          return 0;
        }
        *((_DWORD *)v9 + 7) += 8;
        v9[4] = v20;
      }
      v22 = *((unsigned int *)v9 + 6);
      if ( (_DWORD)v22 )
      {
        while ( *(_QWORD *)&v16[8 * v3] != a2 )
        {
          if ( ++v3 >= (unsigned int)v22 )
          {
            goto LABEL_19;
          }
        }
      }
      else
      {
LABEL_19:
        *(_QWORD *)&v16[8 * v22] = a2;
        ++*((_DWORD *)v9 + 6);
        *(_BYTE *)(v18 + v15 + 25) |= 0x20u;
      }
    }
    else if ( v17 )
    {
      while ( 1 )
      {
        v23 = &v16[8 * v3];
        if ( *(_QWORD *)v23 == a2 )
        {
          break;
        }
        if ( ++v3 >= v17 )
        {
          return 1;
        }
      }
      memmove(v23, v23 + 8, 8LL * (v17 + ~v3));
      --*((_DWORD *)v9 + 6);
    }
  }
  else if ( v4 )
  {
    goto LABEL_6;
  }
  return 1;
}
