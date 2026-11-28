/*
 * XREFs of RssControlDetachAddressFamily @ 0x140262410
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 */

void __fastcall RssControlDetachAddressFamily(__int16 a1)
{
  void **v2; // rcx
  PVOID *v3; // rbp
  PVOID *v4; // r14
  PVOID *v5; // rdi
  PVOID *v6; // rax
  bool v7; // zf
  char v8; // si
  void **v9; // rax

  if ( a1 == 2 || a1 == 23 )
  {
LABEL_21:
    RssLockBindingList();
    v6 = (PVOID *)RssBindingList;
    while ( v6 != &RssBindingList )
    {
      v2 = (void **)*v6;
      v3 = v6;
      v4 = v6;
      v5 = v6;
      v6 = (PVOID *)*v6;
      if ( a1 == 2 )
      {
        v7 = v5[4] == 0LL;
      }
      else
      {
        if ( a1 != 23 )
          goto LABEL_9;
        v7 = v5[2] == 0LL;
      }
      if ( !v7 )
      {
LABEL_9:
        if ( v3[4] && v5[2] )
        {
          v8 = 0;
        }
        else
        {
          if ( v2[1] != v4 || (v9 = (void **)v5[1], *v9 != v4) )
            __fastfail(3u);
          *v9 = v2;
          v8 = 1;
          v2[1] = v9;
        }
        RssUnlockBindingList();
        if ( a1 == 2 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v5[5]);
          v3[4] = 0LL;
        }
        else if ( a1 == 23 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v5[3]);
          v3[2] = 0LL;
        }
        if ( v8 )
          RssDeleteBinding(v4);
        goto LABEL_21;
      }
    }
    RssUnlockBindingList();
  }
}
