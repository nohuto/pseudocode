/*
 * XREFs of ?PoolLeakLiveDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PoolLeakLiveDumpAddSecondaryData@@YAJPEAXP6AJ0PEBU_GUID@@0K@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall PoolLeakLiveDumpCallback(
        void *a1,
        int (*a2)(void *, const struct _GUID *, void *, unsigned int),
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned int *a8)
{
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  bool v16; // cl
  __int64 v17; // rax
  bool v18; // al
  unsigned int v19; // edi
  int v20; // eax
  _OWORD v21[3]; // [rsp+30h] [rbp-58h] BYREF

  if ( !a8 )
  {
    return 0LL;
  }
  result = ((__int64 (__fastcall *)(void *, void *, _QWORD, _QWORD))a2)(a1, &unk_14027AB08, *(_QWORD *)a8, a8[2]);
  v13 = result;
  if ( (int)result >= 0 )
  {
    UserSessionState = W32GetUserSessionState(v12, v11);
    v15 = *(_QWORD *)(UserSessionState + 73384);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 48) == 0;
    }
    else
    {
      v16 = 1;
    }
    v17 = *(_QWORD *)(UserSessionState + 73392);
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 40) == 0LL;
    }
    else
    {
      v18 = 1;
    }
    if ( !v16 || !v18 )
    {
      v19 = 0;
      v21[0] = xmmword_14027AAE8;
      v21[1] = xmmword_14027AAF8;
      v21[2] = xmmword_14027AAD8;
      do
      {
        if ( v13 < 0 )
        {
          break;
        }
        v20 = PoolLeakLiveDumpAddSecondaryData(a1, a2, (const struct _GUID *)&v21[v19++]);
        v13 = v20;
      }
      while ( v19 < 3 );
    }
    return (unsigned int)v13;
  }
  return result;
}
