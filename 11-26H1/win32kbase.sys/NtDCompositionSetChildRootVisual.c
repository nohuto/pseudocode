/*
 * XREFs of NtDCompositionSetChildRootVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionSetChildRootVisual(__int64 a1, void *a2)
{
  PVOID v2; // rbx
  int v3; // edi
  __int64 v5; // rcx
  __int64 v6; // r9
  PVOID v7; // rsi
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, PVOID); // rax
  int v12; // [rsp+20h] [rbp-18h]
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = 0;
  Object = 0LL;
  if ( !a2 )
  {
    goto LABEL_6;
  }
  v3 = DirectComposition::ResourceObject::ResolveHandle(a2, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v2 = Object;
  if ( Object && *((_DWORD *)Object + 9) != 154 )
  {
    v3 = -1073741811;
  }
  else
  {
LABEL_6:
    GreLockDwmState(a1);
    v7 = 0LL;
    Object = 0LL;
    if ( v2 )
    {
      v8 = OpenDwmHandle(v2, ExCompositionObjectType, 3u, v6, v12, &Object);
      v7 = Object;
      v3 = v8;
    }
    if ( v3 >= 0 )
    {
      v9 = UserReferenceDwmApiPort(v5);
      v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v10 = *(__int64 (__fastcall **)(__int64, __int64, PVOID))(v5 + 2736);
      if ( v10 )
      {
        v3 = v10(v9, a1, v7);
      }
      else
      {
        v3 = -1073741637;
      }
    }
    GreUnlockDwmState(v5);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)v3;
}
