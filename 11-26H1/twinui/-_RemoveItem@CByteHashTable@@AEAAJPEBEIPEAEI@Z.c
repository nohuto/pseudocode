/*
 * XREFs of ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x18029879C
 * Callers:
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x18028C650 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180297B0C (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18029829C (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 */

__int64 __fastcall CByteHashTable::_RemoveItem(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        struct CByteHashTable::BHASHENTRY *a4,
        unsigned int a5)
{
  int ValueWorker; // ebx
  struct CByteHashTable::BHASHENTRY *v7; // rax
  unsigned __int8 **v8; // r8
  int *v9; // r9
  struct CByteHashTable::BHASHENTRY *v10; // rsi
  __int64 v11; // rbp
  size_t Size; // [rsp+28h] [rbp-10h]
  struct CByteHashTable::BHASHENTRY *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = a4;
  if ( *((_QWORD *)this + 2) )
  {
    a5 = 0;
    v14 = 0LL;
    v7 = CByteHashTable::_LookupEntry(this, a2, a3, &a5, &v14);
    v10 = v7;
    if ( v7 )
    {
      v11 = a5;
      if ( a5 < *((_DWORD *)this + 3) )
      {
        LODWORD(Size) = 8;
        ValueWorker = CByteHashTable::_GetValueWorker(this, v7, v8, v9, 0LL, Size);
        if ( ValueWorker >= 0 )
        {
          if ( v14 )
            *(_QWORD *)v14 = *(_QWORD *)v10;
          else
            *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v11) = *(_QWORD *)v10;
          --*((_DWORD *)this + 2);
          LocalFree(v10);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147319765;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ValueWorker;
}
