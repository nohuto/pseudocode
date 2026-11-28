/*
 * XREFs of ??$_EraseImpl@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_KAEBQEAUHWND__@@@Z @ 0x18008CB5C
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r11
  _QWORD *v3; // r9
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  char v8; // cl
  _QWORD *v9; // r8
  _QWORD *v10; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = *a2;
    v6 = 1LL;
    v7 = (0xC4CEB9FE1A85EC53uLL
        * ((0xFF51AFD7ED558CCDuLL * (*a2 ^ ((unsigned __int64)*a2 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL
                                                                             * (*a2 ^ ((unsigned __int64)*a2 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (*a2 ^ ((unsigned __int64)*a2 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a2 ^ ((unsigned __int64)*a2 >> 33))) >> 33))) >> 33);
    v8 = *(_BYTE *)(a1 + 32);
    v9 = *(_QWORD **)(v2 + 16 * (v7 & ((8LL << v8) - 1)));
    if ( v9 )
    {
      v10 = **(_QWORD ***)(v2 + 16 * (v7 & ((8LL << v8) - 1)) + 8);
      while ( v9 != v10 )
      {
        if ( v9[2] >= v7 )
        {
          if ( v9[2] > v7 )
            return 0LL;
          if ( v5 == v9[3] )
          {
            if ( !v9 )
              return 0LL;
            v12 = (_QWORD *)*v9;
            v13 = 8LL << *(_BYTE *)(a1 + 32);
            v14 = (_QWORD *)v9[1];
            *v14 = *v9;
            v12[1] = v14;
            v15 = *(_QWORD *)(a1 + 16);
            v16 = 2 * ((v13 - 1) & v9[2]);
            if ( *(_QWORD **)(v15 + 16 * ((v13 - 1) & v9[2])) == v9 )
            {
              if ( *(_QWORD **)(v15 + 16 * ((v13 - 1) & v9[2]) + 8) == v9 )
                *(_QWORD *)(v15 + 16 * ((v13 - 1) & v9[2]) + 8) = 0LL;
              else
                v3 = (_QWORD *)*v9;
              *(_QWORD *)(v15 + 8 * v16) = v3;
            }
            else if ( *(_QWORD **)(v15 + 16 * ((v13 - 1) & v9[2]) + 8) == v9 )
            {
              *(_QWORD *)(v15 + 16 * ((v13 - 1) & v9[2]) + 8) = v9[1];
            }
            --*(_QWORD *)(a1 + 24);
            operator delete(v9, (const struct std::nothrow_t *)&std::nothrow);
            return v6;
          }
        }
        v9 = (_QWORD *)*v9;
      }
    }
  }
  return 0LL;
}
