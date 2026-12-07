/*
 * XREFs of VrpRegistryCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     VrpDecommissionKeyContext
 *     VrpFreeKeyContext
 *     VrpPostEnumerateKey
 *     VrpPostOpenOrCreate
 *     VrpPostQueryKey
 *     VrpPostUnloadKey
 *     VrpPreFlushKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpPreQueryKeyName
 *     VrpPreRenameKey
 *     VrpPreUnloadKey
 *     VrpShouldOperateOnCall
 */

__int64 __fastcall VrpRegistryCallback(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // ebx
  int v10; // ebx
  UNICODE_STRING *v11; // rcx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  unsigned __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  ActivityId = 0LL;
  if ( (unsigned int)a2 > 0x33
    || !(unsigned int)VrpShouldOperateOnCall(a2, (_QWORD *)a3, &v16, (PVOID *)&v15, (__int64)v15) )
  {
    return 0LL;
  }
  EtwActivityIdControl(1u, &ActivityId);
  if ( a2 > 27 )
  {
    if ( a2 > 39 )
    {
      if ( a2 <= 45 )
      {
        if ( a2 == 40 )
        {
          VrpFreeKeyContext(*(UNICODE_STRING **)(a3 + 8));
        }
        return 0LL;
      }
      if ( a2 != 47 )
      {
        return 0LL;
      }
      return VrpPreQueryKeyName(a3);
    }
    if ( a2 == 39 )
    {
      return 0LL;
    }
    if ( a2 > 33 )
    {
      v14 = a2 - 34;
      if ( !v14 )
      {
        return VrpPreUnloadKey(a3, v15, v7, v8);
      }
      if ( v14 != 1 )
      {
        return 0LL;
      }
      return VrpPostUnloadKey(a3, v15);
    }
    if ( a2 == 33 )
    {
      return 0LL;
    }
    v10 = a2 - 28;
    if ( !v10 )
    {
      return VrpPreOpenOrCreate((_RTL_BALANCED_NODE *)a3, (_RTL_BALANCED_NODE *)v15);
    }
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        return VrpPreFlushKey(v6, (__int64)v15);
      }
      if ( v13 != 2 )
      {
        return 0LL;
      }
      return VrpPreLoadKey((_QWORD *)a3, (GUID *)v15);
    }
    return VrpPostOpenOrCreate((__int64 *)a3, v15);
  }
  if ( a2 == 27 )
  {
    return VrpPostOpenOrCreate((__int64 *)a3, v15);
  }
  if ( a2 <= 15 )
  {
    if ( a2 == 15 )
    {
      return 0LL;
    }
    if ( a2 > 5 )
    {
      if ( a2 == 14 )
      {
        v11 = *(UNICODE_STRING **)(a3 + 16);
        if ( v11 )
        {
          VrpDecommissionKeyContext(v11);
        }
      }
      return 0LL;
    }
    if ( a2 != 4 )
    {
      return 0LL;
    }
    return VrpPreRenameKey(a3);
  }
  else
  {
    if ( a2 > 21 )
    {
      v9 = a2 - 22;
      if ( !v9 )
      {
        return VrpPostQueryKey(a3);
      }
      if ( v9 != 4 )
      {
        return 0LL;
      }
      return VrpPreOpenOrCreate((_RTL_BALANCED_NODE *)a3, (_RTL_BALANCED_NODE *)v15);
    }
    if ( a2 != 20 )
    {
      return 0LL;
    }
    return VrpPostEnumerateKey(a3, v15);
  }
}
