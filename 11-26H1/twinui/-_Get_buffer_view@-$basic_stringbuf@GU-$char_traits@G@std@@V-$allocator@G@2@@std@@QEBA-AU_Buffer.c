/*
 * XREFs of ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x1801EF3F8
 * Callers:
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010432C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::_Get_buffer_view(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  int *v10; // rax
  __int64 v11; // rdx

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (*(_DWORD *)(a1 + 112) & 0x22) == 2 || (v4 = *(unsigned __int64 **)(a1 + 64), (v5 = *v4) == 0) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 )
    {
      v8 = **(_QWORD **)(a1 + 56);
      if ( v8 )
      {
        v9 = **(_QWORD **)(a1 + 24);
        v10 = *(int **)(a1 + 80);
        *(_QWORD *)a2 = v9;
        v11 = (v8 + 2LL * *v10 - v9) >> 1;
        *(_QWORD *)(a2 + 8) = v11;
        *(_QWORD *)(a2 + 16) = v11;
      }
    }
  }
  else
  {
    v6 = **(_QWORD **)(a1 + 32);
    v7 = *v4;
    if ( v5 < *(_QWORD *)(a1 + 104) )
      v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)a2 = v6;
    *(_QWORD *)(a2 + 8) = (__int64)(v7 - v6) >> 1;
    *(_QWORD *)(a2 + 16) = (__int64)(v5 + 2LL * **(int **)(a1 + 88) - v6) >> 1;
  }
  return a2;
}
