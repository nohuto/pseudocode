/*
 * XREFs of IopCallArbiter
 * Callers:
 *     IopSetupArbiterAndTranslators
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpReleaseResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IopCallArbiter(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  __int64 result; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 *v9; // r8
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 24);
  v5 = a2;
  v11 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  if ( !(_DWORD)a2 )
  {
    DWORD2(v11) = 0;
    a2 = 0LL;
    *(_QWORD *)&v12 = 0LL;
    goto LABEL_17;
  }
  if ( (_DWORD)a2 == 1 )
  {
    *(_QWORD *)&v11 = a3;
    DWORD2(v11) = 0;
    *(_QWORD *)&v12 = 0LL;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 8), 1LL, &v11);
LABEL_15:
    a2 = v5;
LABEL_17:
    *(_QWORD *)&v11 = a3;
    goto LABEL_18;
  }
  if ( (_DWORD)a2 != 2 )
  {
    if ( (_DWORD)a2 == 4 )
    {
      return 3221225474LL;
    }
    if ( (_DWORD)a2 != 5 )
    {
      if ( (_DWORD)a2 == 6 )
      {
        a2 = 6LL;
        v8 = a3[1];
        v11 = *a3;
        v12 = v8;
LABEL_18:
        v9 = &v11;
        return guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 8), a2, v9);
      }
      if ( (_DWORD)a2 == 7 )
      {
        v7 = *(__int128 *)((char *)a3 + 40);
        *((_QWORD *)a3 + 6) = &v10;
        *((_QWORD *)a3 + 5) = &v10;
        *(_QWORD *)&v11 = &v10;
        v10 = v7;
        result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 8), 7LL, &v11);
        *(__int128 *)((char *)a3 + 40) = v10;
        return result;
      }
      if ( (_DWORD)a2 != 9 )
      {
        return 3221225485LL;
      }
      goto LABEL_15;
    }
  }
  v9 = 0LL;
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 8), a2, v9);
}
