/*
 * XREFs of ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z @ 0x1802C51E4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ?_AllocBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAPEAU?$_HashBucket@PEAUHWND__@@@2@_K@Z @ 0x18005ED04 (-_AllocBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x18005ED34 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?_FreeBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x18009A600 (-_FreeBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 */

char __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
        __int64 a1,
        unsigned __int8 a2)
{
  char v2; // bp
  __int64 v4; // rbx
  void *v5; // r14
  _QWORD *v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // r11
  __int64 v9; // r10
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // r8
  _QWORD *v13; // r9
  _QWORD *v14; // r9
  _QWORD *v15; // rdx

  v2 = 0;
  v4 = a1;
  if ( a2 <= 0x38u )
  {
    LOBYTE(a1) = a2;
    v5 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets(
           a1,
           8LL << a2);
    if ( v5 )
    {
      v2 = 1;
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FreeBuckets(v4);
      *(_QWORD *)(v4 + 16) = v5;
      *(_BYTE *)(v4 + 32) = a2;
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(v4);
      v6 = *(_QWORD **)v4;
      v7 = (8LL << *(_BYTE *)(v4 + 32)) - 1;
      while ( 1 )
      {
        v8 = v6;
        if ( v6 == (_QWORD *)v4 )
          break;
        v9 = *(_QWORD *)(v4 + 16);
        v10 = v6;
        v11 = v6;
        v6 = (_QWORD *)*v6;
        v12 = 2 * (v7 & v10[2]);
        v13 = *(_QWORD **)(v9 + 16 * (v7 & v10[2]) + 8);
        if ( v13 )
        {
          v14 = (_QWORD *)*v13;
          if ( v14 != v10 )
          {
            v15 = (_QWORD *)v6[1];
            *(_QWORD *)v11[1] = v6;
            v6[1] = v11[1];
            v11[1] = v14[1];
            *(_QWORD *)v14[1] = v11;
            *v15 = v14;
            v14[1] = v15;
          }
        }
        else
        {
          *(_QWORD *)(v9 + 16 * (v7 & v10[2])) = v10;
        }
        *(_QWORD *)(v9 + 8 * v12 + 8) = v8;
      }
    }
  }
  return v2;
}
