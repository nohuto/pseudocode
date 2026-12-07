/*
 * XREFs of ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HMDestroyObject
 *     HMUnlockObject
 */

void __fastcall DestroyHandleFirstPass(struct _HANDLEENTRY *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned int i; // r8d
  __int64 v10; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(UserSessionState + 21000);
  v6 = (unsigned int)(((__int64)a1 - *(_QWORD *)(UserSessionState + 21056)) >> 5);
  v7 = 5 * v6;
  if ( *((_BYTE *)a1 + 24) == 22 )
  {
    HMUnlockObject(*(_QWORD *)(*(_QWORD *)(v5 + 40 * v6) + 16LL), v6, v4);
  }
  v8 = *(_QWORD *)(v5 + 8 * v7);
  if ( *(_DWORD *)(v8 + 8) )
  {
    if ( *((_BYTE *)a1 + 24) == 13 )
    {
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      if ( *(_QWORD *)(v8 + 96) )
      {
        for ( i = 0; i < *(_DWORD *)(v8 + 88); *(_QWORD *)(*(_QWORD *)(v8 + 96) + 8 * v10) = 0LL )
        {
          v10 = i++;
        }
      }
      *(_DWORD *)(v8 + 88) = 0;
    }
  }
  else
  {
    HMDestroyObject(*(struct _HEAD **)(v5 + 8 * v7), v8, v4);
  }
}
