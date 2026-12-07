/*
 * XREFs of NtUserCreateLocalMemHandle
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtUserCreateLocalMemHandle(__int64 a1, volatile void *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // eax

  EnterCrit(0LL, 0LL);
  v8 = HMValidateHandleWithDescriptor(a1, 6u, 0);
  v9 = 0;
  if ( v8 )
  {
    if ( a2 )
    {
      ProbeForWrite(a2, a3, 1u);
    }
    if ( a4 )
    {
      RtlWriteULongToUser(a4, *(_DWORD *)(v8 + 16));
    }
    if ( a2 && (v10 = *(_DWORD *)(v8 + 16), a3 >= v10) )
    {
      memmove((void *)a2, (const void *)(v8 + 20), v10);
    }
    else
    {
      v9 = -1073741789;
    }
  }
  else
  {
    v9 = -1073741816;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
