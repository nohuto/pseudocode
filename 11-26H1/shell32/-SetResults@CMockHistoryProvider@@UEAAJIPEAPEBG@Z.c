/*
 * XREFs of ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z @ 0x180532270
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x180532328 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMockHistoryProvider::SetResults(
        CMockHistoryProvider *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  __int64 i; // rdi
  const WCHAR *v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  CMockLocalProvider::_ResetResultArray((CMockHistoryProvider *)((char *)this - 8));
  v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64 *)this + 2,
         a3 != 0LL ? a2 + 1 : 1);
  if ( v8 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v10 = a3[i];
      v13 = 0LL;
      v8 = _AllocString<CTCoAllocPolicy>(v7, (__int64)v6, v10, &v13);
      if ( v8 >= 0 )
      {
        v11 = *((_QWORD *)this + 3);
        if ( v11 != *((_QWORD *)this + 5)
          || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64 *)this + 2,
                    v11 + 1) >= 0 )
        {
          v6 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
          if ( v6 )
            *v6 = v13;
        }
      }
    }
  }
  return (unsigned int)v8;
}
