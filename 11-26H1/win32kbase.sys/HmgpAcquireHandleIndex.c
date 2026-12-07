/*
 * XREFs of ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 * Callers:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 * Callees:
 *     _guard_dispatch_icall
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

char __fastcall HmgpAcquireHandleIndex(struct Gre::Base::SESSION_GLOBALS *a1, struct _GRETHREAD *a2, unsigned int *a3)
{
  __int64 v5; // rbx
  char result; // al
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // r14
  __int64 v10; // r8
  _OWORD *v11; // rax

  if ( !a2 )
  {
    return (***((__int64 (__fastcall ****)(_QWORD, unsigned int *))a1 + 1))(*((_QWORD *)a1 + 1), a3);
  }
  v5 = *((_QWORD *)a2 + 41);
  if ( !v5 || !*(_BYTE *)(v5 + 80) )
  {
    return (***((__int64 (__fastcall ****)(_QWORD, unsigned int *))a1 + 1))(*((_QWORD *)a1 + 1), a3);
  }
  v7 = *(_QWORD *)(v5 + 32);
  if ( *(_QWORD *)(v5 + 24) == v7 )
  {
    v8 = *(void **)(v5 + 40);
    v9 = 2 * v7;
    v10 = (unsigned int)(8 * v7);
    if ( v8 == (void *)(v5 + 48) )
    {
      v11 = (_OWORD *)PALLOCMEM((unsigned int)v10, 0x6E727447u);
      if ( !v11 )
      {
        return 0;
      }
      *v11 = *(_OWORD *)(v5 + 48);
      v11[1] = *(_OWORD *)(v5 + 64);
    }
    else
    {
      v11 = PREALLOCMEM2(v8, (unsigned int)(4 * v7), v10);
      if ( !v11 )
      {
        return 0;
      }
    }
    *(_QWORD *)(v5 + 40) = v11;
    *(_QWORD *)(v5 + 32) = v9;
  }
  if ( (***((unsigned __int8 (__fastcall ****)(_QWORD, unsigned int *))a1 + 1))(*((_QWORD *)a1 + 1), a3) )
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL * *(_QWORD *)(v5 + 24)) = *a3;
    result = 1;
    ++*(_QWORD *)(v5 + 24);
    return result;
  }
  return 0;
}
